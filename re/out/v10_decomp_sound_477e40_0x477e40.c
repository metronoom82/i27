// sound_477e40 @ 0x477e40 size=186
typedef struct struct_0 {
    char padding_0[44];
    struct struct_1 *field_2c;
    char padding_30[28];
    struct struct_2 *field_4c;
} struct_0;

typedef struct struct_1 {
    unsigned int field_0;
} struct_1;

typedef struct struct_2 {
    unsigned int field_0;
} struct_2;

unsigned int sub_477e40(struct_0 **a0, void* a1, unsigned int a2)
{
    unsigned int v8;  // ebx
    unsigned int v9;  // esi
    void* node;  // esi
    unsigned int v19;  // ecx
    unsigned int v20;  // ecx
    unsigned int v10;  // edi
    void* v11;  // ebp
    char *v12;  // eax
    unsigned int i;  // ecx
    void* v14;  // esi
    void* j;  // esi
    unsigned int v16;  // ecx
    char *v17;  // eax
    void* iter;  // [bp-0x28]
    void* cur;  // [bp-0x24]
    unsigned int v2;  // [bp-0x1c]
    unsigned int v3;  // [bp-0x18]
    unsigned int v4;  // [bp-0x14]
    char v5;  // [bp-0x10]
    char v6;  // [bp-0x8]
    char v7;  // [bp-0x4]

    v4 = v8;
    v3 = v9;
    v2 = v10;
    if (!a0)
        return 0;
    v11 = a1;
    if (!v11)
    {
        return 0;
    }
    else if (a2)
    {
        cur = NULL;
        iter = &v5;
        if (*(a0)->field_2c(a0, 0, a2, &v7, &v5 + 4, &v6, &v5, 0) < 0)
            return 0;
        v12 = &v6;
        i = v12 >> 2;
        v14 = v11;
        while (i)
        {
            j = v14;
            if (!i)
                break;
            i -= 1;
            *((int *)cur) = *((int *)j);
            cur += 4;
            v14 = j + 4;
            break;
        }
        for (v16 = v12 & 3; v16; j += 1)
        {
            v16 -= 1;
            *((char *)cur) = *((char *)j);
            cur += 1;
        }
        if (&v5 == 4)
        {
            *(a0)->field_4c(a0, 0, &v6, &v5, &v5 + 4);
            return 1;
        }
        v17 = &v5 + 4;
        node = &v6 + v11;
        for (v19 = v17 >> 2; v19; node += 4)
        {
            v19 -= 1;
            *((int *)iter) = *((int *)node);
            iter += 4;
        }
        for (v20 = v17 & 3; v20; node += 1)
        {
            v20 -= 1;
            *((char *)iter) = *((char *)node);
            iter += 1;
        }
        *(a0)->field_4c(a0, 0, &v6, &v5, &v5 + 4);
        return 1;
    }
    else
    {
        return 0;
    }
}
