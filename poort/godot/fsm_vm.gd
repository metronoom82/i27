# fsm_vm.gd — DE ECHTE FSM-VIRTUELE MACHINE uit i76.exe, als tolk.
# Bron: re/fsmtool/FSM_SPEC.md (exe: GOG Gold i76.exe 9a232dcc2c164648cff20c414c1f9698;
# alles hieronder met exe-adressen daar). De VM doet de FLOW: opcodes 1-14 uit de
# switch-tabel 0x4149b8, frames/stack precies zoals fsm_Link 0x412500 ze opzet.
# De 96 acties worden doorgelinkt naar de gastheer (fs_actie) — de game-semantiek
# (goto, cb, isWithinSqNav, ...) staat daar, met per actie wat exe-geverifieerd is
# en wat AFGELEID is. De VM is missie-onafhankelijk: hij draait op elke A*.MSN.
#
# Gebruik:
#   var vm = FsmVM.new(); vm.opzet(data, zelf)
#   vm.frame()          # 1x per spel-frame: laat elke machine rijden tot yield/ret
#   vm.lees(ref) / vm.schrijf(ref, v)  # voor de gastheer om args te lezen/beschrijven
extends RefCounted

# opcodes (switch-tabel 0x4149b8; nummers = de echte)
const OP_PUSH = 1    # 0x4146d5: *SP = imm; SP += 1
const OP_PUSHA = 2   # 0x414701: *SP = &BP[k]            (komt in het corpus 0x voor)
const OP_PUSHV = 3   # 0x414736: *SP = BP[k] (pointer)  (komt in het corpus 0x voor)
const OP_ARGA = 4    # 0x41476b: queue &BP[k]
const OP_ARGV = 5    # 0x4147a0: queue BP[k] (de pointer IN het param-slot)
const OP_ALLOC = 6   # 0x4147d5: SP += n
const OP_DROP = 7    # 0x4147f7: SP -= n
const OP_JMP = 8     # 0x41481b: IP = L
const OP_JZ = 9      # 0x414832: if result == 0: IP = L
const OP_YIELD = 10  # 0x414989: IP = L; einde van deze machines-slice
const OP_CALL = 11   # 0x414874: push BP; BP = SP; push return IP; IP = L  (0x gebruikt)
const OP_RET = 12    # 0x4148c7: IP = [BP]; SP = BP-(n+1); BP = [BP-1]; einde als SP bij de basis is
const OP_ACTION = 13 # 0x4148fe -> 0x412ce0: result = fsm_ActionDispatch(...)
const OP_NOT = 14    # 0x414853: result = !result

var acties = []          # n_actions x naam (uit de FSM-chunk)
var paths = []           # [{naam, nodes:[[x,y,z],...]}]
var sounds = []          # namen
var code = []            # [{op, arg}]
var machines = []        # [{start, n_args, args}] — de def, niet de staat
var globals = []         # de consts-pool IS de globale variabelen-opslag (FSM_SPEC 110)
var gastheer = null
var staat = []           # per machine: {ip, bp, stapel, wachtrij, resultaat, levend, n_args, args, stappen}
var huidige = -1         # machine-index die nu draait (voor lees/schrijf van {t:"l"}-refs)
var log = false

func opzet(data: Dictionary, g) -> void:
	acties = data["fsm"]["actions"]
	paths = data["fsm"]["paths"]
	sounds = data["fsm"]["sounds"]
	code = data["fsm"]["code"]
	gastheer = g
	globals = []
	for c in data["fsm"]["consts"]: globals.append(int(c))
	staat = []
	for m in data["fsm"]["machines"]:
		machines.append(m)
		# fsm_Link 0x412500: elk arg-slot (een global-index) wordt een pointer &globals[slot];
		# dan 0 (oude BP) en het return-IP gepusht en BP wijst op het return-slot.
		var st = {"ip": int(m["start"]), "bp": 0, "stapel": [], "wachtrij": [],
			"resultaat": 0, "levend": true, "n_args": int(m["n_args"]),
			"args": m["args"], "stappen": 0}
		for i in range(int(m["n_args"])):
			st["stapel"].append({"t": "g", "i": int(m["args"][i])})
		st["stapel"].append(0)    # oude BP
		st["stapel"].append(-1)   # return-IP: -1 = machine-einde (het frame is de basis)
		st["bp"] = st["stapel"].size() - 1
		staat.append(st)

func frame() -> void:
	# elke machine rijdt 1 slice tot yield (op 10), ret-einde (op 12) of ongeluk
	for mi in range(staat.size()):
		huidige = mi
		var st = staat[mi]
		if not st["levend"]: continue
		st["stappen"] = 0
		# Stapelveiligheid: een machine zonder yield zou de frame-lus blokkeren.
		while st["levend"] and st["stappen"] < 2000:
			st["stappen"] += 1
			if _stap(st, mi): break   # yield of machine-einde: slice voorbij
		if st["stappen"] >= 2000 and st["levend"]:
			print("  FSM-WAARSCHUWING: machine %d draaide 2000 instructies zonder yield (ip=%d)" % [mi, st["ip"]])
	huidige = -1

