// Bewijst dat iets wat TIJDENS het werk wordt toegevoegd, in de DRAAIDENDE browser verschijnt
// — zonder verversen. We voeren de echte cockpitcode uit, laten hem een eerste keer tekenen,
// voegen dan iets toe, en roepen de tekenfunctie opnieuw aan (zoals de SSE-push dat doet).
const fs=require('fs');
const js = fs.readFileSync('/tmp/pagina_volledig.html','utf8').match(/<script>([\s\S]*)<\/script>/)[1];
let D = JSON.parse(fs.readFileSync('/tmp/status_volledig.json','utf8'));

// ---- mini-DOM ----
const ellen = {};
function el(id){
  return ellen[id] || (ellen[id] = {
    id, style:{}, children:[], dataset:{}, className:"", _html:"", _text:"",
    clientHeight:300, offsetHeight:300,
    set innerHTML(v){this._html=v;}, get innerHTML(){return this._html},
    set textContent(v){this._text=v}, get textContent(){return this._text},
    appendChild(c){ if(!this.children.includes(c)) this.children.push(c); },
    querySelector(s){return el("q_"+s)}, querySelectorAll(){return []},
    addEventListener(){}, remove(){}, insertBefore(){},
  });
}
globalThis.window={ addEventListener(){}, location:{href:"http://127.0.0.1:8081/"} };
globalThis.document={
  getElementById:(id)=>el(id),
  createElement:(t)=>{const e=el("dyn_"+(ellen.__n=(ellen.__n||0)+1)); e.tag=t; return e;},
  addEventListener(){}, body:el("body"), documentElement:el("html"),
  querySelector:(s)=>el("q_"+s), querySelectorAll:()=>[],
};
globalThis.EventSource = function(){ this.addEventListener=function(){}; };
globalThis.fetch = ()=>Promise.reject(new Error("geen netwerk in de test"));
globalThis.__D = D;

const haak = `
  try{
    D = globalThis.__D;
    var NU = Math.max.apply(null, Object.values(D.counters||{}).map(c=>(c&&c.ts)||0).concat([1000])) + 10;
    // EERSTE TEKENBEURT — de cockpit zoals hij nu is
    renderStats(NU); renderHierna(); renderPanels(NU);
    globalThis.__stand1 = {
      tellers: document.getElementById('stats').innerHTML,
      hierna : document.getElementById('hiernalijst').innerHTML,
      paneelKids: document.getElementById('panels').children.length,
      paneelTitels: document.getElementById('panels').children.map(c=>c.innerHTML||'').join('|')
    };
    // NU VOEGEN WE TIJDENS HET WERK IETS NIEUWS TOE (alsof st.py net gedraaid is)
    D.counters['TIJDENS HET WERK TOEGEVOEGD'] = {v: 3, max: 4, ts: NU};
    D.next_steps = [{tekst:'NIEUWE STAP TIJDENS HET WERK', status:'nu'}].concat((D.next_steps||[]).slice());
    D.panels = (D.panels||[]).concat([{id:'p-nieuw', title:'NIEUW PANEEL TIJDENS HET WERK', type:'custom', order:9, span:2,
                                       html:'<div id="nieuwproef">NIEUW</div>'}]);
    // TWEEDE TEKENBEURT — dit is wat de SSE-push doet, ZONDER verversen
    renderStats(NU+1); renderHierna(); renderPanels(NU+1);
    globalThis.__stand2 = {
      tellers: document.getElementById('stats').innerHTML,
      hierna : document.getElementById('hiernalijst').innerHTML,
      paneelKids: document.getElementById('panels').children.length,
      paneelTitels: document.getElementById('panels').children.map(c=>c.innerHTML||'').join('|')
    };
    // DERDE TEKENBEURT — verandert er niets, dan mag er NIETS opnieuw opgebouwd worden
    var kidsVoor = document.getElementById('panels').children.length;
    var htmlVoor = document.getElementById('panels').children.map(c=>c.innerHTML||'').join('|');
    renderStats(NU+2); renderHierna(); renderPanels(NU+2);
    globalThis.__stand3 = {
      paneelKids: document.getElementById('panels').children.length,
      htmlGelijk: htmlVoor === document.getElementById('panels').children.map(c=>c.innerHTML||'').join('|'),
      kidsGelijk: kidsVoor === document.getElementById('panels').children.length
    };
  }catch(e){ globalThis.__fout = e.message; }
`;
let js2 = /\}\)\(\)\s*;?\s*$/.test(js.trim()) ? js.replace(/\}\)\(\)\s*;?\s*$/, haak+"\n})();") : js+"\n"+haak;
try{ (0,eval)(js2); }catch(e){ console.log("FOUT bij uitvoeren:",e.message); process.exit(1); }
if(globalThis.__fout){ console.log("FOUT in de cockpitcode:",globalThis.__fout); process.exit(1); }

const A=globalThis.__stand1, B=globalThis.__stand2, C=globalThis.__stand3;
let fouten=0;
function check(n,v,d){ if(v) console.log("  OK    "+n+(d?"  ->  "+d:"")); else {fouten++; console.log("  FOUT  "+n+(d?"  ->  "+d:""));} }

console.log("== VER SCHIJNT iets nieuws TIJDENS het werk, ZONDER verversen? ==\n");
check("nieuwe TELLER verschijnt zonder verversen", B.tellers.includes("TIJDENS HET WERK TOEGEVOEGD"));
check("nieuwe STAP verschijnt zonder verversen", B.hierna.includes("NIEUWE STAP TIJDENS HET WERK"));
check("nieuw PANEEL verschijnt zonder verversen", B.paneelTitels.includes("nieuwproef") || B.paneelKids > A.paneelKids,
      "paneel-elementen "+A.paneelKids+" -> "+B.paneelKids);
check("  oude panelen blijven staan", B.paneelKids >= A.paneelKids);
console.log("");
console.log("== en staat het NIET in de weg van de rest van het werk? ==");
check("onveranderde panelen worden NIET opnieuw opgebouwd", C.htmlGelijk && C.kidsGelijk,
      "3e tekenbeurt identiek aan 2e");
console.log("");
console.log("== WAT DE GEBRUIKER ZOU ZIEN ==");
console.log("  1e beurt: "+(A.paneelKids)+" panelen, "+(A.tellers.match(/class="cnt /g)||[]).length+" tellers");
console.log("  2e beurt: "+(B.paneelKids)+" panelen, "+(B.tellers.match(/class="cnt /g)||[]).length+" tellers");
console.log("  hierna  : "+(B.hierna.match(/overflow:hidden/g)||[]).length+" regels");
process.exit(fouten?1:0);
