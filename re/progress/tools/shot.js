const chromium = require('@sparticuz/chromium').default;
const puppeteer = require('puppeteer-core');
(async () => {
  const url = process.argv[2] || 'http://127.0.0.1:8902/';
  const out = process.argv[3] || '/tmp/shot/cockpit.png';
  const w = parseInt(process.argv[4] || '1600'), h = parseInt(process.argv[5] || '900');
  const exe = await chromium.executablePath();
  const browser = await puppeteer.launch({
    args: [...chromium.args, '--no-sandbox', '--disable-gpu'],
    executablePath: exe,
    headless: 'shell',
    defaultViewport: { width: w, height: h },
  });
  const p = await browser.newPage();
  await p.goto(url, { waitUntil: 'networkidle2', timeout: 30000 });
  await new Promise(r => setTimeout(r, 2500));   // SSE-data + reeks-opbouw
  await p.screenshot({ path: out, fullPage: false });
  await browser.close();
  console.log('SHOT', out, w + 'x' + h);
})().catch(e => { console.log('FOUT:', e.message); process.exit(1); });
