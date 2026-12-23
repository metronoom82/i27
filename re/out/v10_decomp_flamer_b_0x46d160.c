// flamer_b @ 0x46d160 (v1.0 build)
typedef struct struct_2 {
    struct struct_2 *field_0;
    struct struct_0 *field_4;
    unsigned int field_8;
    struct struct_1 *field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    char padding_20[4];
    unsigned int field_24;
    char field_28;
    char padding_29[11];
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    char padding_44[4];
    unsigned int field_48;
    char field_4c;
    char padding_4d[59];
    unsigned int field_88;
} struct_2;

typedef struct struct_5 {
    struct struct_5 *field_0;
    struct struct_3 *field_4;
    int field_8;
    struct struct_4 *field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    char padding_20[4];
    int field_24;
    char field_28;
    char padding_29[11];
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    char padding_44[4];
    unsigned int field_48;
    char field_4c;
    char padding_4d[59];
    unsigned int field_88;
} struct_5;

typedef struct struct_6 {
    char padding_0[24];
    unsigned int field_18;
} struct_6;

typedef struct struct_7 {
    char padding_0[24];
    unsigned int field_18;
} struct_7;

typedef struct struct_0 {
    char padding_0[24];
    unsigned int field_18;
} struct_0;

typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
} struct_1;

typedef struct struct_3 {
    char padding_0[24];
    unsigned int field_18;
} struct_3;

typedef struct struct_4 {
    char padding_0[24];
    unsigned int field_18;
} struct_4;

extern struct_5 *g_4dcdac;

struct_2 * sub_46d160(struct_6 *a0, int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
    unsigned int v1;  // ebx
    unsigned int v2;  // eax
    struct_7 *v3;  // eax
    struct_6 *j;  // esi
    unsigned int cur;  // edi
    unsigned int v6;  // ecx
    struct_6 *node;  // esi
    unsigned int v8;  // ecx
    unsigned int iter;  // edi
    struct_5 *v10;  // edx
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    if (a1 >= 3)
    {
        return NULL;
    }
    else if (!g_4dcdac)
    {
        return NULL;
    }
    else
    {
        g_4dcdac->field_18 = 0;
        g_4dcdac->field_1c = 0;
        g_4dcdac->field_4 = a0;
        v2 = sub_42e6b0(a0);
        g_4dcdac->field_8 = v2;
        sub_41f440(g_4dcdac->field_4, "flamer");
        sub_41f440(g_4dcdac->field_8, "flamer");
        sub_43a1f0(a0, 1, 0x40a00000, 0, 0, 0);
        v3 = sub_41f320(0, "flamer");
        j = &a0->field_18;
        g_4dcdac->field_c = v3;
        cur = &g_4dcdac->field_c->field_18;
        v6 = 16;
        for (node = j; v6; node = &node->padding_0[4])
        {
            v6 -= 1;
            *((int *)cur) = *((int *)&node->padding_0[0]);
            cur += 4;
        }
        sub_43a1f0(g_4dcdac->field_c, 0);
        g_4dcdac->field_24 = a1;
        memset(&g_4dcdac->field_28, 0, 12);
        g_4dcdac->field_34 = 0;
        g_4dcdac->field_14 = 1;
        v8 = 16;
        for (iter = &g_4dcdac->field_48; v8; j = &j->padding_0[4])
        {
            v8 -= 1;
            *((int *)iter) = *((int *)&j->padding_0[0]);
            iter += 4;
        }
        g_4dcdac->field_10 = 1;
        g_4dcdac->field_40 = a2;
        g_4dcdac->field_38 = a3;
        g_4dcdac->field_3c = a4;
        g_4dcdac->field_88 = 0;
        v10 = g_4dcdac;
        g_4dcdac = v10->field_0;
        return v10;
    }
}
