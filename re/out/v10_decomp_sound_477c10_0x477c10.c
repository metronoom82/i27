// sound_477c10 @ 0x477c10 size=343
typedef struct struct_6 {
    struct struct_7 *field_0;
    struct struct_8 *field_4;
} struct_6;

typedef struct struct_0 {
    char padding_0[12];
    struct struct_1 *field_c;
    struct struct_2 *field_10;
} struct_0;

typedef struct struct_9 {
    struct struct_10 *field_0;
    char padding_4[4];
    struct struct_11 *field_8;
} struct_9;

typedef struct struct_7 {
    struct struct_0 *field_0;
} struct_7;

typedef struct struct_8 {
    struct struct_3 *field_0;
} struct_8;

typedef struct struct_1 {
    unsigned int field_0;
} struct_1;

typedef struct struct_2 {
    unsigned int field_0;
} struct_2;

typedef struct struct_10 {
    unsigned int field_0;
} struct_10;

typedef struct struct_11 {
    unsigned int field_0;
} struct_11;

typedef struct struct_3 {
    struct struct_4 *field_0;
    char padding_4[4];
    struct struct_5 *field_8;
} struct_3;

typedef struct struct_4 {
    unsigned int field_0;
} struct_4;

typedef struct struct_5 {
    unsigned int field_0;
} struct_5;

extern char g_4a7bb0;
extern unsigned int g_5e2a6c;
extern unsigned int g_5e2a70;

unsigned int sub_477c10(int a0, struct_6 *a1, unsigned int a2)
{
    unsigned int v10;  // ebx
    unsigned int v11;  // esi
    struct_9 **v20;  // eax
    struct_6 *v12;  // esi
    unsigned int v13;  // edi
    unsigned int v14;  // ecx
    struct_6 *cur;  // edi
    struct_6 *ptr;  // ebx
    unsigned int *iter;  // edi
    unsigned int v18;  // ecx
    unsigned int v19;  // eax
    unsigned int v0;  // [bp-0x80]
    unsigned int v1;  // [bp-0x7c]
    unsigned int v2;  // [bp-0x78]
    unsigned int v3;  // [bp-0x74]
    unsigned int v4;  // [bp-0x70]
    unsigned int flag;  // [bp-0x6c]
    unsigned int choice;  // [bp-0x68]
    unsigned int flag2;  // [bp-0x64]
    unsigned int v8;  // [bp-0x30]
    unsigned int v9;  // [bp-0x2c]

    v2 = v10;
    v1 = v11;
    v12 = a1;
    v0 = v13;
    if (!v12)
        return 0;
    v14 = 9;
    for (cur = v12; v14; cur = &cur->field_4)
    {
        v14 -= 1;
        cur->field_0 = NULL;
    }
    if (!sub_477d70(a0, v12))
    {
        return 0;
    }
    else if (a2)
    {
        v3 = 0;
        v4 = 0;
        ptr = &v12->field_4;
        flag = 0;
        choice = 0;
        flag2 = 0;
        v3 = 20;
        v4 = _INSERT(v4 CONCAT 0, 0, 17);
        if (v12->field_0->field_0->field_c(v12->field_0, &v3, ptr, 0))
        {
            sub_407470("Can't create DS3D primary buffer. 3D sound disabled");
            return 1;
        }
        iter = &v4;
        for (v18 = 24; v18; iter += 1)
        {
            v18 -= 1;
            *(iter) = 0;
        }
        v4 = 96;
        v12->field_0->field_0->field_10(v12->field_0, &v4);
        g_5e2a70 = v8;
        if (!v8)
            g_5e2a70 = 500000;
        g_5e2a6c = v9;
        v19 = sub_477ff0(v12, 11025);
        v20 = ptr->field_0;
        if (!v19)
        {
            *(v20)->field_8(v20);
            ptr->field_0 = NULL;
            return 1;
        }
        if (!*(v20)->field_0(v20, &g_4a7bb0, v12 + 1))
            return 1;
        (*((int *)&ptr->field_0->field_0->padding_0[8]))(ptr->field_0);
        ptr->field_0 = NULL;
        sub_407470("Can't create DS3D listener. 3D sound disabled");
        return 1;
    }
    else
    {
        return 1;
    }
}
