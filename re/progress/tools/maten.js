const chromium = require('@sparticuz/chromium').default;
const puppeteer = require('puppeteer-core');
const MATEN = [[1920,1080],[1600,900],[1440,900],[1366,768],[1280,800],[1280,720],[1024,768],[1600,700],[1500,850],[1100,700]];
(async () => {
  const exe = await chromium.executablePath();
  const browser = await puppeteer.launch({ args: [...chromium.args, '--no-sandbox', '--disable-gpu'], executablePath: exe, headless: 'shell' });
  for (const [w, h] of MATEN) {
    const p = await browser.newPage();
    await p.setViewport({ width: w, height: h });
    await p.goto('http://127.0.0.1:8902/', { waitUntil: 'networkidle2', timeout: 30000 });
    await new Promise(r => setTimeout(r, 1500));
    const res = await p.evaluate(() => {
      const uit = [];
      for (const el of document.querySelectorAll('main *')) {
        const r = el.getBoundingClientRect();
        if (r.width < 8 || r.height < 8) continue;
        const kaart = el.closest('.card');
        if (kaart && kaart !== el) {
          let inBak = false;
          for (let p2 = el.parentElement; p2 && p2 !== kaart; p2 = p2.parentElement) {
            const st2 = getComputedStyle(p2);
            if (['auto','scroll','hidden','clip'].includes(st2.overflowY) || ['auto','scroll','hidden','clip'].includes(st2.overflowX)) { inBak = true; break; }
          }
          if (!inBak) {
            const kr = kaart.getBoundingClientRect();
            if (r.right > kr.right + 2 || r.bottom > kr.bottom + 2 || r.left < kr.left - 2 || r.top < kr.top - 2)
              uit.push('buiten:' + (el.id || el.className || el.tagName) + ' k' + Math.round(r.bottom - kr.bottom));
          }
        }
      }
      for (const bak of document.querySelectorAll('.stats, .gaps, .mis, .fasen, .cats')) {
        if (bak.scrollHeight > bak.clientHeight + 3 && getComputedStyle(bak).overflowY === 'hidden')
          uit.push('snede:#' + bak.id + ' ' + bak.scrollHeight + '>' + bak.clientHeight);
      }
      // horizontale overflow van de hele pagina?
      if (document.documentElement.scrollWidth > window.innerWidth + 2)
        uit.push('H-overflow:' + document.documentElement.scrollWidth + '>' + window.innerWidth);
      return uit.slice(0, 6);
    });
    console.log(w + 'x' + h + ' -> ' + (res.length ? res.join(' | ') : 'OK'));
    if (res.length) await p.screenshot({ path: '/tmp/shot/storing_' + w + 'x' + h + '.png' });
    await p.close();
  }
  await browser.close();
})().catch(e => { console.log('FOUT:', e.message); process.exit(1); });
