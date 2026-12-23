// cam_4522e0 @ 0x4522e0 size=403
unsigned int * sub_4522e0(unsigned int a0, unsigned int *ptr, unsigned int *a2)
{
    unsigned short v20;  // ftop
    unsigned short v21;  // ftop
    unsigned short v22;  // ftop
    char i[4];  // esi
    unsigned int v25;  // ecx
    unsigned int *cur;  // edi
    unsigned int v0;  // [bp-0x64]
    unsigned int v1;  // [bp-0x60]
    unsigned int v2;  // [bp-0x5c]
    unsigned int v3;  // [bp-0x58]
    unsigned int v4;  // [bp-0x54]
    unsigned int v5;  // [bp-0x50]
    unsigned int v6;  // [bp-0x4c]
    unsigned int flag;  // [bp-0x48]
    unsigned int v8;  // [bp-0x44]
    unsigned long v9;  // [bp-0x40]
    unsigned int v10;  // [bp-0x38]
    unsigned int v11;  // [bp-0x34]
    unsigned int v12;  // [bp-0x30]
    unsigned int v13;  // [bp-0x2c]
    unsigned int v14;  // [bp-0x28]
    unsigned int v15;  // [bp-0x24]
    unsigned int v16;  // [bp-0x20]
    unsigned long v17;  // [bp-0x18]
    unsigned long v18;  // [bp-0x10]
    unsigned long v19;  // [bp-0x8]

    [D] PutI(72:F64x8)[t34,0] = t37()
    [D] PutI(136:I8x8)[t34,0] = 0x01()
    [D] PutI(72:F64x8)[t47,0] = t50()
    [D] PutI(136:I8x8)[t47,0] = 0x01()
    [D] PutI(72:F64x8)[t60,0] = t63()
    [D] PutI(136:I8x8)[t60,0] = 0x01()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t77,0] = 0x00()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t89,0] = 0x00()
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t101,0] = 0x00()
    v0 = *(ptr);
    v1 = ptr[1];
    v2 = ptr[2];
    [D] PutI(72:F64x8)[t131,0] = t134()
    [D] PutI(136:I8x8)[t131,0] = 0x01()
    [D] PutI(72:F64x8)[t144,0] = t145()
    [D] PutI(136:I8x8)[t144,0] = 0x01()
    [D] PutI(72:F64x8)[t158,0] = t161()
    [D] PutI(136:I8x8)[t158,0] = 0x01()
    [D] PutI(72:F64x8)[t171,0] = t172()
    [D] PutI(136:I8x8)[t171,0] = 0x01()
    [D] PutI(72:F64x8)[t185,0] = t188()
    [D] PutI(136:I8x8)[t185,0] = 0x01()
    [D] PutI(72:F64x8)[t198,0] = t199()
    [D] PutI(136:I8x8)[t198,0] = 0x01()
    [D] PutI(72:F64x8)[t213,0] = t217()
    [D] PutI(136:I8x8)[t213,0] = 0x01()
    [D] PutI(72:F64x8)[t213,1] = t210()
    [D] PutI(136:I8x8)[t213,1] = 0x01()
    [D] PutI(72:F64x8)[t228,2] = t229()
    [D] PutI(136:I8x8)[t228,2] = 0x01()
    [D] PutI(136:I8x8)[t228,0] = 0x00()
    [D] PutI(72:F64x8)[t248,1] = t249()
    [D] PutI(136:I8x8)[t248,1] = 0x01()
    [D] PutI(136:I8x8)[t248,0] = 0x00()
    [D] PutI(136:I8x8)[t271,0] = 0x00()
    sub_4529a0(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
    v21 = v20 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v22 = v21 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v22 = v21 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t21,0] = t22()
    [D] PutI(136:I8x8)[t21,0] = 0x01()
    [D] PutI(72:F64x8)[t40,0] = t43()
    [D] PutI(136:I8x8)[t40,0] = 0x01()
    [D] PutI(72:F64x8)[t51,0] = t52()
    [D] PutI(136:I8x8)[t51,0] = 0x01()
    [D] PutI(72:F64x8)[t71,0] = t75()
    [D] PutI(136:I8x8)[t71,0] = 0x01()
    [D] PutI(72:F64x8)[t71,1] = t68()
    [D] PutI(136:I8x8)[t71,1] = 0x01()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t92,0] = 0x00()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t107,0] = 0x00()
    [D] PutI(72:F64x8)[t118,0] = t119()
    [D] PutI(136:I8x8)[t118,0] = 0x01()
    [D] PutI(72:F64x8)[t132,0] = t135()
    [D] PutI(136:I8x8)[t132,0] = 0x01()
    [D] PutI(72:F64x8)[t145,0] = t146()
    [D] PutI(136:I8x8)[t145,0] = 0x01()
    [D] PutI(72:F64x8)[t160,0] = t164()
    [D] PutI(136:I8x8)[t160,0] = 0x01()
    [D] PutI(72:F64x8)[t160,1] = t157()
    [D] PutI(136:I8x8)[t160,1] = 0x01()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t189,0] = t190()
    [D] PutI(136:I8x8)[t189,0] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t207,0] = 0x00()
    [D] PutI(72:F64x8)[t218,0] = t219()
    [D] PutI(136:I8x8)[t218,0] = 0x01()
    [D] PutI(136:I8x8)[t237,0] = 0x00()
    if (((char)(((v22 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4581421828931458171) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        v0 = 0x3f800000;
        v1 = 0;
        v2 = 0;
    }
    else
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
        [D] PutI(72:F64x8)[t8,0] = t9()
        [D] PutI(136:I8x8)[t8,0] = 0x01()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(72:F64x8)[t32,0] = t33()
        [D] PutI(136:I8x8)[t32,0] = 0x01()
        [D] PutI(72:F64x8)[t46,0] = t47()
        [D] PutI(136:I8x8)[t46,0] = 0x01()
        [D] PutI(136:I8x8)[t61,0] = 0x00()
        sub_4529a0();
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
        [D] PutI(72:F64x8)[t15,0] = t16()
        [D] PutI(136:I8x8)[t15,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t42,0] = 0x00()
        flag = 0;
        [D] PutI(72:F64x8)[t55,0] = t56()
        [D] PutI(136:I8x8)[t55,0] = 0x01()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t73,0] = 0x00()
        v0 = v6;
        v1 = flag;
        v2 = v8;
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
    [D] PutI(72:F64x8)[t32,0] = t36()
    [D] PutI(136:I8x8)[t32,0] = 0x01()
    [D] PutI(72:F64x8)[t32,1] = t29()
    [D] PutI(136:I8x8)[t32,1] = 0x01()
    [D] PutI(72:F64x8)[t47,2] = t48()
    [D] PutI(136:I8x8)[t47,2] = 0x01()
    [D] PutI(136:I8x8)[t47,0] = 0x00()
    [D] PutI(72:F64x8)[t69,0] = t72()
    [D] PutI(136:I8x8)[t69,0] = 0x01()
    [D] PutI(72:F64x8)[t82,0] = t83()
    [D] PutI(136:I8x8)[t82,0] = 0x01()
    [D] PutI(72:F64x8)[t96,0] = t99()
    [D] PutI(136:I8x8)[t96,0] = 0x01()
    [D] PutI(72:F64x8)[t109,0] = t110()
    [D] PutI(136:I8x8)[t109,0] = 0x01()
    [D] PutI(72:F64x8)[t124,0] = t128()
    [D] PutI(136:I8x8)[t124,0] = 0x01()
    [D] PutI(72:F64x8)[t124,1] = t121()
    [D] PutI(136:I8x8)[t124,1] = 0x01()
    [D] PutI(72:F64x8)[t139,2] = t140()
    [D] PutI(136:I8x8)[t139,2] = 0x01()
    [D] PutI(136:I8x8)[t139,0] = 0x00()
    [D] PutI(72:F64x8)[t161,0] = t164()
    [D] PutI(136:I8x8)[t161,0] = 0x01()
    [D] PutI(72:F64x8)[t174,0] = t175()
    [D] PutI(136:I8x8)[t174,0] = 0x01()
    v9 = v0;
    [D] PutI(72:F64x8)[t198,1] = t199()
    [D] PutI(136:I8x8)[t198,1] = 0x01()
    [D] PutI(136:I8x8)[t198,0] = 0x00()
    [D] PutI(72:F64x8)[t221,0] = t225()
    [D] PutI(136:I8x8)[t221,0] = 0x01()
    [D] PutI(72:F64x8)[t221,2] = t218()
    [D] PutI(136:I8x8)[t221,2] = 0x01()
    v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t242,0] = 0x00()
    v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t257,0] = 0x00()
    (&v9)[1] = v1;
    v10 = v2;
    v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t284,0] = 0x00()
    i = &v9;
    v14 = v3;
    v15 = v4;
    v25 = 16;
    v16 = v5;
    for (cur = a2; v25; i += 1)
    {
        v25 -= 1;
        *((char [4])cur) = *(i);
        cur += 1;
    }
    return a2;
}
