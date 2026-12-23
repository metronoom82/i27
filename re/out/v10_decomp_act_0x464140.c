// act_0x464140 @ 0x464140 size=425
extern int g_4dc4d8;
extern char g_4dc4dc;
extern unsigned int g_575bf8;
extern unsigned short g_575c00;
extern char g_575c02;
extern unsigned int g_575c1c[4];
extern unsigned int g_575c20;
extern unsigned int g_575c24;
extern unsigned int g_575c28;
extern unsigned int g_575c2c;
extern unsigned int g_575c30;
extern unsigned int g_575c34;
extern unsigned int g_575c38;
extern unsigned short g_575c3c;
extern unsigned short g_575c3e;
extern unsigned int g_575c40;
extern unsigned int g_575c44;
extern unsigned short g_576080;

unsigned int sub_464140(unsigned short a0)
{
    unsigned int v2;  // ecx
    unsigned short *v3;  // eax
    unsigned int ptr;  // esi
    unsigned int v12;  // eax
    unsigned int v4;  // ebx
    int v5;  // ebx
    unsigned int v6;  // esi
    unsigned short *v7;  // eax
    unsigned int *cur;  // edi
    unsigned int v9;  // ecx
    unsigned int index;  // eax
    unsigned int v0;  // [bp-0x6c]
    char v1[104];  // [bp-0x68]

    v2 = 0;
    v3 = &g_575c00;
    v5 = _INSERT(v4, 0, a0);
    do
    {
    } while (*(v3) != (unsigned short)v5 && (v3 += 72, v2 += 1, v3 < &g_576080));
    if (v2 != 16 && v2 != 4294967295)
        return 1;
    v6 = 0;
    v7 = &g_575c00;
    do
    {
    } while (*(v7) && (v7 += 72, v6 += 1, v7 < &g_576080));
    if (v6 == 16)
        return 0;
    cur = &v1;
    for (v9 = 6; v9; cur += 1)
    {
        v9 -= 1;
        *(cur) = 0;
    }
    if (dpGetPlayerName(g_4dc4d8, v5, &v1))
        return 0;
    index = v6 * 8;
    *((unsigned short *)(9 * index + (char *)&g_575c00)) = v5;
    ptr = index * 9;
    sub_495ee0(&(&g_575c02)[ptr], &v1, 24);
    *((unsigned int *)(ptr + (char *)&g_575c20)) = 0;
    *((unsigned int *)(ptr + (char *)&g_575c24)) = 0;
    *((unsigned int *)(ptr + (char *)&g_575c28)) = 0;
    *((unsigned int *)(ptr + (char *)&g_575c30)) = 0xbf800000;
    sub_450f40();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        *((int *)(ptr + (char *)&g_575c2c)) = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        *((unsigned int *)(ptr + (char *)&g_575c2c)) = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    *((unsigned int *)(ptr + (char *)&g_575c34)) = 0;
    *((unsigned int *)(ptr + (char *)&g_575c38)) = 0;
    *((unsigned short *)(ptr + (char *)&g_575c3c)) = 0;
    *((unsigned short *)(ptr + (char *)&g_575c3e)) = 0;
    *((unsigned int *)(ptr + (char *)&g_575c40)) = 0;
    *((unsigned int *)(ptr + (char *)&g_575c1c[0])) = 0;
    *((unsigned int *)(ptr + (char *)&g_575c44)) = 0x3f800000;
    if (sub_4619f0())
    {
        v0 = 104;
        if (!dpGetPlayerData(g_4dc4d8, v5, 1, &v1, &v0))
        {
            v12 = (*(&v1[1]) - 1) * 0x10000 | *((int *)(ptr + (char *)&g_575c1c[0]));
            *((unsigned int *)(ptr + (char *)&g_575c1c[0])) = v12;
            *((unsigned int *)(ptr + (char *)&g_575c1c[0])) = v12 | 2;
        }
    }
    else
    {
        *((unsigned int *)(ptr + (char *)&g_575c1c[0])) = *((int *)(ptr + (char *)&g_575c1c[0])) | ((unsigned short)v5 != *((short *)&g_4dc4dc)) * 0x10000;
    }
    g_575bf8 = g_575bf8 + 1;
    return 1;
}
