// physics_h @ 0x4356f0 size=1175
typedef struct struct_6 {
    struct struct_4 *field_0;
    char padding_4[16];
    unsigned int field_14;
    unsigned int field_18;
    char padding_1c[4];
    struct struct_5 *field_20;
} struct_6;

typedef struct struct_3 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[67];
    struct struct_2 *field_5c;
    struct struct_3 *field_60;
    int field_64;
} struct_3;

typedef struct struct_4 {
    char padding_0[92];
    struct struct_1 *field_5c;
    char padding_60[4];
    struct struct_3 *field_64;
} struct_4;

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

typedef struct struct_2 {
    char padding_0[4];
    unsigned int field_4;
} struct_2;

typedef struct struct_5 {
    char padding_0[12];
    int field_c;
} struct_5;

typedef struct struct_19 {
    char padding_0[92];
    struct struct_14 *field_5c;
    char padding_60[4];
    struct struct_18 *field_64;
    char padding_68[4];
    unsigned int field_6c;
} struct_19;

typedef struct struct_14 {
    char padding_0[20];
    struct struct_13 *field_14;
} struct_14;

typedef struct struct_13 {
    char padding_0[48];
    struct struct_13 *field_30;
} struct_13;

typedef struct struct_18 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[67];
    struct struct_17 *field_5c;
    struct struct_18 *field_60;
    unsigned int field_64;
} struct_18;

typedef struct struct_17 {
    char padding_0[4];
    unsigned int field_4;
} struct_17;

typedef struct struct_8 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_8 *field_40;
    struct struct_8 *field_44;
} struct_8;

typedef struct struct_10 {
    char padding_0[4];
    int field_4;
    int field_8;
    char field_c;
    char padding_d[15];
    unsigned int field_1c;
    unsigned int field_20;
    char padding_24[24];
    unsigned int field_3c;
    struct struct_9 *field_40;
    struct struct_9 *field_44;
    char field_48;
} struct_10;

typedef struct struct_9 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_9 *field_40;
    struct struct_9 *field_44;
} struct_9;

extern unsigned int g_5509e0;
extern unsigned int g_5509e4;
extern void g_5509f0;
extern unsigned int g_550a04;
extern int g_550a08;
extern struct_7 *g_550a50;
extern unsigned int g_58dcb0;
extern unsigned int g_58dcb4;

