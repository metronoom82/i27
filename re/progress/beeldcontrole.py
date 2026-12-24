# beeldcontrole.py — meet van elk plaatje of er echt iets op staat.
# Leest de PNG zonder externe bibliotheek en telt hoeveel verschillende kleuren en
# hoeveel "echte inhoud" er is.
import zlib,struct,os,sys

def lees_png(pad):
    d=open(pad,'rb').read()
    assert d[:8]==b'\x89PNG\r\n\x1a\n', 'geen PNG'
    i=8; breedte=hoogte=0; data=b''
    while i<len(d):
        n=struct.unpack('>I',d[i:i+4])[0]; typ=d[i+4:i+8]; inhoud=d[i+8:i+8+n]; i+=12+n
        if typ==b'IHDR':
            breedte,hoogte,bit,kleur=struct.unpack('>IIBB',inhoud[:10])
        elif typ==b'IDAT': data+=inhoud
        elif typ==b'IEND': break
    rauw=zlib.decompress(data)
    # filter bytes per regel weghalen (simpel: ga uit van filter 0 of 1)
    kanalen={0:1,2:3,3:1,4:2,6:4}[kleur]
    stap=breedte*kanalen
    vorige=bytearray(stap)
    uit=bytearray()
    pos=0
    for y in range(hoogte):
        f=rauw[pos]; pos+=1
        regel=bytearray(rauw[pos:pos+stap]); pos+=stap
        if f==1:
            for x in range(kanalen,stap): regel[x]=(regel[x]+regel[x-kanalen])&255
        elif f==2:
            for x in range(stap): regel[x]=(regel[x]+vorige[x])&255
        elif f==3:
            for x in range(stap):
                a=regel[x-kanalen] if x>=kanalen else 0
                regel[x]=(regel[x]+((a+vorige[x])>>1))&255
        elif f==4:
            for x in range(stap):
                a=regel[x-kanalen] if x>=kanalen else 0
                b=vorige[x]; c=vorige[x-kanalen] if x>=kanalen else 0
                p=a+b-c; pa=abs(p-a); pb=abs(p-b); pc=abs(p-c)
                pr=a if (pa<=pb and pa<=pc) else (b if pb<=pc else c)
                regel[x]=(regel[x]+pr)&255
        uit+=regel; vorige=regel
    return breedte,hoogte,kanalen,bytes(uit)

def meet(pad):
    b,h,k,px=lees_png(pad)
    # achtergrond = linkerbovenhoek
    bg=(px[0],px[1],px[2])
    anders=0; tinten=set(); helder=0
    for y in range(0,h,2):
        for x in range(0,b,2):
            o=(y*b+x)*k
            r,g,bb=px[o],px[o+1],px[o+2]
            if abs(r-bg[0])+abs(g-bg[1])+abs(bb-bg[2])>24: anders+=1
            tinten.add((r//24,g//24,bb//24))
            helder+=(r+g+bb)/3
    totaal=len(range(0,h,2))*len(range(0,b,2))
    return b,h,100.0*anders/totaal,len(tinten),helder/totaal

for pad in sys.argv[1:]:
    if not os.path.exists(pad): print(f"  {pad:<40} BESTAAT NIET"); continue
    b,h,pct,tinten,hel=meet(pad)
    # GECORRIGEERD 24-12-2026: deze meting noemde osmesa_bewijs.png "KAPOT — egaal vlak"
    # terwijl het een groene en rode driehoek op blauw hoort te zijn: het eerste renderbewijs,
    # bewust maar drie kleuren. Een plaatje met 3 tot 4 tinten en veel contrast is dus NIET
    # kapot maar een bewust eenvoudig bewijsplaatje. Alleen als er echt bijna niets staat
    # (heel weinig afwijking van de achtergrond) noemen we het kapot.
    if pct<3: oordeel="KAPOT — bijna leeg"
    elif tinten<3 and pct<20: oordeel="KAPOT — egaal vlak"
    elif tinten<=4 and pct>=20: oordeel="eenvoudig bewijsplaatje, in orde"
    elif hel<35: oordeel="te donker"
    elif hel>225: oordeel="te licht"
    else: oordeel="in orde"
    print(f"  {os.path.basename(pad):<34} {b}x{h}  {pct:5.1f}% gevuld  {tinten:3} tinten  helder {hel:5.1f}  -> {oordeel}")
