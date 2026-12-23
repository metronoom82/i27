// io_48db50 @ 0x48db50 size=1293
typedef struct struct_8 {
    unsigned int field_0;
    char padding_4[8];
    unsigned int field_c;
    unsigned int field_10;
    struct struct_8 *field_14;
    struct struct_8 *field_18;
    unsigned int field_1c;
    char padding_20[16];
    unsigned int field_30;
    unsigned int field_34;
    char padding_38[20];
    char field_4c;
} struct_8;

typedef struct struct_1 {
    struct struct_2 *field_0;
    struct struct_3 *field_4;
} struct_1;

typedef struct struct_4 {
    unsigned int field_0;
    char padding_4[8];
    unsigned int field_c;
    unsigned int field_10;
    struct struct_4 *field_14;
    struct struct_4 *field_18;
    unsigned int field_1c;
    char padding_20[16];
    unsigned int field_30;
    unsigned int field_34;
    char padding_38[20];
    char field_4c;
} struct_4;

typedef struct struct_7 {
    unsigned int field_0;
    char padding_4[8];
    int field_c;
    unsigned int field_10;
    struct struct_7 *field_14;
    struct struct_7 *field_18;
    unsigned int field_1c;
    char padding_20[16];
    unsigned int field_30;
    unsigned int field_34;
    char padding_38[20];
    char field_4c;
} struct_7;

typedef struct struct_0 {
    int field_0;
    char padding_4[8];
    int field_c;
    int field_10;
    struct struct_0 *field_14;
    struct struct_0 *field_18;
    unsigned int field_1c;
    char padding_20[16];
    unsigned int field_30;
    unsigned int field_34;
    char padding_38[20];
    char field_4c;
} struct_0;

typedef struct struct_2 {
    unsigned int field_0;
} struct_2;

typedef struct struct_3 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
} struct_3;

typedef struct struct_6 {
    unsigned int field_0;
    char padding_4[8];
    unsigned int field_c;
    unsigned int field_10;
    struct struct_6 *field_14;
    struct struct_6 *field_18;
    unsigned int field_1c;
    char padding_20[16];
    unsigned int field_30;
    unsigned int field_34;
    char padding_38[20];
    char field_4c;
} struct_6;

typedef struct struct_5 {
    struct struct_4 *field_0;
    struct struct_4 *field_4;
    unsigned int field_8;
} struct_5;

extern unsigned int g_4eb048[4];
extern struct_5 *g_5f317c;
extern struct_7 *g_5f318c;
extern struct_6 *g_5f3194;
extern unsigned int g_5f31a8;
extern struct_0 *g_5f31b8;

