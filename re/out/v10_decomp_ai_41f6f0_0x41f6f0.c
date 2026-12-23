// ai_41f6f0 @ 0x41f6f0 size=358
typedef struct struct_3 {
    char padding_0[8];
    unsigned short field_8;
    char padding_a[2];
    unsigned int field_c;
    unsigned int field_10;
    char padding_14[76];
    struct struct_0 *field_60;
    struct struct_2 *field_64;
    struct struct_1 *field_68;
    int field_6c;
    int field_70;
} struct_3;

typedef struct struct_4 {
    char padding_0[12];
    unsigned short field_c;
} struct_4;

typedef struct struct_0 {
    char padding_0[104];
    struct struct_1 *field_68;
} struct_0;

typedef struct struct_2 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[80];
    struct struct_2 *field_60;
    unsigned int field_64;
    unsigned int field_68;
} struct_2;

typedef struct struct_1 {
    char padding_0[96];
    struct struct_0 *field_60;
    struct struct_0 *field_64;
} struct_1;

extern HANDLE g_4d3a38;

int sub_41f6f0(struct_3 *ptr, int a1)
{
    unsigned int v0;  // eax
    unsigned int v1;  // edi
    int v9;  // eax
    int v10;  // eax
    int v2;  // edi
    struct_4 *v3;  // eax
    struct struct_6 *p[26];  // edx
    unsigned int v5;  // eax
    unsigned int v6;  // edi
    struct struct_6 *addr[26];  // ecx
    struct_2 *cur;  // esi

    if (!ptr)
        return v10;
    v0 = ptr->field_c;
    if (v0 > 1)
    {
        ptr->field_c = v0 - 1;
        cur = ptr->field_64;
        if (!ptr->field_64)
            return v0 - 1;
        do
        {
            cur->field_c = cur->field_c - 1;
            v9 = cur->field_64;
            if (v9)
                v9 = sub_41f860(v9, a1);
        } while ((cur = (struct_2 *)cur->field_60, cur));
        return v9;
    }
    else if (ptr)
    {
        v2 = _INSERT(v1, 0, 1);
        v3 = NULL;
        if (ptr->field_68)
        {
            v3 = sub_42e680(ptr);
            if (v3)
                v2 = _INSERT(v2, 0, v3->field_c);
            p = ptr->field_68;
            if (p[25] == ptr)
            {
                p[25] = ptr->field_60;
            }
            else if (p[24] == ptr)
            {
                p[24] = ptr->field_60;
            }
        }
        if (ptr->field_60)
            ptr->field_60->field_68 = ptr->field_68;
        ptr->field_68 = NULL;
        ptr->field_60 = NULL;
        if (ptr->field_64)
            sub_41f5e0(ptr->field_64, 2, v2, v3, a1);
        v5 = ptr->field_c;
        v6 = v2 & 65535;
        ptr->field_8 = 1;
        ptr->field_c = v5 - v6;
        if (v5 != v6)
        {
            return v5 - v6;
        }
        else if (ptr)
        {
            addr = ptr->field_68;
            if (addr)
            {
                if (addr[25] == ptr)
                    addr[25] = ptr->field_60;
                else
                    addr[24] = ptr->field_60;
            }
            if (ptr->field_64)
                ptr->field_64->field_68 = 0;
            if (ptr->field_60)
                ptr->field_60->field_68 = ptr->field_68;
            sub_4258c0(ptr->field_6c, ptr->field_70);
            ptr->field_6c = 0;
            ptr->field_70 = 0;
            sub_47da30(ptr);
            sub_47c030(ptr);
            if (!(*((char *)((void*)&ptr->field_10 + 1)) & 8))
                return HeapFree(g_4d3a38, HEAP_NONE, ptr);
            sub_43a400(ptr);
            return HeapFree(g_4d3a38, HEAP_NONE, ptr);
        }
        else
        {
            return v5 - v6;
        }
    }
    else
    {
        return v0;
    }
}
