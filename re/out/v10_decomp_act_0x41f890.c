// act_0x41f890 @ 0x41f890 size=389
typedef struct struct_7 {
    char padding_0[8];
    unsigned short field_8;
    char padding_a[2];
    unsigned int field_c;
    unsigned int field_10;
    char padding_14[76];
    struct struct_1 *field_60;
    struct struct_3 *field_64;
    struct struct_5 *field_68;
    int field_6c;
    int field_70;
} struct_7;

typedef struct struct_0 {
    char padding_0[12];
    unsigned short field_c;
} struct_0;

typedef struct struct_8 {
    char padding_0[104];
    struct struct_9 *field_68;
} struct_8;

typedef struct struct_12 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[80];
    struct struct_12 *field_60;
    unsigned int field_64;
    unsigned int field_68;
} struct_12;

typedef struct struct_1 {
    char padding_0[104];
    struct struct_2 *field_68;
} struct_1;

typedef struct struct_3 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[80];
    struct struct_3 *field_60;
    int field_64;
    unsigned int field_68;
} struct_3;

typedef struct struct_5 {
    char padding_0[96];
    struct struct_4 *field_60;
    struct struct_6 *field_64;
} struct_5;

typedef struct struct_9 {
    char padding_0[96];
    struct struct_8 *field_60;
    struct struct_8 *field_64;
} struct_9;

typedef struct struct_2 {
    char padding_0[96];
    struct struct_1 *field_60;
    struct struct_1 *field_64;
} struct_2;

typedef struct struct_4 {
    char padding_0[104];
    struct struct_5 *field_68;
} struct_4;

typedef struct struct_6 {
    char padding_0[104];
    struct struct_5 *field_68;
} struct_6;

extern HANDLE g_4d3a38;

struct_7 * sub_41f890(struct_7 *ptr, int a1)
{
    unsigned int v0;  // edi
    int v1;  // edi
    struct_0 *v2;  // eax
    struct struct_10 *p[26];  // edx
    unsigned int v4;  // eax
    unsigned int v5;  // edi
    struct struct_10 *addr[26];  // ecx
    struct_12 *cur;  // esi

    if (!ptr)
    {
        return NULL;
    }
    else if (ptr->field_8 != 1)
    {
        return ptr;
    }
    else if (!ptr)
    {
        return NULL;
    }
    else if (ptr->field_c > 1)
    {
        ptr->field_c = ptr->field_c - 1;
        cur = ptr->field_64;
        if (!ptr->field_64)
            return NULL;
        do
        {
            cur->field_c = cur->field_c - 1;
            if (cur->field_64)
                sub_41f860(cur->field_64, a1);
        } while ((cur = (struct_12 *)cur->field_60, cur));
        return NULL;
    }
    else if (ptr)
    {
        v1 = _INSERT(v0, 0, 1);
        v2 = NULL;
        if (ptr->field_68)
        {
            v2 = sub_42e680(ptr);
            if (v2)
                v1 = _INSERT(v1, 0, v2->field_c);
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
            sub_41f5e0(ptr->field_64, 2, v1, v2, a1);
        v4 = ptr->field_c;
        v5 = v1 & 65535;
        ptr->field_8 = 1;
        ptr->field_c = v4 - v5;
        if (v4 != v5)
        {
            return NULL;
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
            if ((*((char *)((void*)&ptr->field_10 + 1)) & 8))
            {
                sub_43a400(ptr);
                HeapFree(g_4d3a38, HEAP_NONE, ptr);
            }
            else
            {
                HeapFree(g_4d3a38, HEAP_NONE, ptr);
            }
            return NULL;
        }
        else
        {
            return NULL;
        }
    }
    else
    {
        return NULL;
    }
}
