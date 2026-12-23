// act_0x464d40 @ 0x464d40 size=354
extern int g_4dc4d8;
extern char g_4dc4dc;
extern unsigned short g_575c00;
extern unsigned int g_575c1c[4];
extern unsigned short g_575c3c[4];
extern unsigned int g_575c40[4];
extern unsigned short g_576080;
extern unsigned int g_58dcc4;

unsigned int sub_464d40(unsigned short a0)
{
    unsigned int v1;  // edx
    unsigned short *v2;  // eax
    int v11;  // edx
    unsigned int *cur;  // edi
    unsigned int v13;  // ecx
    unsigned int v14;  // edi
    unsigned int v15;  // eax
    unsigned int v16;  // eax
    unsigned int v18;  // eax
    unsigned int v19;  // eax
    unsigned int v21;  // eax
    unsigned int v4;  // eax
    unsigned int index;  // eax
    unsigned int v6;  // edi
    unsigned int ptr;  // esi
    unsigned short *v8;  // edx
    unsigned int v9;  // eax
    unsigned int v10;  // eax
    char v0[104];  // [bp-0x50]

    v1 = 0;
    v2 = &g_575c00;
    do
    {
    } while (*(v2) != *((short *)&g_4dc4dc) && (v2 += 72, v1 += 1, v2 < &g_576080));
    v4 = 4294967295;
    if (v1 != 16)
        v4 = v1;
    if (v4 == 4294967295)
        return v4;
    index = v4 * 8;
    v6 = 0;
    *((unsigned short *)(9 * index + (char *)&g_575c3c[0])) = *((short *)(9 * index + (char *)&g_575c3c[0])) + 1;
    ptr = index * 9;
    v8 = &g_575c00;
    do
    {
    } while (*(v8) != a0 && (v8 += 72, v6 += 1, v8 < &g_576080));
    v9 = 4294967295;
    if (v6 != 16)
        v9 = v6;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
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
    v10 = sub_496690();
    v11 = _INSERT(0, 0, *((short *)&g_4dc4dc));
    cur = &v0;
    *((unsigned int *)(ptr + (char *)&g_575c40[0])) = *((int *)(ptr + (char *)&g_575c40[0])) + v10;
    for (v13 = 6; v13; cur += 1)
    {
        v13 -= 1;
        *(cur) = 0;
    }
    dpGetPlayerName(g_4dc4d8, v11, &v0);
    v14 = sub_4619d0();
    v15 = sub_4619f0();
    if (v15)
    {
        if (v14)
        {
            v16 = sub_463ac0((*((int *)(ptr + (char *)&g_575c1c[0])) & 0x70000) >> 16, 0, 0);
            if (v16 < v14)
                return v16;
            v18 = sub_462670(_INSERT(v16, 0, *((short *)&g_4dc4dc)));
            g_58dcc4 = 1;
            return v18;
        }
        else
        {
            return v15;
        }
    }
    else
    {
        if (v14)
        {
            v19 = *((int *)(ptr + (char *)&g_575c40[0]));
            if (v19 < v14)
                return v19;
            v21 = sub_462670(_INSERT(v19, 0, *((short *)&g_4dc4dc)));
            g_58dcc4 = 1;
            return v21;
        }
        else
        {
            return v15;
        }
    }
}
