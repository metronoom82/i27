// phys_433180 @ 0x433180 size=181
typedef struct struct_1 {
    char padding_0[112];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    char field_2c;
    char padding_2d[59];
    char field_68;
    char padding_69[39];
    char field_90;
} struct_0;

int sub_433180(struct_1 *p)
{
    struct_0 *ptr;  // esi
    unsigned int v1;  // ecx
    struct_0 *cur;  // edi
    unsigned int v3;  // eax

    ptr = p->field_70;
    if (!ptr)
        return v3;
    v1 = 46;
    for (cur = ptr; v1; cur = &cur->field_4)
    {
        v1 -= 1;
        cur->field_0 = 0;
    }
    ptr->field_0 = sub_42e6b0();
    ptr->field_4 = 0;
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
        ptr->field_20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        ptr->field_20 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        ptr->field_24 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        ptr->field_24 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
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
        ptr->field_28 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        ptr->field_28 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    ptr->field_14 = 0;
    ptr->field_18 = 0;
    ptr->field_1c = 0;
    ptr->field_8 = 0;
    ptr->field_c = 1058642330;
    ptr->field_10 = 0;
    memset(&ptr->field_2c, 0, 20);
    sub_453df0();
    sub_453df0(&ptr->field_68, 0x3f000000, 0x40800000);
    return sub_453df0(&ptr->field_90, 0x3f000000, 0x40800000);
}
