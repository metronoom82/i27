// physics_g @ 0x4352e0 size=1034
typedef struct struct_3 {
    struct struct_1 *field_0;
    char padding_4[16];
    unsigned int field_14;
    unsigned int field_18;
    char padding_1c[4];
    struct struct_2 *field_20;
} struct_3;

typedef struct struct_2 {
    char padding_0[12];
    int field_c;
} struct_2;

typedef struct struct_14 {
    char padding_0[92];
    struct struct_15 *field_5c;
    char padding_60[4];
    struct struct_12 *field_64;
    char padding_68[4];
    unsigned int field_6c;
} struct_14;

typedef struct struct_10 {
    char padding_0[20];
    struct struct_9 *field_14;
} struct_10;

typedef struct struct_9 {
    char padding_0[48];
    struct struct_9 *field_30;
} struct_9;

typedef struct struct_5 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_5 *field_40;
    struct struct_5 *field_44;
} struct_5;

typedef struct struct_22 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_22 *field_40;
    struct struct_22 *field_44;
} struct_22;

typedef struct struct_12 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[67];
    struct struct_13 *field_5c;
    struct struct_12 *field_60;
    unsigned int field_64;
} struct_12;

typedef struct struct_11 {
    char padding_0[4];
    unsigned int field_4;
} struct_11;

typedef struct struct_18 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[67];
    struct struct_19 *field_5c;
} struct_18;

typedef struct struct_17 {
    char padding_0[4];
    unsigned int field_4;
} struct_17;

typedef struct struct_6 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_6 *field_40;
    struct struct_6 *field_44;
} struct_6;

typedef struct struct_8 {
    char padding_0[4];
    int field_4;
    int field_8;
    char field_c;
    char padding_d[15];
    unsigned int field_1c;
    unsigned int field_20;
    char padding_24[24];
    unsigned int field_3c;
    struct struct_7 *field_40;
    struct struct_7 *field_44;
    char field_48;
} struct_8;

typedef struct struct_1 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[67];
    struct struct_0 *field_5c;
} struct_1;

typedef struct struct_15 {
    char padding_0[20];
    struct struct_16 *field_14;
} struct_15;

typedef struct struct_13 {
    char padding_0[4];
    unsigned int field_4;
} struct_13;

typedef struct struct_19 {
    char padding_0[4];
    unsigned int field_4;
} struct_19;

typedef struct struct_7 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_7 *field_40;
    struct struct_7 *field_44;
} struct_7;

typedef struct struct_0 {
    char padding_0[4];
    unsigned int field_4;
} struct_0;

typedef struct struct_16 {
    char padding_0[48];
    struct struct_16 *field_30;
} struct_16;

typedef struct struct_4 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_4 *field_40;
    struct struct_4 *field_44;
} struct_4;

extern unsigned int g_5509e0;
extern struct_4 *g_5509e4;
extern void g_5509f0;
extern unsigned int g_550a04;
extern int g_550a08;
extern struct_5 *g_550a50;
extern unsigned int g_58dcb0;
extern unsigned int g_58dcb4;

