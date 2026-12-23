// net_462930 @ 0x462930 size=594
typedef struct struct_0 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    char padding_1c[80];
    unsigned int field_6c;
} struct_0;

extern unsigned short g_4dc4dc;
extern char g_5738b0;
extern char g_574984;
extern char g_574988;
extern unsigned int g_57598c;
extern unsigned int g_575994;

struct_0 * sub_462930(unsigned int a0, unsigned int a1, unsigned short a2, unsigned int a3, unsigned int flag, int a5, int a6)
{
    unsigned int v12;  // ebx
    int v13;  // ebx
    unsigned int v22;  // ecx
    unsigned int v23;  // 4137
    int v24;  // eax
    int v14;  // edx
    int v15;  // esi
    struct_0 *ptr;  // ebp
    unsigned int *cur;  // edi
    unsigned int v19;  // ecx
    struct_0 *iter;  // edi
    unsigned int *j;  // esi
    int v0;  // [bp-0x70]
    int v1;  // [bp-0x6c]
    int v2;  // [bp-0x68]
    int v3;  // [bp-0x64]
    int v4;  // [bp-0x60]
    int v5;  // [bp-0x5c]
    char v6;  // [bp-0x58], Other Possible Types: unsigned int
    struct_0 *v7;  // [bp-0x54], Other Possible Types: unsigned int
    unsigned int v8;  // [bp-0x4c]
    char v9;  // [bp-0x48]
    char v10;  // [bp-0x18]
    unsigned int v11;  // [bp-0x4]

    v13 = _INSERT(v12, 0, a2);
    v4 = sub_4646f0(v13, v0, v1, v2, v3);
    v5 = v14;
    if (!v14 && !v4)
    {
        if (a6)
        {
            v4 = sub_465cd0(a5, a6);
            v5 = v14;
        }
        else
        {
            sub_402c80("No vehicle sent for player %d\n", v13 & 65535);
        }
    }
    v15 = sub_4646b0(v13);
    if (v15)
    {
        sub_464630(v13, v4, v5, 0);
        sub_42b7d0(sub_424060(v15));
    }
    ptr = sub_41f320(0, "netwrk");
    if (!ptr)
        return NULL;
    cur = &v7;
    for (v19 = 21; v19; cur += 1)
    {
        v19 -= 1;
        *(cur) = 0;
    }
    v7 = ptr;
    sub_495ee0(ptr, &v4);
    if (flag)
    {
        if (flag != 1)
            goto LABEL_462a42;
        iter = &ptr->field_18;
        j = &(&g_5738b0)[64 * a3];
    }
    else
    {
        iter = &ptr->field_18;
        j = &(&g_574988)[64 * a3];
    }
    for (v22 = 16; v22; j += 1)
    {
        v22 -= 1;
        *((unsigned int *)&iter->padding_0[0]) = *(j);
        iter = &iter->padding_0[4];
    }
LABEL_462a42:
    v23 = _ccall(5, (unsigned int)((unsigned short)v13 - g_4dc4dc), 1, 0);
    ptr->field_10 = (-(v23 & 1) & 0xfffffff0) + 32;
    sub_4645e0(v13, &v6);
    v6 = (v6 & 0x70000) >> 16;
    ptr->field_10 = ptr->field_10 | v6 * 0x10000;
    if (!sub_485030(0, &v7, sub_492c50(v4, v5, ".vcf")))
    {
        sub_402c80("Interstate '76 cannot load vehicle %s\n", &v4);
        return NULL;
    }
    v24 = 0;
    if (v8)
        v24 = sub_494720(&v9);
    if (!sub_423d30(ptr, v24, 4294967295 + (v11 < 1) & &v10))
    {
        sub_402c80("Interstate '76 cannot create entity - The world is full!\n");
        return NULL;
    }
    sub_464630(v13, v4, v5, ptr);
    sub_425920();
    if ((short)sub_464b60() == (unsigned short)v13)
    {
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
        if (ptr->field_6c == 1)
            sub_475b40(ptr);
    }
    g_57598c = 0;
    return ptr;
}
