// net_dpSend @ 0x465f60 (v1.0 build, image base 0x400000)
extern int g_4dc4d8;
extern unsigned short g_4dc4dc;
extern unsigned int g_576f80;
extern unsigned int g_576f84;

int sub_465f60(unsigned int a0, unsigned int a1, unsigned int a2)
{
    int v13;  // edx
    int v14;  // eax
    int v16;  // eax
    int v17;  // eax
    int v0;  // [bp-0x1bc]
    int v1;  // [bp-0x1b8]
    unsigned int v2;  // [bp-0x1b4]
    unsigned int v3;  // [bp-0x1b0]
    unsigned int v4;  // [bp-0x1ac]
    unsigned int v5;  // [bp-0x1a8]
    unsigned int v6;  // [bp-0x1a4]
    unsigned int v7;  // [bp-0x1a0]
    unsigned short v8;  // [bp-0x19c]
    char flag;  // [bp-0x19a]
    unsigned int v10;  // [bp-0x198]
    unsigned int v11;  // [bp-0x194]
    int choice;  // [bp-0x190]

    sub_450e70(v0, v1);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        v2 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    if (a1 || a0)
    {
        v13 = _INSERT(0, 0, g_4dc4dc);
        g_576f80 = a0;
        g_576f84 = a1;
        sub_464630(v13, a0, a1, 0);
    }
    if (!sub_464b70())
    {
        v8 = 21075;
        flag = 0;
        v10 = v2;
        choice = 0;
        v11 = a2;
        v16 = sub_464b30();
        v17 = _INSERT(v16, 0, g_4dc4dc);
        return (unsigned int)dpSend(g_4dc4d8, v17, v16, 1, &v8, choice + 16);
    }
    v14 = sub_462820();
    if (v14 == -1)
        return sub_402c80("Error: No spawn locations in mission!");
    sub_462930(sub_464b60(v14, 0, 0, 0));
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
    [D] PutI(72:F64x8)[t26,0] = t30()
    [D] PutI(136:I8x8)[t26,0] = 0x01()
    [D] PutI(72:F64x8)[t26,1] = t23()
    [D] PutI(136:I8x8)[t26,1] = 0x01()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t47,0] = 0x00()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t62,0] = 0x00()
    [D] PutI(72:F64x8)[t73,0] = t76()
    [D] PutI(136:I8x8)[t73,0] = 0x01()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t93,0] = 0x00()
    v2 = v5;
    v3 = v6;
    v4 = v7;
    return sub_45bb10();
}
