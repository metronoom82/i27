// act_0x464880 @ 0x464880 size=342
extern unsigned int g_4dc4d8;
extern unsigned short g_4dc4dc;
extern unsigned short g_575bf4;
extern unsigned short g_575c00;
extern unsigned int g_575c30[4];
extern unsigned short g_576080;

unsigned int sub_464880(unsigned short a0, unsigned int a1)
{
    unsigned int v1;  // ecx
    unsigned short *v2;  // eax
    int v11;  // ecx
    unsigned int v12;  // ebp
    unsigned int *cur;  // edi
    unsigned int v14;  // ecx
    int v15;  // ecx
    unsigned int v4;  // eax
    unsigned int v5;  // eax
    unsigned int ptr;  // eax
    unsigned int v7;  // eax
    int v8;  // edx
    unsigned int *iter;  // edi
    unsigned int v10;  // ecx
    char v0[104];  // [bp-0x50]

    v1 = 0;
    v2 = &g_575c00;
    do
    {
    } while (*(v2) != a0 && (v2 += 72, v1 += 1, v2 < &g_576080));
    v4 = 4294967295;
    if (v1 != 16)
        v4 = v1;
    if (v4 == 4294967295)
        return v4;
    v5 = v4 * 8;
    ptr = 9 * v5 + (char *)&g_575c30[0];
    if (*((int *)(9 * v5 + (char *)&g_575c30[0])) == 0xbf800000)
    {
        *((unsigned int *)ptr) = a1;
    }
    else
    {
        [D] PutI(72:F64x8)[t5,0] = t8()
        [D] PutI(136:I8x8)[t5,0] = 0x01()
        [D] PutI(72:F64x8)[t16,0] = t17()
        [D] PutI(136:I8x8)[t16,0] = 0x01()
        [D] PutI(72:F64x8)[t30,0] = t33()
        [D] PutI(136:I8x8)[t30,0] = 0x01()
        [D] PutI(72:F64x8)[t41,0] = t42()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        [D] PutI(72:F64x8)[t53,1] = t54()
        [D] PutI(136:I8x8)[t53,1] = 0x01()
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        *((int *)ptr) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t77,0] = 0x00()
    }
    v7 = _INSERT(ptr, 0, g_575bf4);
    if ((unsigned short)v7 && a0 >= (unsigned short)v7)
        return v7;
    v8 = _INSERT(0, 0, g_4dc4dc);
    if ((unsigned short)v7 == (unsigned short)v8)
    {
        iter = &v0;
        for (v10 = 6; v10; iter += 1)
        {
            v10 -= 1;
            *(iter) = 0;
        }
        dpGetPlayerName(g_4dc4d8, v8, &v0);
        v11 = _INSERT(0, 0, g_4dc4dc);
        dpSetPlayerData(g_4dc4d8, v11, 2, NULL, 0, 0);
        v8 = _INSERT(0, 0, g_4dc4dc);
        v12 = g_4dc4d8;
    }
    else
    {
        v12 = g_4dc4d8;
    }
    g_575bf4 = a0;
    if (a0 != (unsigned short)v8)
        return sub_4630d0();
    cur = &v0;
    for (v14 = 6; v14; cur += 1)
    {
        v14 -= 1;
        *(cur) = 0;
    }
    dpGetPlayerName(v12, v8, &v0);
    sub_403190(&v0);
    v15 = _INSERT(0, 0, g_4dc4dc);
    dpSetPlayerData(g_4dc4d8, v15, 2, &v0, 30, 0);
    return sub_4630d0();
}