func _stap(st: Dictionary, mi: int) -> bool:
	# geeft true terug als de slice voorbij is (yield of machine-einde)
	if st["ip"] < 0 or st["ip"] >= code.size():
		st["levend"] = false   # return-IP bereikt of code voorbij: machine einde
		return true
	var ins = code[st["ip"]]
	st["ip"] += 1
	match int(ins["op"]):
		OP_PUSH:
			st["stapel"].append(int(ins["arg"]))
		OP_PUSHA:
			st["stapel"].append({"t": "a", "k": int(ins["arg"])})
		OP_PUSHV:
			st["stapel"].append(_slot(st, int(ins["arg"])))
		OP_ARGA:
			st["wachtrij"].append({"t": "l", "k": int(ins["arg"])})
		OP_ARGV:
			# argv k (k<0) = param i: slot BP[i - n_args - 1], inhoud = pointer &globals[args[i]]
			# (FSM_SPEC: parameter i is BP[i - nArgs - 1]); slot k = BP[k] -> i = k + n_args + 1
			var i2 = int(ins["arg"]) + st["n_args"] + 1
			if i2 < 0 or i2 >= st["args"].size():
				print("  FSM-FOUT: machine %d argv %d buiten de params" % [mi, int(ins["arg"])])
				st["wachtrij"].append({"t": "g", "i": 0})
			else:
				st["wachtrij"].append({"t": "g", "i": int(st["args"][i2])})
		OP_ALLOC:
			for j in range(int(ins["arg"])): st["stapel"].append(null)
		OP_DROP:
			for j in range(int(ins["arg"])): st["stapel"].pop_back()
		OP_JMP:
			st["ip"] = int(ins["arg"])
		OP_JZ:
			if st["resultaat"] == 0: st["ip"] = int(ins["arg"])
		OP_YIELD:
			st["ip"] = int(ins["arg"])
			return true   # einde van deze slice
		OP_CALL:
			st["stapel"].append(st["bp"])
			st["bp"] = st["stapel"].size()
			st["stapel"].append(st["ip"])   # return IP
			st["ip"] = int(ins["arg"])
		OP_RET:
			# ret n: IP = [BP]; SP = BP - (n+1); BP = [BP-1] (0x4148c7)
			var rip = st["stapel"][st["bp"]]
			var nsp = st["bp"] - (int(ins["arg"]) + 1)
			var obp = st["stapel"][st["bp"] - 1]
			while st["stapel"].size() > nsp: st["stapel"].pop_back()
			st["bp"] = obp
			if rip is int and rip >= 0: st["ip"] = rip
			else: st["levend"] = false   # terug op de frame-basis: machine-einde
			if st["stapel"].size() <= 0: st["levend"] = false
			if not st["levend"]: return true
		OP_ACTION:
			var nm = str(acties[int(ins["arg"])])
			if log: print("  FSM  m%d @%d: %s(%d args)" % [mi, st["ip"] - 1, nm, st["wachtrij"].size()])
			st["resultaat"] = 0
			if gastheer != null and gastheer.has_method("fs_actie"):
				st["resultaat"] = int(gastheer.fs_actie(nm, st["wachtrij"], mi))
			else:
				print("  FSM-FOUT: gastheer heeft geen fs_actie (%s)" % nm)
			st["wachtrij"].clear()   # epilogue 0x4144c2: queue reset na de actie
		OP_NOT:
			st["resultaat"] = 1 if st["resultaat"] == 0 else 0
		_:
			# 0x414953: "Unknown fsm assembler instuction" — log en doorgaan (zoals de exe)
			print("  FSM-WAARSCHUWING: onbekende opcode %d (m%d @%d)" % [int(ins["op"]), mi, st["ip"]])
	return false

func _slot(st: Dictionary, k: int):
	# BP[k]: voor k>=0 een frame-slot; params zijn BP[i - n_args - 1] (dus ook negatief)
	return st["stapel"][st["bp"] + k]

# ---- refs voor de gastheer: {t:"g",i} = globals[i], {t:"l",k} = BP[k] van de huidige machine ----
func lees(ref) -> int:
	if ref == null: return 0
	if ref["t"] == "g": return int(globals[int(ref["i"])])
	if ref["t"] == "l":
		var v = _slot(staat[huidige], int(ref["k"]))
		return int(v) if v != null else 0
	if ref["t"] == "a": return int(_slot(staat[huidige], int(ref["k"])))
	return 0

func schrijf(ref, v: int) -> void:
	if ref == null: return
	if ref["t"] == "g":
		globals[int(ref["i"])] = int(v)
	else:
		# {"t":"l"} of {"t":"a"}: frame-slot BP[k] van de machine die nu draait
		var st = staat[huidige]
		st["stapel"][st["bp"] + int(ref["k"])] = int(v)

func levend(n: int) -> bool:
	return n < staat.size() and staat[n]["levend"]
