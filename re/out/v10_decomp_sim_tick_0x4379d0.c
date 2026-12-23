// sim_tick @ 0x4379d0 size=320
typedef struct struct_3 {
    struct struct_0 *field_0;
    char padding_4[1048];
    struct struct_4 *field_41c;
    struct struct_5 *field_420;
} struct_3;

typedef struct struct_10 {
    char padding_0[1056];
    struct struct_11 *field_420;
} struct_10;

typedef struct struct_15 {
    unsigned int field_0;
} struct_15;

typedef struct struct_0 {
    char padding_0[96];
    struct struct_1 *field_60;
    char padding_64[8];
    struct struct_2 *field_6c;
} struct_0;

typedef struct struct_4 {
    unsigned int field_0;
} struct_4;

typedef struct struct_5 {
    unsigned int field_0;
} struct_5;

typedef struct struct_11 {
    unsigned int field_0;
} struct_11;

typedef struct struct_1 {
    unsigned int field_0;
} struct_1;

typedef struct struct_2 {
    unsigned int field_0;
} struct_2;

typedef struct struct_13 {
    unsigned int field_0;
} struct_13;

typedef struct struct_8 {
    unsigned int field_0;
} struct_8;

typedef struct struct_7 {
    unsigned int field_0;
} struct_7;

typedef struct struct_12 {
    char padding_0[24];
    struct struct_13 *field_18;
} struct_12;

typedef struct struct_6 {
    char padding_0[100];
    struct struct_7 *field_64;
    char padding_68[24];
    struct struct_8 *field_80;
} struct_6;

typedef struct struct_14 {
    struct struct_12 *field_0;
} struct_14;

typedef struct struct_9 {
    struct struct_6 *field_0;
} struct_9;

extern char g_4d613c;
extern struct_3 *g_4d6540;
extern struct_9 *g_4d6544;
extern unsigned int g_4d6548;
extern struct_14 *g_4d654c;
extern unsigned int g_550e84;
extern unsigned int g_550e88;
extern unsigned int g_550eac;
extern unsigned int g_58dcbc;

unsigned int sub_4379d0(void)
{
    unsigned int v8;  // ecx
    unsigned int v9;  // ebx
    unsigned int v10;  // esi
    unsigned int v11;  // edi
    unsigned int *cur;  // edi
    unsigned int ptr[249];  // esi
    unsigned int v14;  // edi
    struct_10 *v0;  // [bp-0x28]
    struct_3 *v1;  // [bp-0x14]
    unsigned int v2;  // [bp-0x10]
    unsigned int v3[249];  // [bp-0xc], Other Possible Types: unsigned int
    unsigned int v4;  // [bp-0x8]
    unsigned int v5[249];  // [bp-0x4]
    unsigned int v6[249];  // [bp+0x0]

    v8 = 27;
    v4 = v9;
    v3 = v10;
    v2 = v11;
    for (cur = &g_550e88; v8; cur += 1)
    {
        v8 -= 1;
        *(cur) = 0;
    }
    g_550e88 = 108;
    v1 = g_4d6540;
    if (g_4d6540->field_0->field_60(g_4d6540))
    {
        g_4d6540->field_0->field_6c(g_4d6540);
        ptr = v5;
        v14 = g_550e84;
        v3 = ptr;
        if (ptr[54] && !ptr[248])
        {
            if (v14)
            {
                g_4d6548 = g_4d6544;
                g_4d6544->field_0->field_80(g_4d6544, 0);
                g_550e84 = 0;
            }
            v1->field_420(&v1, g_58dcbc);
            g_4d6540->field_41c(g_4d6540);
            v0 = 0x100;
            g_4d654c->field_0->field_18(g_4d654c, 0, 0, 0x100, &g_4d613c);
            if (v14)
                sub_4379d0();
            v0->field_420(&v0, g_58dcbc);
            (*((int *)0x51c))(0x100);
        }
    }
    else
    {
        ptr = v6;
    }
    g_4d6548 = g_4d6544;
    g_4d6544->field_0->field_64(g_4d6544, 0, &g_550e88, 1, 0);
    ptr[4] = g_550eac;
    g_550e84 = 1;
    return 1;
}
