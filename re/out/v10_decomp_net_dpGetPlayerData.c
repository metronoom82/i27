// net_dpGetPlayerData @ 0x464fc0 (v1.0 build, image base 0x400000)
typedef struct struct_0 {
    char padding_0[8];
    unsigned short field_8;
    char padding_a[6];
    unsigned int field_10;
    char padding_14[88];
    unsigned int field_6c;
    struct struct_1 *field_70;
} struct_0;

typedef struct struct_4 {
    char padding_0[8];
    unsigned short field_8;
    char padding_a[98];
    unsigned int field_6c;
} struct_4;

typedef struct struct_1 {
    char padding_0[1108];
    unsigned int field_454;
    char padding_458[4];
    unsigned int field_45c;
} struct_1;

extern int g_4dc4d8;
extern char g_4dc4dc;
extern unsigned int g_575bfc;
extern void g_575c28;
extern void g_5760a8;

struct_0 * sub_464fc0(void)
{
    unsigned int v12;  // ftop
    unsigned int v13;  // ftop
    struct_4 *ptr;  // edi
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v23;  // fc3210
    unsigned int v24;  // ebx
    unsigned int v25;  // ebp
    unsigned int v26;  // fc3210
    unsigned int p;  // eax
    int v28;  // edx
    unsigned int v29;  // ecx
    unsigned int v14;  // ftop
    unsigned int v15;  // ftop
    unsigned int v16;  // ftop
    unsigned int v17;  // fc3210
    unsigned int iter;  // ftop
    void* cur;  // esi
    int v0;  // [bp-0x70]
    int v1;  // [bp-0x6c]
    int v2;  // [bp-0x68]
    int v3;  // [bp-0x64]
    int v4;  // [bp-0x60]
    unsigned int v5;  // [bp-0x5c]
    unsigned int v6;  // [bp-0x58]
    unsigned int v7;  // [bp-0x54]
    unsigned int v8;  // [bp-0x54]
    char v9;  // [bp-0x50]
    char v10;  // [bp-0x4f]

    sub_450f40(v0, v1, v2, v3);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v13 = v12 + 1;
    }
    else
    {
        v5 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v13 = v12 + 1;
    }
    sub_450e70();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v14 = v13 + 1;
    }
    else
    {
        v6 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v14 = v13 + 1;
    }
    v15 = v14 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v16 = v15 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v16 = v15 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v17 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x3f000000) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        iter = v16 + 1;
    }
    else
    {
        v17 = CmpF(nan, 0x3f000000) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        iter = v16 + 1;
    }
    if (!((char)((((unsigned short)iter & 7) * 0x800 | (unsigned short)v17 & 0x4700) >> 8) & 65))
    {
        sub_4662c0(0);
        g_575bfc = v5;
    }
    cur = &g_575c28;
    do
    {
        if (!(short)cur[40] || (short)cur[40] == *((short *)&g_4dc4dc) || ((char)(int)cur[12] & 1))
            continue;
        if ((int)cur[4] == 0xbf800000)
            *((unsigned int *)&cur[4]) = v5;
        ptr = *((int *)cur);
        if (!ptr)
            continue;
        v21 = iter - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v22 = v21 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v22 = v21 - 1;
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
        v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 953267991) * 0x100 & 0x4500 : CmpF(nan, 953267991) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            iter = v22 + 1;
        }
        else
        {
            v4 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            iter = v22 + 1;
        }
        if (!((char)((((unsigned short)iter & 7) * 0x800 | (unsigned short)v23 & 0x4700) >> 8) & 65))
        {
            if (ptr->field_6c == 9)
            {
                sub_431840(ptr, v4);
            }
            else
            {
                v24 = *((int *)&ptr[1].padding_0[0]);
                if (sub_42b810(ptr))
                {
                    sub_42b830(ptr, v4);
                    sub_472360(ptr, v4);
                    sub_451210(v24 + 1092, 1028443341);
                }
                else
                {
                    if ((*((int *)(v24 + 1108)) & 0x20000))
                        sub_475b40(ptr);
                    v25 = v24 + 1092;
                    sub_451290(v25, v4);
                    do
                    {
                        sub_4512d0(v25);
                        v26 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            iter += 1;
                        }
                        else
                        {
                            v4 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            iter += 1;
                        }
                        if (!((char)((((unsigned short)iter & 7) * 0x800 | (unsigned short)v26 & 0x4700) >> 8) & 65))
                            goto LABEL_465195;
                        else
                            goto LABEL_4650bc;
LABEL_465195:
                        sub_42b830(ptr, v4);
                        sub_472360(ptr, v4);
                    } while (!ptr->field_8);
                    goto LABEL_4650d3;
                }
LABEL_4650bc:
                sub_475ee0(ptr, *((int *)(v24 + 1108)), *((int *)(v24 + 1116)));
            }
        }
LABEL_4650d3:
        *((unsigned int *)&cur[16]) = v6;
        p = (int)cur[12];
        if (!((char)p & 2))
        {
            v28 = _INSERT(0, 0, (short)cur[40]);
            v7 = 80;
            p = dpGetPlayerData(g_4dc4d8, v28, 1, &v9, &v7);
            v8 = v7;
            if (!p)
            {
                p = sub_4619f0();
                if (p)
                {
                    v29 = (v10 - 1) * 0x10000;
                    *((unsigned int *)&cur[12]) = (int)cur[12] | v29;
                    p = *((int *)cur);
                    if (p)
                        *((unsigned int *)(p + 16)) = *((int *)(p + 16)) | v29;
                }
                *((unsigned int *)&cur[12]) = (int)cur[12] | 2;
                v8 = v7;
            }
        }
        cur += 72;
    } while (cur < &g_5760a8);
    return p;
}
