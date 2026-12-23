// ai_control @ 0x41aaa0 size=166
typedef struct struct_0 {
    char padding_0[240];
    unsigned int field_f0;
} struct_0;

unsigned int sub_41aaa0(int a0, int *a1, int *a2)
{
    struct_0 *ptr;  // edi
    unsigned int p[10676];  // eax
    unsigned int v8;  // ecx
    unsigned int v9;  // ecx
    int v0;  // [bp-0x18]
    int v1;  // [bp-0x14]
    unsigned int v2;  // [bp-0x10]
    unsigned int v3;  // [bp-0xc]
    int choice;  // [bp-0x8]
    int flag;  // [bp-0x4]

    flag = 0;
    choice = 0;
    ptr = sub_42d5e0(a0, v0, v1);
    p = sub_42d380(ptr);
    v8 = p[10675];
    if (p[10674] == v8)
    {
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
        v2 = sub_496690();
        v3 = ptr->field_f0;
    }
    else
    {
        v9 = v8 - 1;
        if (v8 - 1 < 0)
            v9 = 99;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t6,0] = t9()
            [D] PutI(136:I8x8)[t6,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t6,0] = t9()
            [D] PutI(136:I8x8)[t6,0] = 0x01()
        }
        v2 = sub_496690();
        v3 = p[10077 + 6 * v9];
    }
    return sub_41a900(a0, a1, a2, &v3, &v2, &flag, &choice);
}
