// act_0x461a10 @ 0x461a10 size=234
extern int g_4dc4d8;
extern unsigned short g_4dc4dc;
extern unsigned short g_4dc4e0;
extern char g_573884;
extern char g_57388c;

unsigned int sub_461a10(void)
{
    unsigned int v5;  // ebx
    unsigned int v6;  // esi
    int v15;  // ecx
    unsigned int v7;  // edi
    unsigned int v8;  // eax
    unsigned int v10;  // eax
    int v11;  // eax
    int v12;  // edx
    int v13;  // eax
    char v14[104];  // eax
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp-0xc]
    unsigned int v2;  // [bp-0x8]
    char v3;  // [bp-0x4], Other Possible Types: unsigned int

    v2 = v5;
    v1 = v6;
    v0 = v7;
    v8 = sub_464140(g_4dc4dc);
    v10 = sub_4645e0(_INSERT(0, 0, g_4dc4dc), &v3);
    v11 = _INSERT(v10, 0, g_4dc4dc);
    v3 |= 1;
    sub_464590(v11, v3);
    v13 = sub_492600(sub_492c50(sub_4030b0(".vcf"), v12));
    v14 = sub_492660(sub_492c50(sub_4030b0(".vcf"), v12));
    v15 = _INSERT(0, 0, g_4dc4dc);
    dpSetPlayerData(g_4dc4d8, v15, 0, v14, v13, 0);
    sub_492570(sub_492c50(sub_4030b0(".vcf"), v12));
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
    return v8;
}
