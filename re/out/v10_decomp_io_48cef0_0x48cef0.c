// io_48cef0 @ 0x48cef0 size=458
typedef struct struct_5 {
    char padding_0[4];
    unsigned int field_4;
    char padding_8[4];
    unsigned int field_c;
    char padding_10[4];
    struct struct_4 *field_14;
} struct_5;

typedef struct struct_3 {
    char padding_0[28];
    struct struct_2 *field_1c;
} struct_3;

typedef struct struct_2 {
    char padding_0[20];
    unsigned int field_14;
    char padding_18[40];
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    char padding_58[4];
    struct struct_1 *field_5c;
} struct_2;

typedef struct struct_1 {
    char padding_0[4];
    int field_4;
    char padding_8[4];
    int field_c;
    char padding_10[4];
    struct struct_0 *field_14;
} struct_1;

typedef struct struct_0 {
    char padding_0[4];
    int field_4;
    char field_8;
    char padding_9[19];
    char field_1c;
    char field_1d;
    char field_1e;
    char padding_1f[1];
    char field_20;
    char padding_21[15];
    struct struct_0 *field_30;
    char padding_34[12];
    unsigned int field_40;
    char padding_44[4];
    unsigned int field_48;
    unsigned int field_4c;
    char field_50;
} struct_0;

typedef struct struct_4 {
    char padding_0[4];
    unsigned int field_4;
    char field_8;
    char padding_9[19];
    char field_1c;
    char field_1d;
    char field_1e;
    char padding_1f[1];
    char field_20;
    char padding_21[15];
    struct struct_4 *field_30;
    char padding_34[12];
    unsigned int field_40;
    char padding_44[4];
    unsigned int field_48;
    unsigned int field_4c;
    char field_50;
} struct_4;

extern int g_58c4a0;
extern unsigned int g_58c4c8;
extern unsigned int g_58c4cc;
extern unsigned int g_58c4d0;
extern unsigned int g_58c4d4;
extern unsigned int g_58c4d8;
extern unsigned int g_58c4dc;
extern int g_58dcb0;

struct_5 * sub_48cef0(struct_3 *ptr7, int a1)
{
    struct_2 *p;  // ecx
    struct_5 *flag;  // eax
    int k;  // eax
    void* iter;  // edi
    unsigned int ptr6;  // edx
    unsigned int v22;  // ebx
    void* ptr;  // ebx
    unsigned int idx5[3];  // eax
    unsigned int v25;  // edx
    unsigned int v26;  // ecx
    unsigned int v27[4];  // edi
    unsigned int v28;  // edi
    struct_1 *v11;  // eax
    unsigned int v29;  // eax
    unsigned int v30;  // eax
    struct_5 *v31;  // eax
    struct_2 *addr;  // eax
    struct_1 *ptr8;  // ebx
    unsigned int *i;  // eax
    char node[4];  // edi
    unsigned int v16;  // ecx
    struct_5 *v17;  // eax
    struct_0 *cur;  // esi
    int v0;  // [bp-0x218]
    int v1;  // [bp-0x214]
    int v2;  // [bp-0x210]
    int v3;  // [bp-0x20c]
    int v4;  // [bp-0x204]
    char v5;  // [bp-0x200], Other Possible Types: int
    char v6;  // [bp-0x1c0]
    char v7;  // [bp-0x180]
    char v8;  // [bp-0x174]

    p = ptr7->field_1c;
    flag = sub_47dc70(p, 0, v0, v1, v2, v3, p);
    if (flag != 0x1)
        return flag;
    v11 = p->field_5c;
    if (!v11)
    {
        return v11;
    }
    else if (v11->field_4 >= 3)
    {
        addr = p;
        g_58c4cc = addr->field_44;
        g_58c4c8 = addr->field_40;
        g_58c4d4 = addr->field_4c;
        g_58c4d0 = addr->field_48;
        g_58c4dc = addr->field_54;
        g_58c4d8 = addr->field_50;
        ptr8 = addr->field_5c;
        i = sub_4527c0(&v5, &g_58c4a0, a1 + 64);
        node = &v6;
        for (v16 = 16; v16; i += 1)
        {
            v16 -= 1;
            *((unsigned int *)&node[0]) = *(i);
            node += 1;
        }
        v17 = sub_452740(g_58dcb0, ptr8->field_c, ptr8->field_4, &v6);
        cur = ptr8->field_14;
        if (!cur)
            return v17;
        do
        {
            k = cur->field_4;
            v4 = k;
            if (k > 0)
            {
                iter = &v8;
                ptr6 = &cur->field_40;
                do
                {
                    v22 = *((int *)ptr6);
                    *((int *)iter) = *((int *)(ptr6 + 8));
                    iter += 24;
                    ptr = iter - 36;
                    idx5 = v22 * 12 + g_58dcb0;
                    v25 = ptr6 + 16;
                    v26 = k - 1;
                    *((int *)&iter[20]) = *((int *)(ptr6 + 12));
                    *((unsigned int *)&iter[16]) = 1063675494;
                    *((unsigned int *)ptr) = idx5[0];
                    *((unsigned int *)&ptr[4]) = idx5[1];
                    *((unsigned int *)&ptr[8]) = idx5[2];
                    k = v26;
                    ptr6 = v25;
                } while (k != 1);
            }
            v27 = *((int *)(5070968 + 4 * cur->field_1d + 32 * cur->field_1c));
            if (cur->field_1e)
                v27 = *((int *)(5070968 + 4 * cur->field_1d + 32 * cur->field_1c)) & 4294967199 | 160;
            v28 = v27 & p->field_14 & 255;
            v5 = cur->field_8;
            if (((char)v28 & 4))
            {
                v29 = &cur->field_20;
                if (!*((char *)v29) || (v5 = (int)sub_47c320(ptr7->field_1c, v29), v30 = 1, !v5))
                    v30 = 0;
                if (!v30)
                    v28 &= 4294967275;
            }
            v31 = sub_43d730(a1, &v7, v4, v5, v28);
            cur = cur->field_30;
        } while (cur);
        return v31;
    }
    else
    {
        return v11;
    }
}
