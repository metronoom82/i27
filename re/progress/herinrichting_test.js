// Test de NIEUWE inrichting: kerncijfers, voortgangsbalk, 'ging mis'.
const fs=require('fs');
const js=fs.readFileSync('/tmp/pagina_volledig.html','utf8').match(/<script>([\s\S]*)<\/script>/)[1];
const D=JSON.parse(fs.readFileSync('/tmp/status_volledig.json','utf8'));
const ellen={};
function el(id){return ellen[id]||(ellen[id]={id,style:{},children:[],dataset:{},className:"",_html:"",_text:"",
  clientHeight:300,offsetHeight:300,set innerHTML(v){this._html=v},get innerHTML(){return this._html},
  set textContent(v){this._text=v},get textContent(){return this._text},
  appendChild(c){if(!this.children.includes(c))this.children.push(c)},
  querySelector(s){return el("q_"+s)},querySelectorAll(){return []},addEventListener(){},remove(){},insertBefore(){}});}
globalThis.window={addEventListener(){},location:{href:"http://127.0.0.1:8081/"}};
globalThis.document={getElementById:id=>el(id),createElement:t=>{const e=el("d"+(ellen.__n=(ellen.__n||0)+1));e.tag=t;return e},
  addEventListener(){},body:el("body"),documentElement:el("html"),querySelector:s=>el("q_"+s),querySelectorAll:()=>[]};
globalThis.EventSource=function(){this.addEventListener=function(){}};
globalThis.fetch=()=>Promise.reject(new Error("geen netwerk"));
globalThis.__D=D;
const haak=`
  try{
    D=globalThis.__D; var NU=Date.now()/1000;
    renderStats(NU); renderFasen(); renderMis(); renderHierna(); renderPanels(NU);
    globalThis.__t={
      stats:document.getElementById('stats').innerHTML,
      statnote:document.getElementById('statnote').textContent,
      fasen:document.getElementById('fasen').innerHTML,
      projsum:document.getElementById('projsum').textContent,
      mis:document.getElementById('mis').innerHTML,
      missum:document.getElementById('missum').textContent,
      hierna:document.getElementById('hiernalijst').innerHTML,
      panelnote:document.getElementById('panelnote').textContent
    };
  }catch(e){globalThis.__fout=e.message;}
`;
let js2=/\}\)\(\)\s*;?\s*$/.test(js.trim())?js.replace(/\}\)\(\)\s*;?\s*$/,haak+"\n})();"):js+"\n"+haak;
try{(0,eval)(js2)}catch(e){console.log("FOUT bij uitvoeren:",e.message);process.exit(1)}
if(globalThis.__fout){console.log("FOUT in de cockpitcode:",globalThis.__fout);process.exit(1)}
const T=globalThis.__t;let f=0;
function check(n,v,d){if(v)console.log("  OK    "+n+(d?"  ->  "+d:""));else{f++;console.log("  FOUT  "+n+(d?"  ->  "+d:""))}}
console.log("== NIEUWE INRICHTING — wat komt er op je scherm ==\n");
check("kerncijfers staan in beeld", T.stats.includes('class="cnt')&&T.statnote.includes("kerncijfers"), T.statnote);
// de klasse wordt "cnt vol kern" of "cnt bezig kern" — dus zoeken op ' kern"'
const nKern=(T.stats.match(/class="cnt[^"]*kern/g)||[]).length;
const nArch=(T.stats.match(/archief/g)||[]).length;
check("  precies 5 kerncijfers, groot", nKern===5, nKern+" stuks");
check("  archief is dichtgeklapt maar aanwezig", T.stats.includes("archlijst") && !/arch open/.test(T.stats));
check("  archief staat er inklapbaar bij", T.stats.includes("archlijst")&&T.stats.includes("eerder uitgezocht"));
check("  archief NIET standaard open", !/arch open/.test(T.stats));
check("voortgangsbalk staat er", T.fasen.includes("fbalk")&&T.projsum.includes("van"), T.projsum);
check("  alle fasen worden genoemd", (T.fasen.match(/class="fase/g)||[]).length>=9, (T.fasen.match(/class="fase/g)||[]).length+" fasen");
check("  lopende fase is gemarkeerd", T.fasen.includes('fase bezig'));
check("vak 'ging mis' staat er", T.mis.includes("misrij"), T.missum);
check("  toont wat er misging én de oplossing", T.mis.includes("→"));
check("hierna-blok werkt nog", T.hierna.length>50);
check("screenshotpaneel werkt nog", T.panelnote.includes("panelen"), T.panelnote);
console.log("\n== WAT JE ZOU ZIEN ==");
const zichtbaar = (T.stats.split('archlijst')[0].match(/class="cnt/g)||[]).length;
console.log("  Kerncijfers :", nKern,"groot, en", zichtbaar-nKern,"losse kleine (hoort 0 te zijn); archief staat dichtgeklapt");
console.log("  Voortgang   :", T.projsum);
console.log("  Ging mis    :", (T.mis.match(/misrij/g)||[]).length,"regels,", T.missum);
console.log("  Panelen     :", T.panelnote);
process.exit(f?1:0);