struct_3 * sub_4352e0(struct_3 *addr, unsigned int a1)
{
    struct_3 *v10;  // edx
    struct_9 *iter;  // ebx
    unsigned int n;  // ftop
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v24;  // ftop
    struct_12 *node;  // ebp
    unsigned int *i0;  // eax
    char ptr3[4];  // edi
    unsigned int v28;  // ecx
    struct_3 *p;  // eax
    unsigned int *i;  // eax
    struct_18 *v30;  // esi
    struct_5 *l;  // edx
    unsigned int ptr10;  // esi
    struct_6 **ptr4;  // eax
    void* ptr9;  // edi
    struct_8 *ptr;  // ebx
    unsigned int v36;  // ebp
    unsigned int v37;  // eax
    unsigned int v38;  // edi
    unsigned int v39;  // esi
    char ptr6[4];  // edi
    unsigned int v14;  // ecx
    char m[4];  // esi
    char ptr7[4];  // edi
    unsigned int v17;  // ecx
    struct_5 *cur;  // edi
    unsigned int v19;  // ftop
    char v0;  // [bp-0x524]
    struct_14 *ptr12;  // [bp-0x4d4]
    unsigned int v2;  // [bp-0x4d0]
    unsigned int v3;  // [bp-0x4cc]
    unsigned int v4;  // [bp-0x4c8]
    int v5;  // [bp-0x4c4]
    char v6;  // [bp-0x4c0], Other Possible Types: int, unsigned int
    unsigned int v7[16];  // [bp-0x480]
    char v8;  // [bp-0x440]
    char v9;  // [bp-0x400]

    *((unsigned int *)&g_5509f0) = a1;
    g_550a08 = addr->field_14;
    g_5509e0 = g_58dcb0;
    v10 = addr;
    g_5509e4 = g_58dcb4;
    g_550a50 = 0;
    if (v10->field_20)
    {
        v3 = 0;
        if (v10->field_20->field_c > 0)
        {
            v2 = 0;
            do
            {
                ptr12 = *((int *)&addr->field_20[1].padding_0[v2]);
                if (ptr12->field_6c != 52)
                {
                    v4 = &ptr12->padding_0[24];
                    sub_43a7c0(ptr12);
                    g_550a04 = 0;
                    sub_47dc70(ptr12, g_550a08);
                    if (ptr12->field_5c)
                    {
                        iter = ptr12->field_5c->field_14;
                        if (iter)
                        {
                            i = sub_4527c0(&v6, v4, *((int *)&g_5509f0) + 64);
                            ptr6 = &v8;
                            for (v14 = 16; v14; i += 1)
                            {
                                v14 -= 1;
                                *((unsigned int *)&ptr6[0]) = *(i);
                                ptr6 += 1;
                            }
                            if (iter)
                            {
                                do
                                {
                                    m = &v8;
                                    ptr7 = &v0;
                                    for (v17 = 16; v17; m += 1)
                                    {
                                        v17 -= 1;
                                        *(ptr7) = *(m);
                                        ptr7 += 1;
                                    }
                                    v5 = sub_4351f0(iter);
                                    if (!g_550a50)
                                    {
                                        g_550a50 = g_5509e4;
                                    }
                                    else
                                    {
                                        cur = g_550a50;
                                        for (n = v19; true; n = v24)
                                        {
                                            v21 = n - 1;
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
                                            [D] PutI(72:F64x8)[t12,0] = t13()
                                            [D] PutI(136:I8x8)[t12,0] = 0x01()
                                            [D] PutI(72:F64x8)[t26,0] = t29()
                                            [D] PutI(136:I8x8)[t26,0] = 0x01()
                                            [D] PutI(72:F64x8)[t37,0] = t38()
                                            [D] PutI(136:I8x8)[t37,0] = 0x01()
                                            [D] PutI(72:F64x8)[t51,0] = t54()
                                            [D] PutI(136:I8x8)[t51,0] = 0x01()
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
                                            v24 = v22 + 1;
                                            if (!((char)((((unsigned short)v24 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                                            {
                                                if (cur->field_40)
                                                {
                                                    cur = cur->field_40;
                                                }
                                                else
                                                {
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
                                                    cur->field_44 = g_5509e4;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    g_5509e4 = v5;
                                    iter = iter->field_30;
                                } while (iter);
                            }
                        }
                    }
                    node = ptr12->field_64;
                    if (node)
                    {
                        do
                        {
                            i0 = sub_4527c0(&v9, (struct struct_12 *)&node->field_18, v4);
                            ptr3 = &v7;
                            for (v28 = 16; v28; i0 += 1)
                            {
                                v28 -= 1;
                                *((unsigned int *)&ptr3[0]) = *(i0);
                                ptr3 += 1;
                            }
                            if (!(1 & node->field_10) && sub_47dc70(node, g_550a08) == 1 && node->field_5c && node->field_5c->field_4)
                                sub_434a40(node, &v7, *((int *)&g_5509f0));
                            if (node->field_64)
                                sub_434e70(node->field_64, &v7);
                            node = node->field_60;
                        } while (node);
                    }
                }
            } while ((v2 += 16, v3 += 1, addr->field_20->field_c > v3));
        }
    }
    p = addr;
    g_550a04 = p->field_18;
    v30 = p->field_0;
    if (!((char)v30->field_10 & 1) && sub_47dc70(v30, g_550a08) == 1 && v30->field_5c && v30->field_5c->field_4)
        sub_434a40(v30, &v30->field_18, *((int *)&g_5509f0));
    l = g_550a50;
    if (g_550a50)
    {
        ptr10 = 0;
        while (true)
        {
            ptr4 = &(&v9)[4 * ptr10];
            do
            {
                *(ptr4) = l;
                ptr4 += 1;
                ptr10 += 1;
            } while ((l = (struct_5 *)(l->field_3c <= 0x80000000 ? l->field_44 : l->field_40), l));
            ptr9 = &(&v9)[4 * ptr10];
            do
            {
                if (ptr9 == &v9)
                    goto LABEL_435676;
                ptr = (int)ptr9[4];
                ptr9 -= 4;
                ptr10 -= 1;
                if (ptr->field_4)
                {
                    v6 = ptr->field_1c;
                    v36 = ptr->field_20 | 16;
                    if (((char)v36 & 4))
                    {
                        if (!ptr->field_c || (v6 = sub_47c320(ptr->field_8, ptr + 12), v37 = 1, !v6))
                            v37 = 0;
                        if (!v37)
                            v36 &= 4294967275;
                    }
                    sub_43d730(*((int *)&g_5509f0), &ptr->field_48, ptr->field_4, v6, v36);
                }
                l = (ptr->field_3c <= 0x80000000 ? ptr->field_40 : ptr->field_44);
            } while (!l);
        }
    }
LABEL_435676:
    v38 = 0;
    if (addr->field_20)
    {
        v39 = 0;
        if (addr->field_20->field_c > 0)
        {
            do
            {
                if (*((int *)(*((int *)&addr->field_20[1].padding_0[v38]) + 108)) == 52)
                    sub_48cef0(*((int *)(*((int *)(*((int *)&addr->field_20[1].padding_0[v38]) + 112)) + 20)), a1);
            } while ((v38 += 16, v39 += 1, addr->field_20->field_c > v39));
        }
    }
    addr->field_20 = NULL;
    return addr;
}
