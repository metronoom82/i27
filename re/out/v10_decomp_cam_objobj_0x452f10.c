// cam_objobj @ 0x452f10 size=307
extern int g_4a8488;
extern unsigned int g_4db348;
extern unsigned int g_4db34c;
extern unsigned int g_4db350;

unsigned int sub_452f10(int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
    int v11;  // edi
    int v12;  // esi
    unsigned int *i;  // eax
    char cur[4];  // edi
    unsigned int v23;  // ecx
    unsigned int v24;  // fc3210
    unsigned short v25;  // ftop
    unsigned int v13;  // ftop
    unsigned int v14;  // ftop
    unsigned int v15;  // ftop
    unsigned int v16;  // ftop
    unsigned int v17;  // ftop
    unsigned int v18;  // ftop
    unsigned short v19;  // ftop
    unsigned short v20;  // ftop
    unsigned int v0;  // [bp-0x98]
    unsigned int v1;  // [bp-0x8c]
    unsigned int v2;  // [bp-0x88]
    double v3;  // [bp-0x84], Other Possible Types: unsigned int
    char v4;  // [bp-0x44]
    int v5;  // [bp-0x1c]
    int v6;  // [bp-0x18]
    unsigned int v7;  // [bp-0x14], Other Possible Types: unsigned long
    unsigned int v8;  // [bp-0x10]
    int v9;  // [bp-0xc]
    int v10;  // [bp-0x8]

    [D] PutI(72:F64x8)[t43,0] = t46()
    [D] PutI(136:I8x8)[t43,0] = 0x01()
    [D] PutI(72:F64x8)[t64,0] = t65()
    [D] PutI(136:I8x8)[t64,0] = 0x01()
    [D] PutI(72:F64x8)[t76,0] = t79()
    [D] PutI(136:I8x8)[t76,0] = 0x01()
    [D] PutI(72:F64x8)[t87,0] = t90()
    [D] PutI(136:I8x8)[t87,0] = 0x01()
    [D] PutI(72:F64x8)[t101,0] = t105()
    [D] PutI(136:I8x8)[t101,0] = 0x01()
    [D] PutI(72:F64x8)[t101,2] = t98()
    [D] PutI(136:I8x8)[t101,2] = 0x01()
    v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t122,0] = 0x00()
    [D] PutI(72:F64x8)[t131,0] = t132()
    [D] PutI(136:I8x8)[t131,0] = 0x01()
    [D] PutI(72:F64x8)[t146,0] = t150()
    [D] PutI(136:I8x8)[t146,0] = 0x01()
    [D] PutI(72:F64x8)[t146,1] = t143()
    [D] PutI(136:I8x8)[t146,1] = 0x01()
    [D] PutI(72:F64x8)[t161,0] = t162()
    [D] PutI(136:I8x8)[t161,0] = 0x01()
    [D] PutI(72:F64x8)[t181,0] = t185()
    [D] PutI(136:I8x8)[t181,0] = 0x01()
    [D] PutI(72:F64x8)[t181,1] = t178()
    [D] PutI(136:I8x8)[t181,1] = 0x01()
    [D] PutI(136:I8x8)[t202,0] = 0x00()
    [D] PutI(136:I8x8)[t217,0] = 0x00()
    sub_452740(&v0, &v0, 1, a0 + 24, v11, v12, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
    v14 = v13 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v15 = v14 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v15 = v14 - 1;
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
    v16 = v15 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v17 = v16 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v17 = v16 - 1;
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
    v18 = v17 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v19 = v18 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v19 = v18 - 1;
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
    [D] PutI(72:F64x8)[t14,0] = t18()
    [D] PutI(136:I8x8)[t14,0] = 0x01()
    [D] PutI(72:F64x8)[t14,2] = t11()
    [D] PutI(136:I8x8)[t14,2] = 0x01()
    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t35,0] = 0x00()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t65,0] = 0x00()
    v20 = v19 + 3;
    i = sub_4522e0();
    cur = &v4;
    for (v23 = 16; v23; i += 1)
    {
        v23 -= 1;
        *((unsigned int *)&cur[0]) = *(i);
        cur += 1;
    }
    sub_491f00(v5, v6, v9, v10);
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
    v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v7) * 0x100 & 0x4500 : CmpF(nan, v7) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v3 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v25 = v20 + 1;
    }
    else
    {
        v3 = (double)nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v25 = v20 + 1;
    }
    if (!((char)(((v25 & 7) * 0x800 | (unsigned short)v24 & 0x4700) >> 8) & 65))
    {
        v8 = *((unsigned int *)((void*)&v3 + 4));
        v7 = *((unsigned int *)&v3);
    }
    sub_43cf00(&g_4a8488, &v4);
    g_4db348 = 0;
    g_4db34c = 0;
    g_4db350 = sub_452f10;
    return 0;
}
