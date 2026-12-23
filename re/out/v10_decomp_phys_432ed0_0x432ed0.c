// phys_432ed0 @ 0x432ed0 size=291
typedef struct struct_1 {
    char padding_0[108];
    unsigned int field_6c;
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[152];
    int field_98;
} struct_0;

typedef struct struct_2 {
    char padding_0[4];
    unsigned short field_4;
} struct_2;

unsigned int sub_432ed0(struct_1 *a0, struct_2 *a1)
{
    struct_1 *ptr;  // esi
    struct_0 *p;  // ebx
    int v7;  // ecx
    int flag;  // [bp-0x14]
    int choice;  // [bp-0x10]
    unsigned int v2;  // [bp-0xc]
    unsigned int v3;  // [bp-0x8]
    unsigned int v4;  // [bp-0x4]

    ptr = a0;
    p = ptr->field_70;
    flag = 0;
    choice = 0;
    if (!ptr->field_70)
    {
        ptr = sub_42e6b0(ptr);
        if (!ptr)
        {
            return 0;
        }
        else if (ptr->field_6c == 7)
        {
            p = ptr->field_70;
            if (!ptr->field_70)
                return 0;
        }
        else
        {
            return 0;
        }
    }
    v7 = 0;
    while (true)
    {
        if ((a1->field_4 & 1 << ((char)v7 & 31)))
        {
            if (*((int *)&(&a1[1].padding_0)[v7 + 2]) > p->field_98)
                break;
            p->field_98 = p->field_98 - *((int *)&(&a1[1].padding_0)[v7 + 2]);
        }
        v7 += 1;
        if (v7 >= 4)
            return 0;
    }
    p->field_98 = 0;
    sub_482f20(ptr, 1);
    sub_42e2d0(ptr, 0x200);
    sub_42e920(ptr);
    sub_46b280(ptr);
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
    sub_4540d0(flag, choice, ptr, v2, v3, v4, ptr);
    sub_4683c0(7, ptr, 0);
    return 1;
}
