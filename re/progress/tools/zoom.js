const chromium = require('@sparticuz/chromium').default;
const puppeteer = require('puppeteer-core');
(async () => {
  const exe = await chromium.executablePath();
  const browser = await puppeteer.launch({
    args: [...chromium.args, '--no-sandbox', '--disable-gpu'],
    executablePath: exe, headless: 'shell',
    defaultViewport: { width: 1600, height: 900, deviceScaleFactor: 2 },
  });
  const p = await browser.newPage();
  await p.goto('http://127.0.0.1:8902/', { waitUntil: 'networkidle2', timeout: 30000 });
  await new Promise(r => setTimeout(r, 2200));
  const clipped = await p.evaluate(() => {
    const uit = [];
    for (const el of document.querySelectorAll('main *')) {
      const r = el.getBoundingClientRect();
      if (r.width < 8 || r.height < 8) continue;
      // kind steekt buiten zijn oudste .card?
      const kaart = el.closest('.card');
      if (kaart && kaart !== el) {
        // in een scrollbare bak mag inhoud buiten het venster staan (legitiem scrollen)
        let inScroll = false;
        for (let p2 = el.parentElement; p2 && p2 !== kaart; p2 = p2.parentElement) {
          const st2 = getComputedStyle(p2);
          if (['auto','scroll','hidden','clip'].includes(st2.overflowY) || ['auto','scroll','hidden','clip'].includes(st2.overflowX)) { inScroll = true; break; }
        }
        if (!inScroll) {
        const kr = kaart.getBoundingClientRect();
        if (r.right > kr.right + 2 || r.bottom > kr.bottom + 2 || r.left < kr.left - 2 || r.top < kr.top - 2) {
          uit.push({ el: el.tagName + '#' + (el.id || '') + '.' + (el.className && el.className.baseVal !== undefined ? '' : el.className || '').toString().slice(0, 30), kind: [r.left, r.top, r.right, r.bottom].map(Math.round), kaart: [kr.left, kr.top, kr.right, kr.bottom].map(Math.round) });
        }
        }
      }
    }
    // tekstregels die half in hun scroll-bak hangen (afgesneden onderin)
    for (const bak of document.querySelectorAll('.stats, .gaps, .mis, #mis, .fasen')) {
      if (bak.scrollHeight > bak.clientHeight + 3) {
        uit.push({ el: 'AFGESNEDEN #' + bak.id + '.' + bak.className, scrollH: bak.scrollHeight, clientH: bak.clientHeight });
      }
    }
    return uit;
  });
  console.log(JSON.stringify(clipped, null, 1));
  // zoom-shots van de drie onderste kaarten
  for (const [id, naam] of [['stats', 'kern'], ['gaps', 'ontbreekt'], ['done', 'afgerond'], ['fasen', 'fasen'], ['panels', 'beeld']]) {
    const el = await p.$('#' + id === '#stats' ? '#stats' : '#' + id);
    const kaart = await p.evaluateHandle(e => e.closest('.card'), el);
    await kaart.asElement().screenshot({ path: '/tmp/shot/zoom_' + naam + '.png' });
  }
  await browser.close();
})().catch(e => { console.log('FOUT:', e.message); process.exit(1); });