struct_6 * sub_4356f0(struct_6 *ptr, unsigned int a1)
{
    struct_4 *addr;  // ebx
    struct_0 *cur;  // ebp
    unsigned int *m;  // eax
    char ptr5[4];  // edi
    unsigned int v20;  // ecx
    struct_19 *ptr16;  // ebx
    struct_13 *iter;  // ebp
    unsigned int *n;  // eax
    char ptr6[4];  // edi
    unsigned int v25;  // ecx
    char i3[4];  // esi
    char ptr7[4];  // edi
    unsigned int *i;  // eax
    unsigned int v28;  // ecx
    int v29;  // eax
    struct_18 *node;  // ebp
    unsigned int *i4;  // eax
    char ptr8[4];  // edi
    unsigned int v33;  // ecx
    struct_7 *i2;  // edx
    unsigned int ptr14;  // esi
    struct_8 **ptr9;  // eax
    void* ptr13;  // edi
    char ptr10[4];  // edi
    struct_10 *p;  // ebx
    unsigned int v39;  // ebp
    unsigned int v40;  // eax
    unsigned int v41;  // edi
    int v42;  // esi
    unsigned int v12;  // ecx
    char l[4];  // esi
    char ptr12[4];  // edi
    unsigned int v15;  // ecx
    int v16;  // eax
    struct_3 *ptr3;  // ebp
    char v0;  // [bp-0x51c]
    unsigned int v1;  // [bp-0x4cc]
    unsigned int v2;  // [bp-0x4c8]
    int v3;  // [bp-0x4c4]
    unsigned int v4[16];  // [bp-0x4c0]
    unsigned int v5[16];  // [bp-0x480]
    char v6;  // [bp-0x440]
    char v7;  // [bp-0x400]

    if (!ptr->field_0->field_64)
        return ptr;
    *((unsigned int *)&g_5509f0) = a1;
    g_550a08 = ptr->field_14;
    g_550a04 = ptr->field_18;
    g_5509e0 = g_58dcb0;
    g_5509e4 = g_58dcb4;
    g_550a50 = 0;
    addr = ptr->field_0;
    sub_43a7c0(addr);
    v1 = &addr->padding_0[24];
    sub_47dc70(addr, g_550a08);
    if (addr->field_5c)
    {
        cur = addr->field_5c->field_14;
        if (cur)
        {
            i = sub_4527c0(&v7, v1, *((int *)&g_5509f0) + 64);
            ptr10 = &v4;
            for (v12 = 16; v12; i += 1)
            {
                v12 -= 1;
                *((unsigned int *)&ptr10[0]) = *(i);
                ptr10 += 1;
            }
            if (cur)
            {
                do
                {
                    l = &v4;
                    ptr12 = &v0;
                    for (v15 = 16; v15; l += 1)
                    {
                        v15 -= 1;
                        *(ptr12) = *(l);
                        ptr12 += 1;
                    }
                    v16 = sub_4351f0(cur);
                    if (!g_550a50)
                        g_550a50 = g_5509e4;
                    else
                        sub_435b90(g_5509e4);
                    g_5509e4 = v16;
                    cur = cur->field_30;
                } while (cur);
            }
        }
    }
    ptr3 = addr->field_64;
    if (ptr3)
    {
        do
        {
            m = sub_4527c0(&v7, (struct struct_3 *)&ptr3->field_18, v1);
            ptr5 = &v4;
            for (v20 = 16; v20; m += 1)
            {
                v20 -= 1;
                *((unsigned int *)&ptr5[0]) = *(m);
                ptr5 += 1;
            }
            if (!(1 & ptr3->field_10) && sub_47dc70(ptr3, g_550a08) == 1 && ptr3->field_5c && ptr3->field_5c->field_4)
                sub_434a40(ptr3, &v4, *((int *)&g_5509f0));
            if (ptr3->field_64)
                sub_434e70(ptr3->field_64, &v4);
            ptr3 = ptr3->field_60;
        } while (ptr3);
    }
    if (ptr->field_20)
    {
        v3 = 0;
        if (ptr->field_20->field_c > 0)
        {
            v2 = 0;
            do
            {
                ptr16 = *((int *)&ptr->field_20[1].padding_0[v2]);
                if (ptr16->field_6c != 52)
                {
                    sub_43a7c0(ptr16);
                    g_550a04 = 0;
                    v1 = &ptr16->padding_0[24];
                    sub_47dc70(ptr16, g_550a08);
                    if (ptr16->field_5c)
                    {
                        iter = ptr16->field_5c->field_14;
                        if (iter)
                        {
                            n = sub_4527c0(&v4, v1, *((int *)&g_5509f0) + 64);
                            ptr6 = &v6;
                            for (v25 = 16; v25; n += 1)
                            {
                                v25 -= 1;
                                *((unsigned int *)&ptr6[0]) = *(n);
                                ptr6 += 1;
                            }
                            if (iter)
                            {
                                do
                                {
                                    i3 = &v6;
                                    ptr7 = &v0;
                                    for (v28 = 16; v28; i3 += 1)
                                    {
                                        v28 -= 1;
                                        *(ptr7) = *(i3);
                                        ptr7 += 1;
                                    }
                                    v29 = sub_4351f0(iter);
                                    if (!g_550a50)
                                        g_550a50 = g_5509e4;
                                    else
                                        sub_435b90(g_5509e4);
                                    g_5509e4 = v29;
                                    iter = iter->field_30;
                                } while (iter);
                            }
                        }
                    }
                    node = ptr16->field_64;
                    if (node)
                    {
                        do
                        {
                            i4 = sub_4527c0(&v7, (struct struct_18 *)&node->field_18, v1);
                            ptr8 = &v5;
                            for (v33 = 16; v33; i4 += 1)
                            {
                                v33 -= 1;
                                *((unsigned int *)&ptr8[0]) = *(i4);
                                ptr8 += 1;
                            }
                            if (!(1 & node->field_10) && sub_47dc70(node, g_550a08) == 1 && node->field_5c && node->field_5c->field_4)
                                sub_434a40(node, &v5, *((int *)&g_5509f0));
                            if (node->field_64)
                                sub_434e70(node->field_64, &v5);
                            node = node->field_60;
                        } while (node);
                    }
                }
            } while ((v2 += 16, v3 = (int)(v3 + 1), ptr->field_20->field_c > v3));
        }
    }
    i2 = g_550a50;
    if (g_550a50)
    {
        ptr14 = 0;
        while (true)
        {
            ptr9 = &(&v7)[4 * ptr14];
            do
            {
                *(ptr9) = i2;
                ptr9 += 1;
                ptr14 += 1;
            } while ((i2 = (struct_7 *)(i2->field_3c <= 0x80000000 ? i2->field_44 : i2->field_40), i2));
            ptr13 = &(&v7)[4 * ptr14];
            do
            {
                if (ptr13 == &v7)
                    goto LABEL_435b13;
                p = (int)ptr13[4];
                ptr13 -= 4;
                ptr14 -= 1;
                if (p->field_4)
                {
                    v4 = (unsigned int (32 bits)[16])p->field_1c;
                    v39 = p->field_20 | 16;
                    if (((char)v39 & 4))
                    {
                        if (!p->field_c || (v4 = (unsigned int (32 bits)[16])sub_47c320(p->field_8, p + 12), v40 = 1, !v4))
                            v40 = 0;
                        if (!v40)
                            v39 &= 4294967275;
                    }
                    sub_43d730(*((int *)&g_5509f0), &p->field_48, p->field_4, v4, v39);
                }
                i2 = (p->field_3c <= 0x80000000 ? p->field_40 : p->field_44);
            } while (!i2);
        }
    }
LABEL_435b13:
    v41 = 0;
    if (ptr->field_20)
    {
        v42 = 0;
        if (ptr->field_20->field_c > 0)
        {
            do
            {
                if (*((int *)(*((int *)&ptr->field_20[1].padding_0[v41]) + 108)) == 52)
                    sub_48cef0(*((int *)(*((int *)(*((int *)&ptr->field_20[1].padding_0[v41]) + 112)) + 20)), a1);
            } while ((v41 += 16, v42 = (int)(v42 + 1), ptr->field_20->field_c > v42));
        }
    }
    ptr->field_20 = NULL;
    return ptr;
}
