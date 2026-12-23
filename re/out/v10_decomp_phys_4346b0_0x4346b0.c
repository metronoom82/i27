// phys_4346b0 @ 0x4346b0 size=228
typedef struct struct_1 {
    char padding_0[112];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[12];
    int field_c;
} struct_0;

typedef struct struct_2 {
    char padding_0[4];
    unsigned short field_4;
} struct_2;

unsigned int sub_4346b0(struct_1 *p, struct_2 *a1)
{
    int v5;  // ecx
    struct_0 *ptr;  // ebx
    int flag;  // [bp-0x14]
    int choice;  // [bp-0x10]
    unsigned int v2;  // [bp-0xc]
    unsigned int v3;  // [bp-0x8]
    unsigned int v4;  // [bp-0x4]

    v5 = 0;
    flag = 0;
    choice = 0;
    ptr = p->field_70;
    while (true)
    {
        if ((a1->field_4 & 1 << ((char)v5 & 31)))
        {
            if (*((int *)&(&a1[1].padding_0)[v5 + 2]) > ptr->field_c)
                break;
            ptr->field_c = ptr->field_c - *((int *)&(&a1[1].padding_0)[v5 + 2]);
        }
        v5 += 1;
        if (v5 >= 4)
            return 0;
    }
    ptr->field_c = 0;
    sub_482f20(p, 1);
    sub_42e2d0(p, 0x200);
    sub_42e920(p);
    sub_46b280(p);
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
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t20,0] = t24()
    [D] PutI(136:I8x8)[t20,0] = 0x01()
    [D] PutI(72:F64x8)[t20,1] = t17()
    [D] PutI(136:I8x8)[t20,1] = 0x01()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t41,0] = 0x00()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t56,0] = 0x00()
    [D] PutI(72:F64x8)[t67,0] = t70()
    [D] PutI(136:I8x8)[t67,0] = 0x01()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t85,0] = 0x00()
    sub_495ee0();
    sub_4540d0(flag, choice, p, v2, v3, v4, p);
    sub_4683c0(7, p, 0);
    return 1;
}
