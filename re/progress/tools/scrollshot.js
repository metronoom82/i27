const chromium = require('@sparticuz/chromium').default;
const puppeteer = require('puppeteer-core');
(async () => {
  const exe = await chromium.executablePath();
  const browser = await puppeteer.launch({ args: [...chromium.args, '--no-sandbox', '--disable-gpu'], executablePath: exe, headless: 'shell', defaultViewport: { width: 1280, height: 800 } });
  const p = await browser.newPage();
  await p.goto('http://127.0.0.1:8902/', { waitUntil: 'networkidle2', timeout: 30000 });
  await new Promise(r => setTimeout(r, 2000));
  await p.evaluate(() => window.scrollTo(0, document.body.scrollHeight));
  await new Promise(r => setTimeout(r, 400));
  await p.screenshot({ path: '/tmp/shot/klein_onder.png' });
  await browser.close();
  console.log('SHOT klein_onder');
})().catch(e => { console.log('FOUT:', e.message); process.exit(1); });
