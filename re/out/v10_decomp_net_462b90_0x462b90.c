// net_462b90 @ 0x462b90 size=407
typedef struct struct_0 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    char padding_1c[80];
    unsigned int field_6c;
} struct_0;

extern char g_5738b0;
extern char g_574984;
extern char g_574988;
extern unsigned int g_575994;

struct_0 * sub_462b90(unsigned int a0, unsigned int flag, int a2, int a3, unsigned int a4)
{
    int v9;  // eax
    struct_0 *ptr;  // ebx
    unsigned int *cur;  // edi
    unsigned int v12;  // ecx
    struct_0 *iter;  // edi
    unsigned int *j;  // esi
    unsigned int v15;  // ecx
    unsigned int v16;  // eax
    unsigned int v17;  // eax
    int v0;  // [bp-0x64]
    int v1;  // [bp-0x60]
    int v2;  // [bp-0x5c]
    int v3;  // [bp-0x58]
    struct_0 *v4;  // [bp-0x54], Other Possible Types: unsigned int
    unsigned int v5;  // [bp-0x4c]
    char v6;  // [bp-0x48]
    char v7;  // [bp-0x18]
    unsigned int v8;  // [bp-0x4]

    if (a4)
    {
        v9 = sub_423fc0(v0, v1, v2, v3);
        if (v9)
            sub_42b7d0(v9);
    }
    ptr = sub_41f320(0, "netwrk");
    if (!ptr)
        return NULL;
    cur = &v4;
    for (v12 = 21; v12; cur += 1)
    {
        v12 -= 1;
        *(cur) = 0;
    }
    v4 = ptr;
    sub_495ee0(ptr, &vvar_2);
    if (flag)
    {
        if (flag != 1)
            goto LABEL_462c29;
        iter = &ptr->field_18;
        j = &(&g_5738b0)[64 * a0];
    }
    else
    {
        iter = &ptr->field_18;
        j = &(&g_574988)[64 * a0];
    }
    for (v15 = 16; v15; j += 1)
    {
        v15 -= 1;
        *((unsigned int *)&iter->padding_0[0]) = *(j);
        iter = &iter->padding_0[4];
    }
LABEL_462c29:
    v16 = 4294967295 + (a4 < 1) & 16;
    ptr->field_10 = v16;
    ptr->field_10 = (1 + (a4 < 1)) * 0x10000 | v16;
    if (!sub_485030(0, &v4, sub_492c50(a2, a3, ".vcf")))
    {
        sub_402c80("Interstate '76 cannot load vehicle %s\n", &vvar_2);
        return NULL;
    }
    v17 = 0;
    if (v5)
        v17 = sub_494720(&v6);
    if (!sub_423d30(ptr, v17, 4294967295 + (v8 < 1) & &v7))
    {
        sub_402c80("Interstate '76 cannot create entity - The world is full!\n");
        return NULL;
    }
    sub_425920();
    if (!a4)
        return ptr;
    sub_480690();
    sub_450f40();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        *((int *)&g_574984) = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t5,0] = 0x00()
    }
    else
    {
        *((unsigned int *)&g_574984) = nan;
        [D] PutI(136:I8x8)[t5,0] = 0x00()
    }
    g_575994 = 0;
    if (ptr->field_6c != 1)
        return ptr;
    sub_475b40(ptr);
    return ptr;
}
