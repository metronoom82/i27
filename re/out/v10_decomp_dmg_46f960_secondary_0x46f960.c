// dmg_46f960_secondary @ 0x46f960 size=231
typedef struct struct_0 {
    char padding_0[12];
    unsigned int field_c;
    struct struct_1 *field_10;
    int field_14;
    struct struct_2 *field_18;
    struct struct_2 *field_1c;
    char padding_20[4];
    int field_24;
} struct_0;

typedef struct struct_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_1;

typedef struct struct_2 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_2;

extern unsigned int g_4db298;
extern int g_4dd230;
extern unsigned int g_577308[4];
extern unsigned int g_577338[4];

int sub_46f960(unsigned int a0, unsigned int a1, struct_0 *ptr, int a3)
{
    unsigned int v9[4];  // ebp
    unsigned int pos[4];  // eax
    unsigned int index[4];  // eax
    unsigned int *i;  // esi
    char cur[4];  // edi
    unsigned int v14;  // ecx
    unsigned int v15;  // edx
    unsigned int *j;  // eax
    char iter[4];  // edi
    unsigned int v18;  // ecx
    int v0;  // [bp-0x90]
    int v1;  // [bp-0x8c]
    int v2;  // [bp-0x88]
    int v3;  // [bp-0x84]
    char v4;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned int v5;  // [bp-0x7c]
    unsigned int v6;  // [bp-0x74]
    unsigned int v7;  // [bp-0x70]
    unsigned int v8;  // [bp-0x40]

    v9 = *((int *)(0x4 * ptr->field_1c + (char *)&g_577338[0]));
    pos = ptr->field_18;
    ptr->field_1c = v9;
    if (pos == v9)
        ptr->field_18 = *((int *)(0x4 * pos + (char *)&g_577338[0]));
    sub_450f40(v0, v1, v2, v3);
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
    index = ptr->field_10;
    i = &g_4db298;
    cur = &v4;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        ptr->field_c = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        ptr->field_c = nan;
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
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        ptr->field_14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        ptr->field_14 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    ptr->field_10 = *((int *)(0x8 * index + (char *)&g_577308[0]));
    for (v14 = 16; v14; i += 1)
    {
        v14 -= 1;
        *((unsigned int *)&cur[0]) = *(i);
        cur += 1;
    }
    if (ptr->field_24 < 3)
    {
        v8 = sub_452a70(ptr->field_14);
        v4 = v15;
        v5 = v8;
        v7 = v15;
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
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t20,0] = 0x00()
    }
    j = sub_4527c0(&v8, &v4, a3);
    iter = &v4;
    for (v18 = 16; v18; j += 1)
    {
        v18 -= 1;
        *((unsigned int *)&iter[0]) = *(j);
        iter += 1;
    }
    return sub_452740(96 + 0x24 * v9 + (char *)ptr, &g_4dd230, 3, &v4);
}
