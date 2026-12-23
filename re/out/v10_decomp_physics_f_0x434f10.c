// physics_f @ 0x434f10 size=733
typedef struct struct_12 {
    char field_0;
    char padding_1[91];
    struct struct_9 *field_5c;
    char padding_60[4];
    struct struct_11 *field_64;
} struct_12;

typedef struct struct_5 {
    struct struct_4 *field_0;
    char padding_4[16];
    unsigned int field_14;
    unsigned int field_18;
} struct_5;

typedef struct struct_4 {
    char field_0;
    char padding_1[91];
    struct struct_1 *field_5c;
    char padding_60[4];
    struct struct_3 *field_64;
} struct_4;

typedef struct struct_3 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[67];
    struct struct_2 *field_5c;
    struct struct_3 *field_60;
    struct struct_4 *field_64;
} struct_3;

typedef struct struct_1 {
    char padding_0[20];
    struct struct_0 *field_14;
} struct_1;

typedef struct struct_0 {
    char padding_0[48];
    struct struct_0 *field_30;
} struct_0;

typedef struct struct_7 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_7 *field_40;
    struct struct_7 *field_44;
} struct_7;

typedef struct struct_16 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_16 *field_40;
    struct struct_16 *field_44;
} struct_16;

typedef struct struct_2 {
    char padding_0[4];
    unsigned int field_4;
} struct_2;

typedef struct struct_13 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_13 *field_40;
    struct struct_13 *field_44;
} struct_13;

typedef struct struct_15 {
    char padding_0[4];
    int field_4;
    int field_8;
    char field_c;
    char padding_d[15];
    unsigned int field_1c;
    unsigned int field_20;
    char padding_24[24];
    unsigned int field_3c;
    struct struct_14 *field_40;
    struct struct_14 *field_44;
    char field_48;
} struct_15;

typedef struct struct_9 {
    char padding_0[20];
    struct struct_8 *field_14;
} struct_9;

typedef struct struct_11 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[67];
    struct struct_10 *field_5c;
    struct struct_11 *field_60;
    struct struct_12 *field_64;
} struct_11;

typedef struct struct_14 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_14 *field_40;
    struct struct_14 *field_44;
} struct_14;

typedef struct struct_8 {
    char padding_0[48];
    struct struct_8 *field_30;
} struct_8;

typedef struct struct_10 {
    char padding_0[4];
    unsigned int field_4;
} struct_10;

typedef struct struct_6 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_6 *field_40;
    struct struct_6 *field_44;
} struct_6;

extern unsigned int g_5509e0;
extern struct_6 *g_5509e4;
extern void g_5509f0;
extern unsigned int g_550a04;
extern int g_550a08;
extern struct_7 *g_550a50;
extern unsigned int g_58dcb0;
extern unsigned int g_58dcb4;

