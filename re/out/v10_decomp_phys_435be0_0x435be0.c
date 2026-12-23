// phys_435be0 @ 0x435be0 size=445
typedef struct struct_6 {
    char field_0;
    char padding_1[15];
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[67];
    struct struct_5 *field_5c;
    struct struct_6 *field_60;
    struct struct_6 *field_64;
} struct_6;

typedef struct struct_3 {
    struct struct_2 *field_0;
    char padding_4[16];
    unsigned int field_14;
    unsigned int field_18;
} struct_3;

typedef struct struct_2 {
    char padding_0[100];
    struct struct_1 *field_64;
} struct_2;

typedef struct struct_1 {
    char field_0;
    char padding_1[15];
    unsigned int field_10;
    char padding_14[4];
    char field_18;
    char padding_19[67];
    struct struct_0 *field_5c;
    struct struct_1 *field_60;
    struct struct_1 *field_64;
} struct_1;

typedef struct struct_0 {
    char padding_0[4];
    unsigned int field_4;
} struct_0;

typedef struct struct_4 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_4 *field_40;
    struct struct_4 *field_44;
} struct_4;

typedef struct struct_7 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_7 *field_40;
    struct struct_7 *field_44;
} struct_7;

typedef struct struct_9 {
    char padding_0[4];
    int field_4;
    int field_8;
    char field_c;
    char padding_d[15];
    unsigned int field_1c;
    unsigned int field_20;
    char padding_24[24];
    unsigned int field_3c;
    struct struct_8 *field_40;
    struct struct_8 *field_44;
    char field_48;
} struct_9;

typedef struct struct_5 {
    char padding_0[4];
    unsigned int field_4;
} struct_5;

typedef struct struct_8 {
    char padding_0[60];
    unsigned int field_3c;
    struct struct_8 *field_40;
    struct struct_8 *field_44;
} struct_8;

extern unsigned int g_5509e0;
extern unsigned int g_5509e4;
extern int g_5509f0;
extern unsigned int g_550a04;
extern int g_550a08;
extern struct_4 *g_550a50;
extern unsigned int g_58dcb0;
extern unsigned int g_58dcb4;

struct_6 * sub_435be0(struct_3 *p, unsigned int a1)
{
    struct_2 *addr;  // ebx
    struct_6 *v3;  // eax
    struct_9 *ptr;  // ebx
    unsigned int v13;  // ebp
    unsigned int v14;  // eax
    struct_1 *cur;  // ebp
    unsigned int *j;  // eax
    char iter[4];  // edi
    unsigned int v7;  // ecx
    struct_4 *k;  // edx
    unsigned int ptr5;  // esi
    struct_7 **node;  // eax
    void* ptr4;  // edi
    char v0;  // [bp-0x440], Other Possible Types: unsigned int
    char v1;  // [bp-0x400]

    addr = p->field_0;
    if (!addr->field_64)
        return addr->field_64;
    g_5509f0 = a1;
    g_550a08 = p->field_14;
    g_550a04 = p->field_18;
    g_5509e4 = g_58dcb4;
    g_550a50 = 0;
    g_5509e0 = g_58dcb0;
    v3 = sub_43a7c0(addr);
    cur = addr->field_64;
    if (cur)
    {
        do
        {
            j = sub_4527c0(&v1, (struct struct_1 *)&cur->field_18, (struct struct_2 *)&addr->padding_0[24]);
            iter = &v0;
            for (v7 = 16; v7; j += 1)
            {
                v7 -= 1;
                *((unsigned int *)&iter[0]) = *(j);
                iter += 1;
            }
            if (!((char)cur->field_10 & 1) && sub_47dc70(cur, g_550a08) == 1 && cur->field_5c && cur->field_5c->field_4)
                sub_434a40(cur, &v0, g_5509f0);
            v3 = cur->field_64;
            if (v3)
                v3 = sub_434e70(v3, &v0);
            cur = cur->field_60;
        } while (cur);
    }
    k = g_550a50;
    if (!g_550a50)
        return v3;
    ptr5 = 0;
    while (true)
    {
        node = &(&v1)[4 * ptr5];
        do
        {
            *(node) = k;
            node += 1;
            ptr5 += 1;
        } while ((k = (struct_4 *)(k->field_3c <= 0x80000000 ? k->field_44 : k->field_40), k));
        ptr4 = &(&v1)[4 * ptr5];
        do
        {
            if (ptr4 == &v1)
                return &v1;
            ptr = (int)ptr4[4];
            ptr4 -= 4;
            ptr5 -= 1;
            if (ptr->field_4)
            {
                v0 = ptr->field_1c;
                v13 = ptr->field_20 | 16;
                if (((char)v13 & 4))
                {
                    if (!ptr->field_c || (v0 = sub_47c320(ptr->field_8, ptr + 12), v14 = 1, !v0))
                        v14 = 0;
                    if (!v14)
                        v13 &= 4294967275;
                }
                sub_43d730(g_5509f0, &ptr->field_48, ptr->field_4, v0, v13);
            }
            k = (ptr->field_3c <= 0x80000000 ? ptr->field_40 : ptr->field_44);
        } while (!k);
    }
}
