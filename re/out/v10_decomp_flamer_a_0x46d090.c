// flamer_a @ 0x46d090 (v1.0 build)
typedef struct struct_1 {
    struct struct_1 *field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    char padding_10[4];
    int field_14;
    unsigned int field_18;
    struct struct_1 *field_1c;
} struct_1;

typedef struct struct_0 {
    struct struct_0 *field_0;
    int field_4;
    unsigned int field_8;
    unsigned int field_c;
    char padding_10[4];
    unsigned int field_14;
    unsigned int field_18;
    struct struct_0 *field_1c;
} struct_0;

extern struct_0 *g_4dcdac;
extern struct_1 g_5771f8;

struct_1 * sub_46d090(int a0, int a1, int a2, int a3, int a4)
{
    struct_1 *ptr;  // esi
    struct_0 *p;  // eax, Other Possible Types: struct_1 *
    struct_1 *addr;  // esi
    struct_1 *v4;  // eax
    unsigned int v0;  // [bp-0x20]

    if (!g_4dcdac)
        return v4;
    ptr = NULL;
    p = g_4dcdac;
    do
    {
        addr = ptr;
        if (p->field_4 == a0)
            addr = p;
    } while ((ptr = addr, p = (struct_0 *)p->field_0, p != g_4dcdac));
    if (!ptr)
    {
        p = sub_46d160(a0, a1, a2, a3, a4);
        ptr = p;
        if (!ptr)
            return p;
    }
    if (ptr->field_14 < 19)
    {
        p = *((int *)(0x4 * ptr->field_1c + (char *)&g_5771f8.field_0));
        if (ptr->field_18 != p)
        {
            ptr->field_1c = p;
            ptr->field_14 = ptr->field_14 + 1;
            if (ptr->field_c)
                sub_43a400(ptr->field_c);
            else
                ptr->field_c = sub_41f320(0, "flamer");
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            v0 = ptr->field_c;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            else
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            p = sub_43a1f0();
        }
    }
    *((unsigned int *)&ptr->padding_10[0]) = 1;
    return p;
}