struct_8 * sub_48db50(int a0)
{
    unsigned int v4;  // ftop
    unsigned int v5;  // ftop
    unsigned int v14;  // ftop
    unsigned int v15;  // ftop
    int flag;  // eax
    unsigned int v17;  // ftop
    unsigned int v18;  // ftop
    unsigned int v19;  // ecx
    unsigned int cur;  // ebx
    unsigned int v21;  // ecx
    unsigned int v23;  // ecx
    unsigned int v6;  // ftop
    unsigned int v24;  // ftop
    unsigned int v25;  // ftop
    unsigned int v26;  // ecx
    unsigned int iter;  // edx
    unsigned int v28;  // ecx
    unsigned int v30;  // ecx
    unsigned int v31;  // edx
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v7;  // fc3210
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    struct_1 *index;  // eax
    unsigned int off;  // ecx
    struct_7 *ptr;  // edx
    struct_0 *idx4;  // eax
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // fc3210
    unsigned int v8;  // ftop
    struct_7 *p;  // ecx
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // fc3210
    struct_0 *v48;  // eax
    unsigned int v9;  // edi
    int v10;  // ebx
    int v11;  // esi
    unsigned int v12;  // edi
    unsigned int v13;  // ftop
    unsigned int v0;  // [bp-0x20], Other Possible Types: int
    unsigned int v1;  // [bp-0x1c]
    double v2;  // [bp-0x10]
    unsigned int v3;  // [bp-0x4]

    v5 = v4 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v6 = v5 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v6 = v5 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v7 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), a0) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v8 = v6 + 1;
    }
    else
    {
        v7 = CmpF(nan, a0) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v8 = v6 + 1;
    }
    v1 = v9;
    v10 = 0;
    v11 = g_5f31b8->field_0;
    v12 = v11 * 24;
    if (!((char)((((unsigned short)v8 & 7) * 0x800 | (unsigned short)v7 & 0x4700) >> 8) & 65))
        return g_5f31b8;
    v13 = v8 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v14 = v13 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v14 = v13 - 1;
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
        v2 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v15 = v14 + 1;
    }
    else
    {
        v2 = (double)nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v15 = v14 + 1;
    }
    if (*((unsigned int *)&v2) > 0x1000)
    {
        return g_5f31b8;
    }
    else if (v11 > 16)
    {
        return g_5f31b8;
    }
    else
    {
        flag = g_5f31b8->field_c;
        if (flag == 12)
            return g_5f31b8;
        if (flag == 1)
        {
            sub_48d0c0(*((unsigned int *)&v2), a0, g_5f31b8);
        }
        else if (flag == 11)
        {
            sub_48d2a0(*((unsigned int *)&v2), a0, g_5f31b8);
        }
        else if (flag > 1)
        {
            if (v11)
            {
                v0 = g_5f31b8->field_1c;
                if (v11 > 1)
                {
                    v17 = v15 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v18 = v17 - 1;
                        [D] PutI(72:F64x8)[t1,0] = t4()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                    }
                    else
                    {
                        v18 = v17 - 1;
                        [D] PutI(72:F64x8)[t1,0] = t4()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                    }
                    v19 = v11 - 1;
                    cur = &g_5f31b8->field_34;
                    do
                    {
                        v21 = v19;
                        [D] PutI(72:F64x8)[t5,0] = t8()
                        [D] PutI(136:I8x8)[t5,0] = 0x01()
                        [D] PutI(72:F64x8)[t18,0] = t19()
                        [D] PutI(136:I8x8)[t18,0] = 0x01()
                        [D] PutI(136:I8x8)[t36,0] = 0x00()
                        if (!((char)((((unsigned short)v18 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                            v0 = *((int *)cur);
                    } while ((cur += 24, v23 = v21 - 1, v19 = v21 - 1, v21 != 1));
                    [D] PutI(72:F64x8)[t0,0] = t1()
                    [D] PutI(136:I8x8)[t0,0] = 0x01()
                    [D] PutI(136:I8x8)[t0,0] = 0x00()
                    v15 = v18 + 1;
                }
                v3 = g_5f31b8->field_1c;
                if (v11 > 1)
                {
                    v24 = v15 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v25 = v24 - 1;
                        [D] PutI(72:F64x8)[t1,0] = t4()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                    }
                    else
                    {
                        v25 = v24 - 1;
                        [D] PutI(72:F64x8)[t1,0] = t4()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                    }
                    v26 = v11 - 1;
                    iter = &g_5f31b8->field_34;
                    do
                    {
                        v28 = v26;
                        [D] PutI(72:F64x8)[t5,0] = t8()
                        [D] PutI(136:I8x8)[t5,0] = 0x01()
                        [D] PutI(72:F64x8)[t18,0] = t19()
                        [D] PutI(136:I8x8)[t18,0] = 0x01()
                        [D] PutI(136:I8x8)[t36,0] = 0x00()
                        if (((char)((((unsigned short)v25 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                            v3 = *((int *)iter);
                    } while ((iter += 24, v30 = v28 - 1, v26 = v28 - 1, v28 != 1));
                    [D] PutI(72:F64x8)[t0,0] = t1()
                    [D] PutI(136:I8x8)[t0,0] = 0x01()
                    [D] PutI(136:I8x8)[t0,0] = 0x00()
                    v15 = v25 + 1;
                }
                v31 = *((unsigned int *)&v2);
            }
            else
            {
                v32 = v15 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v33 = v32 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v33 = v32 - 1;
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
                v31 = *((unsigned int *)&v2);
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v34 = v33 + 1;
                }
                else
                {
                    v0 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v34 = v33 + 1;
                }
                v35 = v34 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v36 = v35 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v36 = v35 - 1;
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
                    v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v15 = v36 + 1;
                }
                else
                {
                    v3 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v15 = v36 + 1;
                }
            }
            v10 = sub_48d670(v31, v3, v0);
        }
        if (v10 > 0)
            *((int *)&v2) = v10;
        if (g_5f31b8->field_c == 5 || g_5f31b8->field_c == 6)
        {
            index = sub_48d400(g_5f31b8->field_1c, *((unsigned int *)&v2));
            if (index && index->field_0->field_0)
            {
                off = &g_5f31b8->field_1c;
                index->field_4->field_4 = g_5f31b8->field_30;
                index->field_4->field_8 = *((int *)(off + 24));
                return g_5f31b8;
            }
        }
        g_5f317c = *((unsigned int *)&v2) * 12 + g_5f31a8;
        if (!g_5f317c->field_0)
        {
            g_5f317c->field_0 = g_5f31b8;
            g_5f317c->field_4 = g_5f317c->field_0;
            g_5f3194 = g_5f317c->field_4;
            g_5f31b8->field_18 = NULL;
        }
        else
        {
            g_5f318c = g_5f317c->field_0;
            if (g_5f31b8->field_c == 10)
            {
                ptr = g_5f318c;
                g_5f318c = ptr->field_14;
                if (g_5f318c)
                {
                    do
                    {
                        if (g_5f318c->field_c > 3)
                        {
                            g_5f31b8->field_10 = a0;
                            ptr->field_14 = g_5f31b8;
                            g_5f31b8->field_18 = ptr;
                            g_5f31b8->field_14 = g_5f318c;
                            g_5f318c->field_18 = g_5f31b8;
                            g_5f317c->field_8 = g_5f317c->field_8 + 1;
                            idx4 = g_5f31b8;
                            g_5f31b8 = 28 + (char *)g_5f31b8 + g_4eb048[idx4->field_c];
                            return idx4;
                        }
                    } while ((ptr = g_5f318c, g_5f318c = (struct_7 *)g_5f318c->field_14, g_5f318c));
                }
            }
            else
            {
                v41 = v15 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v42 = v41 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v42 = v41 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v43 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), a0) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v4 = v42 + 1;
                }
                else
                {
                    v43 = CmpF(nan, a0) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v4 = v42 + 1;
                }
                if (((char)((((unsigned short)v4 & 7) * 0x800 | (unsigned short)v43 & 0x4700) >> 8) & 1) && g_5f318c->field_c > 3 && g_5f318c->field_c < 10)
                {
                    g_5f31b8->field_10 = a0;
                    g_5f31b8->field_14 = g_5f318c;
                    g_5f318c->field_18 = g_5f31b8;
                    g_5f31b8->field_18 = NULL;
                    g_5f317c->field_0 = g_5f31b8;
                    if (v11)
                        g_5f31b8 = 28 + (char *)g_5f31b8 + v12;
                    else
                        g_5f31b8 = 28 + (char *)g_5f31b8 + g_4eb048[g_5f31b8->field_c];
                    g_5f317c->field_8 = g_5f317c->field_8 + 1;
                    return g_5f317c->field_0;
                }
                p = g_5f318c;
                g_5f318c = p->field_14;
                if (g_5f318c)
                {
                    do
                    {
                        v45 = v4 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v46 = v45 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v46 = v45 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v47 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), a0) * 0x100 & 0x4500;
                            [D] PutI(136:I8x8)[t11,0] = 0x00()
                            v4 = v46 + 1;
                        }
                        else
                        {
                            v47 = CmpF(nan, a0) * 0x100 & 0x4500;
                            [D] PutI(136:I8x8)[t11,0] = 0x00()
                            v4 = v46 + 1;
                        }
                        if (((char)((((unsigned short)v4 & 7) * 0x800 | (unsigned short)v47 & 0x4700) >> 8) & 1) && g_5f318c->field_c > 3 && g_5f318c->field_c < 10)
                        {
                            g_5f31b8->field_10 = a0;
                            p->field_14 = g_5f31b8;
                            g_5f31b8->field_18 = p;
                            g_5f31b8->field_14 = g_5f318c;
                            g_5f318c->field_18 = g_5f31b8;
                            g_5f317c->field_8 = g_5f317c->field_8 + 1;
                            v48 = g_5f31b8;
                            if (v11)
                                g_5f31b8 = 28 + (char *)g_5f31b8 + v12;
                            else
                                g_5f31b8 = 28 + (char *)g_5f31b8 + g_4eb048[g_5f31b8->field_c];
                            return v48;
                        }
                        p = g_5f318c;
                        g_5f318c = p->field_14;
                    } while (g_5f318c);
                }
            }
        }
        g_5f3194 = g_5f317c->field_4;
        g_5f317c->field_8 = g_5f317c->field_8 + 1;
        g_5f31b8->field_10 = a0;
        g_5f317c->field_4 = g_5f31b8;
        g_5f3194->field_14 = g_5f317c->field_4;
        if (v11)
            g_5f31b8 = 28 + (char *)g_5f31b8 + v12;
        else
            g_5f31b8 = 28 + (char *)g_5f31b8 + g_4eb048[g_5f31b8->field_c];
        g_5f3194 = g_5f3194->field_14;
        g_5f3194->field_14 = NULL;
        return g_5f3194;
    }
}
