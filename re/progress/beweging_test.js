// beweging_test.js — bewijst dat het bewegende beeld ECHT beweegt op het scherm.
// Aanleiding (24-12-2026): "ik wil beweging zien anders verveel ik me of denk ik dat je
// bent gecrashed alleen de tellers zijn niet genoeg". Dus niet alleen tellen of de bestanden
// er staan, maar in de echte pagina-code nameten of het beeld ook echt wisselt.
const fs=require('fs'), http=require('http');
let ok=0,fout=0;
function check(naam,cond,extra){ if(cond){ok++;console.log('  OK    '+naam);} else {fout++;console.log('  FOUT  '+naam+(extra?'  ('+extra+')':''));} }
function haal(pad){ return new Promise((res,rej)=>{ http.get({host:'127.0.0.1',port:8081,path:pad},r=>{ let d='';r.on('data',c=>d+=c);r.on('end',()=>res({status:r.statusCode,body:d})); }).on('error',rej); }); }

(async()=>{
  console.log('== TEST: BEWEEGT HET BEELD ECHT OP HET SCHERM? ==\n');
  const r=await haal('/reeks.json');
  check('/reeks.json geeft HTTP 200', r.status===200, 'kreeg '+r.status);
  const d=JSON.parse(r.body);
  const reeksen=d.reeksen||[];
  check('er is minstens één lopende reeks', reeksen.length>0, reeksen.length+' reeksen');
  if(!reeksen.length){ console.log('\n== UITKOMST: '+ok+' OK, '+fout+' FOUT =='); process.exit(1); }
  const rk=reeksen[0];
  check('de reeks heeft minstens 4 beelden', rk.aantal>=4, rk.aantal+' beelden');
  console.log('  reeks: "'+rk.reeks+'" met '+rk.aantal+' beelden\n');

  let goed=0;
  for(const f of rk.frames){ try{ const b=await haal('/reeks/'+encodeURIComponent(f.naam)); if(b.status===200 && b.body.length>1000) goed++; }catch(e){} }
  check('alle beelden zijn echt op te halen', goed===rk.frames.length, goed+' van '+rk.frames.length);

  // ---- nagebouwde browser die de ECHTE paginacode uitvoert ----
  const html=(await haal('/')).body;
  const js=html.match(/<script>([\s\S]*)<\/script>/)[1];
  check('de pagina bevat het bewegingsvak', html.includes('id="rijdbeweging"'));
  check('de pagina bevat de afspeelcode', js.includes('rbTik') && js.includes('rbStart'));

  const ellen={};
  function el(id){
    return ellen[id]||(ellen[id]={
      id, style:{}, children:[], dataset:{}, className:"", _html:"", _text:"", _attrs:{}, _src:null,
      clientHeight:300, offsetHeight:300,
      classList:{ _s:new Set(), add(c){this._s.add(c);}, remove(c){this._s.delete(c);},
                  contains(c){return this._s.has(c);} },
      set innerHTML(v){this._html=v;}, get innerHTML(){return this._html;},
      set textContent(v){this._text=v;}, get textContent(){return this._text;},
      set src(v){this._src=v; this._attrs.src=v;}, get src(){return this._src;},
      setAttribute(k,v){this._attrs[k]=v; if(k==='src') this._src=v;},
      getAttribute(k){return this._attrs[k];},
      appendChild(c){ if(!this.children.includes(c)) this.children.push(c); },
      querySelector(s){return el("q_"+s);}, querySelectorAll(){return [];},
      addEventListener(){}, remove(){}, insertBefore(){}, focus(){}, blur(){},
    });
  }
  const timers=[];
  const echteSetTimeout = setTimeout;   // bewaren, want we overschrijven setTimeout hieronder
  globalThis.window={ addEventListener(){}, location:{href:"http://127.0.0.1:8081/"} };
  globalThis.document={ getElementById:(id)=>el(id),
    createElement:(t)=>{const e=el("dyn_"+(ellen.__n=(ellen.__n||0)+1)); e.tag=t; return e;},
    addEventListener(){}, body:el("body"), documentElement:el("html"),
    querySelector:(s)=>el("q_"+s), querySelectorAll:()=>[], readyState:"complete" };
  globalThis.EventSource=function(){ this.addEventListener=function(){}; };
  globalThis.fetch=(p)=>haal(p).then(x=>({json:async()=>JSON.parse(x.body)}));
  globalThis.setTimeout=(f,ms)=>{ if(typeof f==='function') timers.push(f); return timers.length; };
  globalThis.setInterval=()=>0;
  globalThis.clearTimeout=()=>{}; globalThis.requestAnimationFrame=()=>0;

  // voer de echte code uit, met D erbij
  globalThis.__D = JSON.parse((await haal('/status.json')).body);
  const haak = `
    try{
      D = globalThis.__D;
      // de beweging starten PRECIES zoals de echte pagina dat doet: rbStart()
      rbStart().then(()=>{ globalThis.__rbKlaar=true; });
    }catch(e){ globalThis.__fout = e.message; }
  `;
  try{ new Function(js + haak)(); }catch(e){ check('de paginacode draait zonder fouten',false,e.message); }
  if(globalThis.__fout) check('de paginacode draait zonder fouten',false,globalThis.__fout);

  // wachten tot rbHaal klaar is (fetch is een promise; even de tijd geven)
  for(let i=0;i<200 && !globalThis.__rbKlaar;i++) await new Promise(r=>echteSetTimeout(r,5));
  check('de afspeelcode is gestart', globalThis.__rbKlaar===true, 'na 200x5ms gewacht');

  const vak=el('rijdbeweging');
  check('het bewegingsvak gaat AAN zodra er een reeks is', vak.classList.contains('aan'),
        'className="'+vak.className+'"');
  const img=el('rbbeeld');
  check('er staat een beeld in het vak', !!img.src, 'src='+img.src);
  console.log('     titel      : "'+el('rbnaam').textContent+'"');
  console.log('     stand      : "'+el('rbstand').textContent+'"');
  console.log('     beeld      : '+img.src);

  // NU LAATEN WE HET ECHT AFSPelen: de echte rbTik aanroepen
  // rbTik zet zichzelf steeds opnieuw in de timer-lijst; we voeren hem 8 keer uit
  const gezien=new Set(); if(img.src) gezien.add(img.src);
  const stand1=el('rbstand').textContent;
  for(let i=0;i<8;i++){
    // voer alle klaarstaande timers uit (net als de browser)
    const teDoen=timers.splice(0,timers.length);
    for(const f of teDoen){ try{ f(); }catch(e){ globalThis.__tikfout=e.message; } }
    await new Promise(r=>setImmediate(r));
    if(img.src) gezien.add(img.src);
  }
  console.log('     na 8 tikken: "'+el('rbstand').textContent+'"');
  console.log('     verschillende beelden in beeld geweest: '+gezien.size);
  check('het beeld WISSELT dus echt — dit is beweging', gezien.size>=3, gezien.size+' verschillende beelden');
  check('de beeldstand loopt mee', el('rbstand').textContent!==stand1,
        'van "'+stand1+'" naar "'+el('rbstand').textContent+'"');

  console.log('\n== UITKOMST: '+ok+' OK, '+fout+' FOUT ==');
  process.exit(fout?1:0);
})();
