// phys_431c60 @ 0x431c60 size=269
typedef struct struct_2 {
    char padding_0[112];
    struct struct_0 *field_70;
} struct_2;

typedef struct struct_0 {
    char padding_0[200];
    unsigned int field_c8;
    unsigned int field_cc;
    unsigned int field_d0;
    char padding_d4[896];
    unsigned int field_454;
    char padding_458[176];
    struct struct_1 *field_508;
} struct_0;

typedef struct struct_3 {
    char padding_0[4];
    unsigned short field_4;
} struct_3;

typedef struct struct_1 {
    int field_0;
} struct_1;

unsigned int sub_431c60(struct_2 *addr, struct_3 *a1)
{
    struct_0 *ptr3;  // edx
    int *p;  // ebx
    int v7;  // ecx
    unsigned int ptr;  // edx
    unsigned int v0;  // [bp-0x14]
    unsigned int v1;  // [bp-0x10]
    unsigned int v2;  // [bp-0xc]
    int flag;  // [bp-0x8]
    int choice;  // [bp-0x4]

    ptr3 = addr->field_70;
    p = &ptr3->field_508->field_0;
    if (!a1)
    {
        return 0;
    }
    else if (!((char)ptr3->field_454 & 48))
    {
        v7 = 0;
        while (true)
        {
            if ((a1->field_4 & 1 << ((char)v7 & 31)))
            {
                if (*((int *)&(&a1[1].padding_0)[v7 + 2]) > *(p))
                    break;
                *(p) = *(p) - *((int *)&(&a1[1].padding_0)[v7 + 2]);
            }
            v7 += 1;
            if (v7 >= 4)
                return 0;
        }
        v0 = 1045220557;
        ptr = &ptr3->field_c8;
        *(p) = 0;
        v1 = 0;
        v2 = 0xbf000000;
        flag = 0;
        *((unsigned int *)(ptr + 908)) = *((int *)(ptr + 908)) | 16;
        choice = 0;
        *((unsigned int *)ptr) = v0;
        *((unsigned int *)(ptr + 4)) = v1;
        *((unsigned int *)(ptr + 8)) = v2;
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
        [D] PutI(72:F64x8)[t15,0] = t19()
        [D] PutI(136:I8x8)[t15,0] = 0x01()
        [D] PutI(72:F64x8)[t15,1] = t12()
        [D] PutI(136:I8x8)[t15,1] = 0x01()
        v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t36,0] = 0x00()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t51,0] = 0x00()
        [D] PutI(72:F64x8)[t62,0] = t65()
        [D] PutI(136:I8x8)[t62,0] = 0x01()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t82,0] = 0x00()
        sub_495ee0();
        sub_4540d0(flag, choice, addr, v0, v1, v2, 0);
        return 1;
    }
    else
    {
        return 0;
    }
}
