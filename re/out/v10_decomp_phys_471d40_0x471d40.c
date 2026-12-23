// phys_471d40 @ 0x471d40 size=171
unsigned int * sub_471d40(unsigned int *a0, int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
    unsigned int v8;  // esi
    unsigned int v9;  // edi
    unsigned int v18;  // ecx
    unsigned int *cur;  // edi
    unsigned int *i;  // eax
    char iter[4];  // edi
    unsigned int v12;  // ecx
    unsigned int v13;  // d
    unsigned int *j;  // eax
    char node[4];  // edi
    unsigned int v16;  // ecx
    char k[4];  // esi
    char *v0;  // [bp-0xa4]
    unsigned int v1;  // [bp-0xa0]
    unsigned int v2;  // [bp-0x9c]
    unsigned int v3;  // [bp-0x98]
    unsigned int v4;  // [bp-0x88]
    unsigned int v5;  // [bp-0x84]
    char v6;  // [bp-0x80]
    char v7;  // [bp-0x40]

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
    [D] PutI(72:F64x8)[t33,0] = t34()
    [D] PutI(136:I8x8)[t33,0] = 0x01()
    v5 = v8;
    v4 = v9;
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t59,0] = 0x00()
    [D] PutI(72:F64x8)[t70,0] = t73()
    [D] PutI(136:I8x8)[t70,0] = 0x01()
    [D] PutI(72:F64x8)[t83,0] = t84()
    [D] PutI(136:I8x8)[t83,0] = 0x01()
    [D] PutI(72:F64x8)[t95,0] = t96()
    [D] PutI(136:I8x8)[t95,0] = 0x01()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t113,0] = 0x00()
    [D] PutI(72:F64x8)[t124,0] = t127()
    [D] PutI(136:I8x8)[t124,0] = 0x01()
    [D] PutI(72:F64x8)[t137,0] = t138()
    [D] PutI(136:I8x8)[t137,0] = 0x01()
    v0 = &v7;
    [D] PutI(72:F64x8)[t151,0] = t152()
    [D] PutI(136:I8x8)[t151,0] = 0x01()
    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t167,0] = 0x00()
    i = sub_4518e0();
    iter = &v6;
    for (v12 = 16; v12; i = &i[v13])
    {
        v12 -= 1;
        *((unsigned int *)&iter[0]) = *(i);
        iter = &iter[v13];
    }
    j = sub_4527c0(&v7, &v6, a1);
    node = &v6;
    for (v16 = 16; v16; j = &j[v13])
    {
        v16 -= 1;
        *((unsigned int *)&node[0]) = *(j);
        node = &node[v13];
    }
    k = &v6;
    v18 = 16;
    for (cur = a0; v18; k = &k[v13])
    {
        v18 -= 1;
        *((char [4])cur) = *(k);
        cur = &cur[v13];
    }
    return a0;
}
