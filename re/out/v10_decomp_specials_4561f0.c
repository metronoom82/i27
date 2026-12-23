// specials_4561f0 @ 0x4561f0 size=1078
typedef struct struct_6 {
    struct struct_6 *field_0;
    char padding_4[1068];
    struct struct_6 *field_430;
} struct_6;

typedef struct struct_2 {
    struct struct_1 *field_0;
    int field_4;
    char padding_8[72];
    int field_50;
    char padding_54[84];
    unsigned int field_a8;
} struct_2;

typedef struct struct_3 {
    struct struct_3 *field_0;
    char padding_4[1068];
    struct struct_3 *field_430;
} struct_3;

typedef struct struct_5 {
    char padding_0[4];
    unsigned int field_4;
    char padding_8[28];
    struct struct_4 *field_24;
    unsigned int field_28;
    char padding_2c[36];
    int field_50;
    char padding_54[84];
    unsigned int field_a8;
} struct_5;

typedef struct struct_1 {
    char padding_0[112];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_4 {
    struct struct_4 *field_0;
    char padding_4[1068];
    struct struct_4 *field_430;
} struct_4;

typedef struct struct_0 {
    struct struct_0 *field_0;
    char padding_4[1068];
    struct struct_0 *field_430;
} struct_0;

extern struct_3 *g_4db470;
extern unsigned int g_4dc2b4;
extern unsigned int g_4dc2b8;
extern unsigned int g_55f9d4[4];
extern unsigned int g_55f9d8[4];
extern unsigned int g_55f9e8[4];
extern unsigned int g_55fa0c[4];
extern unsigned int g_566950;
extern unsigned int g_56f780[4];
extern unsigned int g_56f784[4];
extern unsigned int g_570a70;
extern char g_570aa0;
extern int g_5e0780;

struct_6 * sub_4561f0(unsigned int a0)
{
    unsigned int *ptr5;  // edi
    unsigned int *i;  // eax
    unsigned int v21;  // edx
    unsigned int v22;  // edi
    struct_2 *iter;  // ecx
    struct_2 *ptr6;  // eax
    unsigned int v25;  // ebx
    struct_6 *ptr9;  // eax
    struct_6 *v27;  // edx
    unsigned int v28;  // ecx
    struct_5 *ptr;  // esi
    unsigned int cur;  // edi
    unsigned int v13;  // ecx
    unsigned int v31;  // ftop
    unsigned int v32;  // ebx
    unsigned int v33;  // ftop
    unsigned int v34;  // eax
    unsigned int p;  // ebp
    int v36;  // ecx
    struct_5 *v37;  // eax
    unsigned int v38;  // ebx
    int v39;  // ecx
    struct_6 *ptr10;  // eax
    unsigned int addr;  // edx
    unsigned int v41[4];  // ecx
    unsigned int idx4;  // eax
    char *v43;  // eax
    unsigned int v44;  // eax
    unsigned int v45;  // eax
    unsigned int v46;  // eax
    unsigned int v47;  // eax
    struct_6 *v15;  // edx
    unsigned int v16;  // ecx
    struct_2 *ptr11;  // esi
    struct_6 *v19;  // eax
    unsigned int ptr12;  // eax
    unsigned int v0[4];  // [bp-0x5c]
    int v1;  // [bp-0x54]
    int v2;  // [bp-0x50]
    int v3;  // [bp-0x4c]
    int v4;  // [bp-0x48]
    int v5;  // [bp-0x44]
    struct_6 *j;  // [bp-0x40]
    struct_5 *node;  // [bp-0x3c]
    unsigned int v8;  // [bp-0x38]
    struct_5 *ptr8;  // [bp-0x34]
    char v10;  // [bp-0x30], Other Possible Types: unsigned int

    sub_4392b0(&g_570a70, v2, v3, v4, v5);
    ptr5 = &g_570a70;
    i = sub_4391c0(&v10, 0, 0, 0);
    for (v13 = 12; v13; i += 1)
    {
        v13 -= 1;
        *(ptr5) = *(i);
        ptr5 += 1;
    }
    ptr10 = sub_423fc0();
    if (ptr10)
    {
        ptr10 = ptr10->field_0;
        v15 = NULL;
        if (*((int *)&g_570aa0) > NULL)
        {
            v16 = &g_566950;
            do
            {
                if (*((int *)v16) == ptr10)
                    goto LABEL_45625a;
            } while ((v16 += 712, v15 += 1, *((int *)&g_570aa0) > v15));
        }
        v15 = 0xffffffff;
LABEL_45625a:
        if (v15 == 0xffffffff || (ptr10 = (struct_6 *)*((int *)&g_570aa0), v15 >= *((int *)&g_570aa0)))
            goto LABEL_45627a;
        ptr10 = v15 * 5;
        ptr11 = 0x8 * v15 + 0x40 * v15 + 0x80 * ptr10 + (char *)&g_566950;
    }
    else
    {
LABEL_45627a:
        ptr11 = NULL;
    }
    if (!ptr11)
        return ptr10;
    if (g_5e0780 >= 6)
        g_4dc2b4 = 0;
    else
        g_4dc2b4 = 1;
    sub_42e2d0(sub_42e370(ptr11->field_0));
    g_4db470 = sub_42e370(ptr11->field_0, 5092400 + 13 * g_4dc2b4);
    v19 = sub_42e320(g_4db470, 1);
    if (!g_4db470)
        return v19;
    ptr12 = ptr11->field_0->field_70;
    if (!ptr12)
        return ptr12;
    *((struct_3 **)(ptr12 + 1072)) = g_4db470;
    if (!g_4dc2b8 || a0)
    {
        v21 = 0;
        v22 = 0;
        if (ptr11->field_50 > 0)
        {
            iter = &ptr11->padding_8[32];
            ptr6 = &ptr11->field_a8;
            do
            {
                v25 = ptr6->field_0;
                iter->field_0 = 0;
                if (v25 != 4294967295 && !v22)
                {
                    v22 = 1;
                    ptr11->field_4 = v21;
                    iter->field_0 = 1;
                }
            } while ((iter += 4, ptr6 += 88, v21 += 1, ptr11->field_50 > v21));
        }
        g_4dc2b8 = 1;
    }
    ptr9 = sub_423fc0();
    if (ptr9)
    {
        ptr9 = ptr9->field_0;
        v27 = NULL;
        if (*((int *)&g_570aa0) > NULL)
        {
            v28 = &g_566950;
            do
            {
                if (*((int *)v28) == ptr9)
                    goto LABEL_45639f;
            } while ((v28 += 712, v27 += 1, v27 < *((int *)&g_570aa0)));
        }
        v27 = 0xffffffff;
LABEL_45639f:
        if (v27 == 0xffffffff || (ptr9 = (struct_6 *)*((int *)&g_570aa0), *((int *)&g_570aa0) <= v27))
            goto LABEL_4563bf;
        ptr9 = v27 * 5;
        ptr = 0x8 * v27 + 0x40 * v27 + 0x80 * ptr9 + (char *)&g_566950;
    }
    else
    {
LABEL_4563bf:
        ptr = NULL;
    }
    cur = 0;
    if (!ptr)
    {
        return ptr9;
    }
    else if (g_4db470)
    {
        j = NULL;
        ptr->field_24 = 0;
        if (ptr->field_50 > NULL)
        {
            node = &ptr->field_28;
            v8 = 0;
            ptr8 = &ptr->field_a8;
            do
            {
                v32 = (unsigned int)ptr8->padding_0;
                v10 = sub_496200();
                v33 = v31 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v31 = v33 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v31 = v33 - 1;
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
                v34 = sub_496690();
                sub_481420(g_4db470, 5092400 + 13 * g_4dc2b4, 5095384 + v8 + g_4dc2b4, (char *)(5095464 + 16 * v34 + g_4dc2b4), &g_570a70);
                if (v32 != 4294967295)
                {
                    p = v32 * 80;
                    if (*((int *)(p + (char *)&g_55fa0c[0])) == 4 || *((int *)(p + (char *)&g_55fa0c[0])) == 1)
                        ptr->field_24 = (char *)&j->field_0 + 1;
                    sub_456c10(ptr, j, v32, 1);
                    v36 = 0;
                    v37 = &ptr->field_4;
                    v10 = v32;
                    do
                    {
                        if (v37->padding_0 == *((int *)(p + (char *)&g_55f9d4[0])))
                        {
                            v38 = v10;
                            *((unsigned int *)&node->padding_0[0]) = 1;
                            goto LABEL_4564c4;
                        }
                    } while ((v37 += 4, v36 = (int)(v36 + 1), v36 < 5));
                    v38 = v10;
                    *((unsigned int *)&node->padding_0[0]) = 0;
LABEL_4564c4:
                    v39 = 0;
                    if (*((int *)(p + (char *)&g_55fa0c[0])) == 4)
                        v39 = 1;
                    if (node->padding_0 == 1)
                    {
                        v1 = 1;
                        addr = *((int *)(p + (char *)&g_55f9e8[0])) * 136;
                        v41 = *((int *)(addr + (char *)&g_56f784[0]));
                        v0 = *((int *)(addr + (char *)&g_56f780[0]));
                    }
                    else
                    {
                        v1 = 0;
                        idx4 = *((int *)(p + (char *)&g_55f9e8[0])) * 17;
                        v0 = g_56f780[2 * idx4];
                        v41 = g_56f784[2 * idx4];
                    }
                    v43 = sub_4569b0(v41, v0, v39, v1);
                    if (v43 && *(v43))
                        sub_481420(g_4db470, 5092400 + 13 * g_4dc2b4, 5095624 + g_4dc2b4 + v8, v43, &g_570a70);
                    v44 = *((int *)(p + (char *)&g_55f9d8[0]));
                    *((int *)(5096024 + cur)) = *((int *)(p + (char *)&g_55f9d8[0])) % 10;
                    v45 = v44 / 10;
                    *((int *)(5096048 + cur)) = v45 % 10;
                    v46 = v45 / 10;
                    *((int *)(5096072 + cur)) = v46 % 10;
                    *((int *)(5096096 + cur)) = (int)(v46 / 10) % 10;
                    sub_456cf0(ptr, j, v38, 1);
                }
                cur += 4;
                node = &node->field_4;
                v8 += 16;
                ptr8 = &ptr8->padding_54[4];
                j = (char *)&j->field_0 + 1;
            } while (ptr->field_50 > j);
        }
        v47 = ptr->field_24;
        if (v47 != 4294967295)
            return v47;
        ptr->field_24 = (char *)&j->field_0 + 1;
        return v47;
    }
    else
    {
        return g_4db470;
    }
}
