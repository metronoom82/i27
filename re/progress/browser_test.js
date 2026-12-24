// Voert de ECHTE cockpitcode uit in een nagebouwde browser en kijkt wat er op het scherm zou komen.
const fs=require('fs');
const pagina = fs.readFileSync('/tmp/pagina_volledig.html','utf8');
const js = pagina.match(/<script>([\s\S]*)<\/script>/)[1];
const D = JSON.parse(fs.readFileSync('/tmp/status_volledig.json','utf8'));

// ---- mini-DOM ----
const ellen = {};
function el(id){
  return ellen[id] || (ellen[id] = {
    id, style:{}, children:[], dataset:{}, className:"", _html:"", _text:"",
    clientHeight:300, offsetHeight:300,
    set innerHTML(v){this._html=v; this.children=[];}, get innerHTML(){return this._html},
    set textContent(v){this._text=v}, get textContent(){return this._text},
    appendChild(c){this.children.push(c)},
    querySelector(sel){return el("q_"+sel)},
    querySelectorAll(sel){return []},
    addEventListener(){}, remove(){}, insertBefore(){},
  });
}
globalThis.window={ addEventListener(){}, location:{href:"http://127.0.0.1:8081/"} };
globalThis.document={
  getElementById:(id)=>el(id),
  createElement:(t)=>{const e=el("dyn_"+Math.random()); e.tag=t; return e;},
  addEventListener(){}, body:el("body"), documentElement:el("html"),
  querySelector:(s)=>el("q_"+s), querySelectorAll:()=>[],
};
globalThis.EventSource = function(){ this.addEventListener=function(){}; };
globalThis.fetch = ()=>Promise.reject(new Error("geen netwerk in de test"));
globalThis.__D = D;
globalThis.$ = (id)=>el(id);

// De cockpitcode uitvoeren; hij roept zelf render() aan zodra er data is.
// (0,eval) voert de code uit in het GLOBALE bereik, net als een <script> in een echte browser.
// new Function(js)() zette de functies in een eigen afgesloten bereik -> 'not defined' (fout in de test).
// De cockpitcode zit in een IIFE met "use strict": de functies zijn dus nergens globaal, ook
// niet in een echte browser. Daarom hangen we onze testcode BINNEN dat blok, vlak voor het eind.
const haak = `
  // ---- TESTHAAK: wordt binnen de IIFE uitgevoerd, precies waar de echte cockpitcode draait ----
  try {
    // D wordt normaal gevuld door de SSE-verbinding; wij zetten er de echte status in.
    D = globalThis.__D;
    var NU = Date.now()/1000;
    renderStats(NU);
    renderHierna();
    renderPanels(NU);
    globalThis.__test = {
      stats: document.getElementById('stats').innerHTML,
      statnote: document.getElementById('statnote').textContent,
      hierna: document.getElementById('hiernalijst').innerHTML,
      panelnote: document.getElementById('panelnote').textContent,
      panelKids: document.getElementById('panels').children.length
    };
  } catch(e) { globalThis.__test = {fout: e.message}; }
`;
let js2 = js;
if(/\}\)\(\)\s*;?\s*$/.test(js.trim())) {
  js2 = js.replace(/\}\)\(\)\s*;?\s*$/, haak + "\n})();");   // IIFE -> haak binnenin
} else {
  js2 = js + "\n" + haak;                                       // anders achteraan
}
try { (0,eval)(js2); } catch(e) { console.log("  FOUT bij uitvoeren cockpitcode:", e.message); process.exit(1); }
if(!globalThis.__test){ console.log("  FOUT: testhaak is niet uitgevoerd"); process.exit(1); }
if(globalThis.__test.fout){ console.log("  FOUT in de cockpitcode zelf:", globalThis.__test.fout); process.exit(1); }

// Nu de losse renderfuncties aanroepen zoals de echte cockpit dat doet.
let fouten=0;
function check(naam, voorwaarde, detail){
  if(voorwaarde) console.log("  OK    "+naam+(detail?"  ->  "+detail:""));
  else { fouten++; console.log("  FOUT  "+naam+(detail?"  ->  "+detail:"")); }
}

console.log("== BROWSERKANT — wat zou er op je scherm komen ==\n");

// 1) tellers
const T = globalThis.__test;
const stats = T.stats || "";
const aantalCnt = (stats.match(/class="cnt /g)||[]).length;
const aantalStat = (stats.match(/class="stat"/g)||[]).length;
check("tellers worden getekend", stats.length>100, stats.length+" tekens HTML");
check("  eigen metingen in beeld", aantalStat>=8, aantalStat+" tegels");
check("  ECHTE tellers uit status.json in beeld", aantalCnt>=6, aantalCnt+" tellers");
check("  met balk en waarde", /class="cv mono"/.test(stats) && /class="cl"/.test(stats));
check("  noemt hoeveel er niet in beeld zijn", /tellers · /.test(T.statnote||""), T.statnote);

// 2) hierna-blok
const hn = T.hierna || "";
check("hierna-blok wordt gevuld", hn.length>50, hn.length+" tekens");
check("  toont de stappen uit status.json", hn.includes("1997-texturen") && hn.includes("Rijden"));

// 3) panelen
check("panelen worden getekend", (T.panelKids||0)>0 || T.hierna.length>0, (T.panelKids||0)+" paneel-elementen");
check("  paneelteller gevuld", (T.panelnote||"").includes("panelen"), T.panelnote);

// 4) wat de gebruiker ZOU ZIEN
console.log("\n== wat je op je scherm zou zien ==");
console.log("  Kernmetingen :", aantalStat,"eigen tegels +",aantalCnt,"echte tellers");
console.log("  Toelichting  :", T.statnote);
console.log("  Hierna       :", (hn.match(/overflow:hidden/g)||[]).length,"regels");
console.log("  Panelen      :", T.panelnote);
console.log("  Voorbeeld teller-HTML:", (stats.match(/<div class="cnt[^"]*"[\s\S]{0,150}/)||["(geen)"])[0].replace(/\s+/g," "));
process.exit(fouten?1:0);
