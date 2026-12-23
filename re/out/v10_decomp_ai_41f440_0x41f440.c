// ai_41f440 @ 0x41f440 size=104
typedef struct struct_0 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[80];
    struct struct_0 *field_60;
    int field_64;
} struct_0;

extern unsigned int g_4d3a40;

unsigned int sub_41f440(struct_0 *a0, void* a1)
{
    struct_0 *p;  // esi
    unsigned int v1;  // eax
    struct_0 *ptr;  // esi
    unsigned int v3;  // eax
    unsigned int v5;  // eax

    p = a0;
    if (!p)
    {
        return v5;
    }
    else if (!g_4d3a40)
    {
        p->field_c = p->field_c + 1;
        g_4d3a40 = 1;
        v1 = sub_41f440(p->field_64, a1);
        g_4d3a40 = 0;
        return v1;
    }
    else if (p)
    {
        do
        {
            ptr = p;
            ptr->field_c = ptr->field_c + 1;
            v3 = sub_41f440(ptr->field_64, a1);
            p = ptr->field_60;
        } while (ptr->field_60);
        return v3;
    }
    else
    {
        return g_4d3a40;
    }
}
