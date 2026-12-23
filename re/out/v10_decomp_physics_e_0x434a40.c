// physics_e @ 0x434a40 size=1064
typedef struct struct_16 {
    char padding_0[4];
    unsigned int field_4;
    struct struct_15 *field_8;
    char field_c;
    char padding_d[15];
    unsigned int field_1c;
    struct struct_17 *field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    struct struct_16 *field_40;
    struct struct_16 *field_44;
    char field_48;
} struct_16;

typedef struct struct_2 {
    char padding_0[16];
    unsigned int field_10;
    unsigned int field_14;
    char padding_18[68];
    struct struct_1 *field_5c;
} struct_2;

typedef struct struct_1 {
    char padding_0[4];
    int field_4;
    int field_8;
    int field_c;
    int field_10;
    struct struct_0 *field_14;
} struct_1;

typedef struct struct_0 {
    char padding_0[8];
    char field_8;
    char padding_9[19];
    char field_1c;
    char field_1d;
    char padding_1e[2];
    char field_20;
    char padding_21[15];
    unsigned int field_30;
    char padding_34[12];
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    char field_50;
} struct_0;

typedef struct struct_6 {
    char padding_0[4];
    int field_4;
    struct struct_5 *field_8;
    char field_c;
    char padding_d[15];
    unsigned int field_1c;
    struct struct_7 *field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    int field_3c;
    struct struct_6 *field_40;
    struct struct_6 *field_44;
    char field_48;
} struct_6;

typedef struct struct_11 {
    char padding_0[4];
    unsigned int field_4;
    struct struct_10 *field_8;
    char field_c;
    char padding_d[15];
    unsigned int field_1c;
    struct struct_12 *field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    struct struct_11 *field_40;
    struct struct_11 *field_44;
    char field_48;
} struct_11;

typedef struct struct_15 {
    char padding_0[16];
    unsigned int field_10;
    unsigned int field_14;
    char padding_18[68];
    struct struct_14 *field_5c;
} struct_15;

typedef struct struct_17 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_17;

typedef struct struct_5 {
    char padding_0[16];
    unsigned int field_10;
    unsigned int field_14;
    char padding_18[68];
    struct struct_4 *field_5c;
} struct_5;

typedef struct struct_7 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_7;

typedef struct struct_10 {
    char padding_0[16];
    unsigned int field_10;
    unsigned int field_14;
    char padding_18[68];
    struct struct_9 *field_5c;
} struct_10;

typedef struct struct_12 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_12;

typedef struct struct_14 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    struct struct_13 *field_14;
} struct_14;

typedef struct struct_4 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    struct struct_3 *field_14;
} struct_4;

typedef struct struct_9 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    struct struct_8 *field_14;
} struct_9;

typedef struct struct_13 {
    char padding_0[8];
    char field_8;
    char padding_9[19];
    char field_1c;
    char field_1d;
    char padding_1e[2];
    char field_20;
    char padding_21[15];
    unsigned int field_30;
    char padding_34[12];
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    char field_50;
} struct_13;

typedef struct struct_3 {
    char padding_0[8];
    char field_8;
    char padding_9[19];
    char field_1c;
    char field_1d;
    char padding_1e[2];
    char field_20;
    char padding_21[15];
    unsigned int field_30;
    char padding_34[12];
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    char field_50;
} struct_3;

typedef struct struct_8 {
    char padding_0[8];
    char field_8;
    char padding_9[19];
    char field_1c;
    char field_1d;
    char padding_1e[2];
    char field_20;
    char padding_21[15];
    unsigned int field_30;
    char padding_34[12];
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    char field_50;
} struct_8;

extern int g_5509e0;
extern struct_6 *g_5509e4;
extern unsigned int g_550a04;
extern struct_11 *g_550a50;
extern unsigned int g_58c4a0[16];
extern unsigned int g_58c4c8;
extern unsigned int g_58c4cc;
extern unsigned int g_58c4d0;
extern unsigned int g_58c4d4;
extern unsigned int g_58c4d8;
extern unsigned int g_58c4dc;