struct_12 * sub_434f10(struct_5 *p, unsigned int a1)
{
    struct_0 *node;  // ebx
    unsigned int *i;  // eax
    unsigned int v16;  // ftop
    unsigned int v17;  // ftop
    unsigned int v19;  // ftop
    struct_4 *addr;  // eax
    struct_3 *iter;  // ebp
    unsigned int *n;  // eax
    char ptr3[4];  // edi
    unsigned int v24;  // ecx
    struct_7 *i0;  // edx
    char ptr4[4];  // edi
    unsigned int ptr9;  // esi
    struct_13 **ptr5;  // ecx
    void* ptr8;  // edi
    struct_15 *ptr;  // ebx
    unsigned int v30;  // ebp
    unsigned int v31;  // eax
    unsigned int v9;  // ecx
    char l[4];  // esi
    char ptr7[4];  // edi
    unsigned int v12;  // ecx
    struct_7 *cur;  // edi
    unsigned int v14;  // ftop
    unsigned int m;  // ftop
    char v0;  // [bp-0x498]
    struct_4 *idx4;  // [bp-0x448]
    unsigned int v2;  // [bp-0x444]
    unsigned int v3[16];  // [bp-0x440]
    char v4;  // [bp-0x400]
    unsigned int v5;  // [bp-0x400]

    idx4 = p->field_0;
    if (!idx4->field_64)
        return idx4;
    *((unsigned int *)&g_5509f0) = a1;
    g_550a08 = p->field_14;
    g_550a04 = p->field_18;
    g_5509e0 = g_58dcb0;
    g_5509e4 = g_58dcb4;
    g_550a50 = 0;
    sub_43a7c0(idx4);
    v2 = &idx4->padding_1[23];
    sub_47dc70(idx4, g_550a08);
    if (idx4->field_5c)
    {
        node = idx4->field_5c->field_14;
        if (node)
        {
            i = sub_4527c0(&v4, v2, *((int *)&g_5509f0) + 64);
            ptr4 = &v3;
            for (v9 = 16; v9; i += 1)
            {
                v9 -= 1;
                *((unsigned int *)&ptr4[0]) = *(i);
                ptr4 += 1;
            }
            if (node)
            {
                do
                {
                    l = &v3;
                    ptr7 = &v0;
                    for (v12 = 16; v12; l += 1)
                    {
                        v12 -= 1;
                        *(ptr7) = *(l);
                        ptr7 += 1;
                    }
                    v5 = sub_4351f0(node);
                    if (!g_550a50)
                    {
                        g_550a50 = g_5509e4;
                    }
                    else
                    {
                        cur = g_550a50;
                        for (m = v14; true; m = v19)
                        {
                            v16 = m - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v17 = v16 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v17 = v16 - 1;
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
                            [D] PutI(72:F64x8)[t62,0] = t63()
                            [D] PutI(136:I8x8)[t62,0] = 0x01()
                            [D] PutI(72:F64x8)[t77,0] = t81()
                            [D] PutI(136:I8x8)[t77,0] = 0x01()
                            [D] PutI(72:F64x8)[t77,1] = t74()
                            [D] PutI(136:I8x8)[t77,1] = 0x01()
                            [D] PutI(72:F64x8)[t92,2] = t93()
                            [D] PutI(136:I8x8)[t92,2] = 0x01()
                            [D] PutI(136:I8x8)[t92,0] = 0x00()
                            [D] PutI(72:F64x8)[t112,1] = t113()
                            [D] PutI(136:I8x8)[t112,1] = 0x01()
                            [D] PutI(136:I8x8)[t112,0] = 0x00()
                            [D] PutI(72:F64x8)[t134,0] = t135()
                            [D] PutI(136:I8x8)[t134,0] = 0x01()
                            [D] PutI(136:I8x8)[t153,0] = 0x00()
                            v19 = v17 + 1;
                            if (!((char)((((unsigned short)v19 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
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
                    node = node->field_30;
                } while (node);
            }
        }
    }
    addr = idx4;
    iter = addr->field_64;
    if (iter)
    {
        do
        {
            n = sub_4527c0(&v5, (struct struct_3 *)&iter->field_18, v2);
            ptr3 = &v3;
            for (v24 = 16; v24; n += 1)
            {
                v24 -= 1;
                *((unsigned int *)&ptr3[0]) = *(n);
                ptr3 += 1;
            }
            if (!((char)iter->field_10 & 1) && sub_47dc70(iter, g_550a08) == 1 && iter->field_5c && iter->field_5c->field_4)
                sub_434a40(iter, &v3, *((int *)&g_5509f0));
            addr = iter->field_64;
            if (addr)
                addr = sub_434e70(addr, &v3);
            iter = iter->field_60;
        } while (iter);
    }
    i0 = g_550a50;
    if (!g_550a50)
        return addr;
    ptr9 = 0;
    while (true)
    {
        ptr5 = &(&v5)[ptr9];
        do
        {
            *(ptr5) = i0;
            ptr5 += 1;
            ptr9 += 1;
        } while ((i0 = (struct_7 *)(i0->field_3c <= 0x80000000 ? i0->field_44 : i0->field_40), i0));
        ptr8 = &(&v5)[ptr9];
        do
        {
            if (ptr8 == &v5)
                return &v5;
            ptr = (int)ptr8[4];
            ptr8 -= 4;
            ptr9 -= 1;
            if (ptr->field_4)
            {
                v3 = (unsigned int (32 bits)[16])ptr->field_1c;
                v30 = ptr->field_20 | 16;
                if (((char)v30 & 4))
                {
                    if (!ptr->field_c || (v3 = (unsigned int (32 bits)[16])sub_47c320(ptr->field_8, ptr + 12), v31 = 1, !v3))
                        v31 = 0;
                    if (!v31)
                        v30 &= 4294967275;
                }
                sub_43d730(*((int *)&g_5509f0), &ptr->field_48, ptr->field_4, v3, v30);
            }
            i0 = (ptr->field_3c <= 0x80000000 ? ptr->field_40 : ptr->field_44);
        } while (!i0);
    }
}
