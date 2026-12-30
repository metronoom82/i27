# Echte browser-screenshots van de cockpit (zonder system-chromium)

De sandbox heeft geen chromium/firefox en de download-CDN's zijn geblokkeerd,
maar **npmjs.org werkt**: de `@sparticuz/chromium`-bundel bevat een complete
headless-chromium ( inclusief libc's). Werkwijze (bewijsstijl, 23-12-2026):

    mkdir -p /tmp/shot && cd /tmp/shot
    npm init -y && npm i --no-audit --no-fund puppeteer-core@26.3.0 @sparticuz/chromium@158.0.1
    node -e "require('@sparticuz/chromium').inflate('node_modules/@sparticuz/chromium/bin/al2023.tar.br')"
    node -e "require('@sparticuz/chromium').inflate('node_modules/@sparticuz/chromium/bin/fonts.tar.br')"
    AWS_EXECUTION_ENV=AWS_Lambda_nodejs22.x node shot.js http://127.0.0.1:8902/ /tmp/shot/cockpit.png 1600 900

- `AWS_EXECUTION_ENV=...22.x` forceert dat de bundel zijn AL2023-libs pakt
  (`LD_LIBRARY_PATH=/tmp/al2023/lib`) — anders faalt hij op libnspr4.so.
- `shot.js` = volledige screenshot op maat (url, uit, breedte, hoogte).
- `zoom.js` = **overlap-detector**: meet in de echte browser elk element tegen
  zijn .card en elke scroll-bak (scrollHeight > clientHeight), maakt zoom-shots
  van de kaarten en print de bevindingen als JSON.
- Norm: `bakken gesneden: 0 | zichtbare overlappingen: 0` (23-12-2026 gehaald).
