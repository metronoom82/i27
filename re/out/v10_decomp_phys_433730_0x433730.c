// phys_433730 @ 0x433730 size=192
typedef struct struct_0 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[84];
    struct struct_1 *field_70;
} struct_0;

typedef struct struct_1 {
    unsigned int field_0;
} struct_1;

unsigned int * sub_433730(int a0, struct_0 *ptr, int a2, unsigned int *a3)
{
    struct_0 *iter;  // ebx
    unsigned int *i;  // esi
    unsigned int *v12;  // eax
    unsigned int *v13;  // eax
    unsigned int v4;  // ecx
    struct_0 *cur;  // edi
    unsigned int *j;  // eax
    char node[4];  // edi
    unsigned int v8;  // ecx
    unsigned int *v9;  // eax
    unsigned int v10;  // ecx
    unsigned int *k;  // esi
    unsigned int v0;  // [bp-0x80]
    char v1;  // [bp-0x40]

    if (!ptr)
    {
        return v13;
    }
    else if (!a0)
    {
        return v12;
    }
    else if ((a3 & 2147483647))
    {
        iter = &ptr->field_18;
        i = &ptr->field_70->field_0;
        v4 = 16;
        for (cur = iter; v4; i += 1)
        {
            v4 -= 1;
            *((unsigned int *)&cur->padding_0[0]) = *(i);
            cur = &cur->padding_0[4];
        }
        if (a2)
        {
            sub_45ddb0(a0, a2, ptr, a3);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
            else
            {
                v0 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
        }
        else
        {
            v0 = 1048196573;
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
        [D] PutI(72:F64x8)[t8,0] = t9()
        [D] PutI(136:I8x8)[t8,0] = 0x01()
        [D] PutI(136:I8x8)[t24,0] = 0x00()
        j = sub_451880();
        node = &v1;
        for (v8 = 16; v8; j += 1)
        {
            v8 -= 1;
            *((unsigned int *)&node[0]) = *(j);
            node += 1;
        }
        v9 = sub_4527c0(&v0, &v1, iter);
        v10 = 16;
        for (k = v9; v10; k += 1)
        {
            v10 -= 1;
            *((unsigned int *)&iter->padding_0[0]) = *(k);
            iter = &iter->padding_0[4];
        }
        return v9;
    }
    else
    {
        return a3;
    }
}
