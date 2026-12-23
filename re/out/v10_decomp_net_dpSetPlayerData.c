// net_dpSetPlayerData @ 0x461a10 (v1.0 build, image base 0x400000)
extern int g_4dc4d8;
extern unsigned short g_4dc4dc;
extern unsigned short g_4dc4e0;
extern char g_573884;
extern char g_57388c;

unsigned int sub_461a10(unsigned int a0, unsigned int a1)
{
    int v3;  // edi
    int v12;  // eax
    int v13;  // ecx
    int v4;  // esi
    int v5;  // ebx
    unsigned int v6;  // eax
    unsigned int v8;  // eax
    int v9;  // eax
    int v10;  // edx
    int v11;  // eax
    char v0;  // [bp-0x4], Other Possible Types: unsigned int

    v6 = sub_464140(_INSERT(0, 0, g_4dc4dc), v3, v4, v5);
    v8 = sub_4645e0(_INSERT(0, 0, g_4dc4dc), &v0);
    v9 = _INSERT(v8, 0, g_4dc4dc);
    v0 |= 1;
    sub_464590(v9, v0);
    v11 = sub_492600(sub_492c50(sub_4030b0(".vcf"), v10));
    v12 = sub_492660(sub_492c50(sub_4030b0(".vcf"), v10));
    v13 = _INSERT(0, 0, g_4dc4dc);
    dpSetPlayerData(g_4dc4d8, v13, 0, v12, v11, 0);
    sub_492570(sub_492c50(sub_4030b0(".vcf"), v10));
    sub_450fa0();
    sub_450f40();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        *((int *)&g_573884) = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t5,0] = 0x00()
    }
    else
    {
        *((unsigned int *)&g_573884) = nan;
        [D] PutI(136:I8x8)[t5,0] = 0x00()
    }
    sub_450f40();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        *((int *)&g_57388c) = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t5,0] = 0x00()
    }
    else
    {
        *((unsigned int *)&g_57388c) = nan;
        [D] PutI(136:I8x8)[t5,0] = 0x00()
    }
    g_4dc4e0 = 0;
    return v6;
}