struct_16 * sub_434a40(struct_2 *ptr8, unsigned int *a1, unsigned int a2)
{
    struct_1 *ptr5;  // ebp
    struct_0 *iter;  // ebx
    char k[4];  // esi
    char node[4];  // edi
    unsigned int v18;  // ecx
    unsigned int v19;  // ftop
    unsigned int v20;  // ftop
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v23;  // ftop
    unsigned int v24;  // ftop
    unsigned int idx4[4];  // eax
    unsigned int idx[16];  // eax
    unsigned int ptr;  // edx
    struct_16 *v27;  // edx
    int l;  // edx
    unsigned int addr;  // ecx
    unsigned int v30;  // esi
    unsigned int v31;  // edi
    unsigned int v32;  // ecx
    unsigned int v33;  // esi
    unsigned int idx8[3];  // eax
    unsigned int p[21];  // edi
    unsigned int v10;  // eax
    struct_6 *v36;  // eax
    struct_11 *cur;  // esi
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    struct_16 *v41;  // eax
    unsigned int *i;  // eax
    char ptr7[4];  // edi
    unsigned int v13;  // ecx
    struct_16 *v14;  // eax
    unsigned int v15;  // ftop
    char *v0;  // [bp-0xbc]
    unsigned int v1[16];  // [bp-0xb8]
    struct_6 *v2;  // [bp-0xa0]
    int v3;  // [bp-0x98]
    unsigned int idx10;  // [bp-0x94]
    char v5;  // [bp-0x90]
    char v6;  // [bp-0x50]

    ptr5 = ptr8->field_5c;
    iter = ptr5->field_14;
    if (!iter)
        return v41;
    v3 = g_5509e0 + ptr5->field_4 * 12;
    if (((char)ptr8->field_10 & 64))
    {
        idx = a1;
        g_58c4cc = idx[11];
        g_58c4c8 = idx[10];
        g_58c4d4 = idx[13];
        g_58c4d0 = idx[12];
        g_58c4dc = idx[15];
        v10 = a2 + 64;
        g_58c4d8 = idx[14];
        v1 = &g_58c4a0[0];
        v0 = &v5;
    }
    else
    {
        v1 = a1;
        v10 = a2 + 64;
        v0 = &v5;
    }
    i = sub_4527c0(v0, v1, v10);
    ptr7 = &v6;
    for (v13 = 16; v13; i += 1)
    {
        v13 -= 1;
        *((unsigned int *)&ptr7[0]) = *(i);
        ptr7 += 1;
    }
    sub_452740(g_5509e0, ptr5->field_c, ptr5->field_4, &v6);
    v14 = sub_43aa90(v3, g_5509e0, ptr5->field_10, a1, &v6, ptr5->field_8);
    if (!iter)
        return v14;
    do
    {
        k = &v6;
        node = &v5;
        for (v18 = 16; v18; k += 1)
        {
            v18 -= 1;
            *(node) = *(k);
            node += 1;
        }
        g_5509e4->field_40 = NULL;
        g_5509e4->field_44 = NULL;
        g_5509e4->field_4 = 0;
        if (*((int *)&iter->padding_0[4]) >= 3)
        {
            v19 = v15 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v20 = v19 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v20 = v19 - 1;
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
            v21 = v20 - 1;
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
            v23 = v22 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v24 = v23 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v24 = v23 - 1;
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
            [D] PutI(72:F64x8)[t40,0] = t44()
            [D] PutI(136:I8x8)[t40,0] = 0x01()
            [D] PutI(72:F64x8)[t40,1] = t37()
            [D] PutI(136:I8x8)[t40,1] = 0x01()
            [D] PutI(72:F64x8)[t55,2] = t56()
            [D] PutI(136:I8x8)[t55,2] = 0x01()
            [D] PutI(136:I8x8)[t55,0] = 0x00()
            [D] PutI(72:F64x8)[t76,1] = t77()
            [D] PutI(136:I8x8)[t76,1] = 0x01()
            [D] PutI(136:I8x8)[t76,0] = 0x00()
            [D] PutI(72:F64x8)[t98,0] = t99()
            [D] PutI(136:I8x8)[t98,0] = 0x01()
            g_5509e4->field_24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t115,0] = 0x00()
            [D] PutI(72:F64x8)[t126,0] = t129()
            [D] PutI(136:I8x8)[t126,0] = 0x01()
            [D] PutI(72:F64x8)[t139,0] = t140()
            [D] PutI(136:I8x8)[t139,0] = 0x01()
            [D] PutI(72:F64x8)[t153,0] = t156()
            [D] PutI(136:I8x8)[t153,0] = 0x01()
            [D] PutI(72:F64x8)[t166,0] = t167()
            [D] PutI(136:I8x8)[t166,0] = 0x01()
            [D] PutI(72:F64x8)[t180,0] = t183()
            [D] PutI(136:I8x8)[t180,0] = 0x01()
            [D] PutI(72:F64x8)[t193,0] = t194()
            [D] PutI(136:I8x8)[t193,0] = 0x01()
            [D] PutI(72:F64x8)[t208,0] = t212()
            [D] PutI(136:I8x8)[t208,0] = 0x01()
            [D] PutI(72:F64x8)[t208,1] = t205()
            [D] PutI(136:I8x8)[t208,1] = 0x01()
            [D] PutI(72:F64x8)[t223,2] = t224()
            [D] PutI(136:I8x8)[t223,2] = 0x01()
            [D] PutI(136:I8x8)[t223,0] = 0x00()
            [D] PutI(72:F64x8)[t244,1] = t245()
            [D] PutI(136:I8x8)[t244,1] = 0x01()
            [D] PutI(136:I8x8)[t244,0] = 0x00()
            [D] PutI(72:F64x8)[t266,0] = t267()
            [D] PutI(136:I8x8)[t266,0] = 0x01()
            g_5509e4->field_28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t283,0] = 0x00()
            [D] PutI(72:F64x8)[t294,0] = t297()
            [D] PutI(136:I8x8)[t294,0] = 0x01()
            [D] PutI(72:F64x8)[t307,0] = t308()
            [D] PutI(136:I8x8)[t307,0] = 0x01()
            [D] PutI(72:F64x8)[t321,0] = t324()
            [D] PutI(136:I8x8)[t321,0] = 0x01()
            [D] PutI(72:F64x8)[t334,0] = t335()
            [D] PutI(136:I8x8)[t334,0] = 0x01()
            [D] PutI(72:F64x8)[t348,0] = t351()
            [D] PutI(136:I8x8)[t348,0] = 0x01()
            [D] PutI(72:F64x8)[t361,0] = t362()
            [D] PutI(136:I8x8)[t361,0] = 0x01()
            [D] PutI(72:F64x8)[t376,0] = t380()
            [D] PutI(136:I8x8)[t376,0] = 0x01()
            [D] PutI(72:F64x8)[t376,1] = t373()
            [D] PutI(136:I8x8)[t376,1] = 0x01()
            [D] PutI(72:F64x8)[t391,2] = t392()
            [D] PutI(136:I8x8)[t391,2] = 0x01()
            [D] PutI(136:I8x8)[t391,0] = 0x00()
            [D] PutI(72:F64x8)[t418,1] = t419()
            [D] PutI(136:I8x8)[t418,1] = 0x01()
            [D] PutI(136:I8x8)[t418,0] = 0x00()
            [D] PutI(72:F64x8)[t442,0] = t443()
            [D] PutI(136:I8x8)[t442,0] = 0x01()
            g_5509e4->field_2c = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t459,0] = 0x00()
            v15 = v24 + 3;
            idx4 = sub_452890();
            ptr = &g_5509e4->field_30;
            *((unsigned int *)ptr) = idx4[0];
            *((unsigned int *)(ptr + 4)) = idx4[1];
            *((unsigned int *)(ptr + 8)) = idx4[2];
            *((unsigned int *)(ptr + 12)) = idx4[3];
            if (g_5509e4->field_3c > 0)
            {
                v27 = &g_5509e4->field_48;
                continue;
            }
        }
        else
        {
            memset(&g_5509e4->field_24, 0, 28);
        }
        g_5509e4->field_8 = ptr8;
        sub_495ee0(&g_5509e4->field_c, &iter->field_20, 15);
        g_5509e4->field_1c = iter->field_8;
        if (iter->field_1c < 1)
            iter->field_1c = 4;
        g_5509e4->field_20 = *((int *)(5070968 + 4 * iter->field_1d + 32 * iter->field_1c));
        if (iter->padding_1e[0])
            g_5509e4->field_20 = g_5509e4->field_20 | 128;
        g_5509e4->field_20 = g_5509e4->field_20 & ptr8->field_14;
        l = 0;
        g_5509e4->field_20 = g_5509e4->field_20 | g_550a04;
        g_5509e4->field_4 = *((int *)&iter->padding_0[4]);
        if (*((int *)&iter->padding_0[4]) > 0)
        {
            addr = &iter->field_40;
            v30 = 0;
            do
            {
                v31 = *((int *)addr);
                v32 = addr + 16;
                l += 1;
                idx10 = *((int *)(addr + 4));
                *((int *)&g_5509e4->padding_0[v30 + 84]) = *((int *)(v32 - 8));
                *((int *)&g_5509e4[1].padding_d[2 + v30]) = *((int *)(v32 - 4));
                v2 = g_5509e4;
                *((int *)&v2[1].padding_d[6 + v30]) = *((int *)(v3 + idx10 * 4));
                v33 = v30 + 24;
                idx8 = g_5509e0 + v31 * 12;
                p = &g_5509e4->padding_0[v30 + 72];
                p[0] = idx8[0];
                p[1] = idx8[1];
                p[2] = idx8[2];
                addr = v32;
                v30 = v33;
            } while (*((int *)&iter->padding_0[4]) > l);
        }
        v27 = &(&g_5509e4->padding_0)[6 * *((int *)&iter->padding_0[4]) + 72];
        v36 = g_5509e4;
        if (!g_550a50)
        {
            g_550a50 = g_5509e4;
        }
        else
        {
            cur = g_550a50;
            v2 = g_5509e4;
            while (true)
            {
                v38 = v15 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v39 = v38 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v39 = v38 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t12,0] = t13()
                [D] PutI(136:I8x8)[t12,0] = 0x01()
                [D] PutI(72:F64x8)[t26,0] = t29()
                [D] PutI(136:I8x8)[t26,0] = 0x01()
                [D] PutI(72:F64x8)[t39,0] = t40()
                [D] PutI(136:I8x8)[t39,0] = 0x01()
                [D] PutI(72:F64x8)[t53,0] = t56()
                [D] PutI(136:I8x8)[t53,0] = 0x01()
                [D] PutI(72:F64x8)[t64,0] = t65()
                [D] PutI(136:I8x8)[t64,0] = 0x01()
                [D] PutI(72:F64x8)[t79,0] = t83()
                [D] PutI(136:I8x8)[t79,0] = 0x01()
                [D] PutI(72:F64x8)[t79,1] = t76()
                [D] PutI(136:I8x8)[t79,1] = 0x01()
                [D] PutI(72:F64x8)[t94,2] = t95()
                [D] PutI(136:I8x8)[t94,2] = 0x01()
                [D] PutI(136:I8x8)[t94,0] = 0x00()
                [D] PutI(72:F64x8)[t114,1] = t115()
                [D] PutI(136:I8x8)[t114,1] = 0x01()
                [D] PutI(136:I8x8)[t114,0] = 0x00()
                [D] PutI(72:F64x8)[t136,0] = t137()
                [D] PutI(136:I8x8)[t136,0] = 0x01()
                [D] PutI(136:I8x8)[t155,0] = 0x00()
                v15 = v39 + 1;
                if (!((char)((((unsigned short)v15 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                {
                    if (cur->field_40)
                    {
                        cur = cur->field_40;
                    }
                    else
                    {
                        v36 = g_5509e4;
                        cur->field_40 = g_5509e4;
                        break;
                    }
                }
                else
                {
                    if (cur->field_44)
                    {
                        cur = cur->field_44;
                    }
                    else
                    {
                        cur->field_44 = v2;
                        break;
                    }
                }
            }
        }
        g_5509e4 = v27;
        iter = iter->field_30;
    } while (iter);
    return v36;
}
