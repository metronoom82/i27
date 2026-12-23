// phys_432b90 @ 0x432b90 size=222
typedef struct struct_3 {
    char padding_0[108];
    unsigned int field_6c;
    struct struct_4 *field_70;
} struct_3;

typedef struct struct_2 {
    char padding_0[100];
    struct struct_0 *field_64;
    unsigned int field_68;
    char padding_6c[4];
    struct struct_1 *field_70;
} struct_2;

typedef struct struct_0 {
    char padding_0[96];
    struct struct_0 *field_60;
} struct_0;

typedef struct struct_6 {
    char padding_0[96];
    struct struct_6 *field_60;
} struct_6;

typedef struct struct_1 {
    unsigned int field_0;
    char field_4;
    char padding_5[103];
    unsigned int field_6c;
    unsigned int field_70;
    unsigned int field_74;
    char padding_78[12];
    unsigned int field_84;
    unsigned int field_88;
    unsigned int field_8c;
    char padding_90[4];
    unsigned int field_94;
} struct_1;

typedef struct struct_4 {
    unsigned int field_0;
} struct_4;

struct_3 * sub_432b90(struct_2 *addr)
{
    struct_3 *ptr4;  // eax
    struct_0 *v6;  // esi
    struct_3 *v15;  // eax
    struct_0 *ptr5;  // esi
    struct_6 *v8;  // esi
    struct_1 *cur;  // edi
    unsigned int i;  // esi
    unsigned int v11;  // ecx
    struct_3 *v12;  // eax
    struct_1 *ptr;  // esi
    unsigned int p;  // edx
    unsigned int v0;  // [bp-0x2c]
    unsigned int v1;  // [bp-0x28]
    unsigned int v2;  // [bp-0xc]
    unsigned int v3;  // [bp-0x8]
    unsigned int v4;  // [bp-0x4]

    if (!addr->field_68)
    {
        ptr4 = NULL;
        v6 = addr->field_64;
        if (addr->field_64)
        {
            do
            {
                ptr4 = sub_42e970(v6, 7);
                if (ptr4)
                    goto LABEL_432bc9;
            } while ((v8 = (struct_6 *)ptr5->field_60, v6 = (struct_0 *)v8, ptr5->field_60));
        }
        if (!ptr4)
            return ptr4;
LABEL_432bc9:
        cur = addr->field_70;
        i = ptr4->field_70;
        for (v11 = 40; v11; i += 4)
        {
            v11 -= 1;
            cur->field_0 = *((int *)i);
            cur = &cur->field_4;
        }
        sub_4257c0();
    }
    else
    {
        v12 = sub_42e6b0(addr);
        if (v12->field_6c == 7)
            return v12;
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
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t39,0] = t43()
    [D] PutI(136:I8x8)[t39,0] = 0x01()
    [D] PutI(72:F64x8)[t39,1] = t36()
    [D] PutI(136:I8x8)[t39,1] = 0x01()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t60,0] = 0x00()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t75,0] = 0x00()
    [D] PutI(72:F64x8)[t86,0] = t89()
    [D] PutI(136:I8x8)[t86,0] = 0x01()
    ptr = addr->field_70;
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t107,0] = 0x00()
    p = &ptr->field_84;
    *((unsigned int *)p) = v2;
    *((unsigned int *)(p + 4)) = v3;
    *((unsigned int *)(p + 8)) = v4;
    ptr->field_6c = v2;
    ptr->field_70 = v3;
    ptr->field_74 = v4;
    v1 = &ptr->padding_78;
    v0 = v1;
    v15 = sub_452740();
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
    if (![D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        ptr->field_94 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        return v15;
    }
    ptr->field_94 = [D] unsupported_<class 'pyvex.expr.GetI'>();
    [D] PutI(136:I8x8)[t7,0] = 0x00()
    return v15;
}
