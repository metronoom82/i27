// cam_objdir @ 0x452d90 size=375
extern int g_4a8488;
extern unsigned int g_4db348;
extern unsigned int g_4db34c;
extern unsigned int g_4db350;

unsigned int sub_452d90(int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int *ptr)
{
    unsigned int *i;  // eax
    char cur[4];  // edi
    unsigned short v19;  // ftop
    unsigned int v13;  // ecx
    unsigned int *j;  // eax
    char iter[4];  // edi
    unsigned int v16;  // ecx
    unsigned int v17;  // fc3210
    unsigned short v18;  // ftop
    int v0;  // [bp-0x8c]
    int v1;  // [bp-0x88]
    int v2;  // [bp-0x84]
    double v3;  // [bp-0x80], Other Possible Types: unsigned int
    char v4;  // [bp-0x40]
    int v5;  // [bp-0x18]
    int v6;  // [bp-0x14]
    unsigned int v7;  // [bp-0x10], Other Possible Types: unsigned long
    unsigned int v8;  // [bp-0xc]
    int v9;  // [bp-0x8]
    int v10;  // [bp-0x4]

    [D] PutI(72:F64x8)[t85,0] = t88()
    [D] PutI(136:I8x8)[t85,0] = 0x01()
    [D] PutI(72:F64x8)[t106,0] = t107()
    [D] PutI(136:I8x8)[t106,0] = 0x01()
    [D] PutI(72:F64x8)[t118,0] = t121()
    [D] PutI(136:I8x8)[t118,0] = 0x01()
    [D] PutI(72:F64x8)[t129,0] = t132()
    [D] PutI(136:I8x8)[t129,0] = 0x01()
    [D] PutI(72:F64x8)[t145,0] = t146()
    [D] PutI(136:I8x8)[t145,0] = 0x01()
    [D] PutI(72:F64x8)[t160,0] = t164()
    [D] PutI(136:I8x8)[t160,0] = 0x01()
    [D] PutI(72:F64x8)[t160,1] = t157()
    [D] PutI(136:I8x8)[t160,1] = 0x01()
    [D] PutI(72:F64x8)[t175,0] = t176()
    [D] PutI(136:I8x8)[t175,0] = 0x01()
    [D] PutI(72:F64x8)[t203,0] = t206()
    [D] PutI(136:I8x8)[t203,0] = 0x01()
    [D] PutI(72:F64x8)[t217,0] = t218()
    [D] PutI(136:I8x8)[t217,0] = 0x01()
    [D] PutI(72:F64x8)[t251,0] = t255()
    [D] PutI(136:I8x8)[t251,0] = 0x01()
    [D] PutI(72:F64x8)[t251,2] = t248()
    [D] PutI(136:I8x8)[t251,2] = 0x01()
    [D] PutI(136:I8x8)[t270,0] = 0x00()
    [D] PutI(72:F64x8)[t281,0] = t284()
    [D] PutI(136:I8x8)[t281,0] = 0x01()
    v3 = *(ptr) % 36000;
    [D] PutI(72:F64x8)[t295,0] = t296()
    [D] PutI(136:I8x8)[t295,0] = 0x01()
    [D] PutI(72:F64x8)[t310,0] = t314()
    [D] PutI(136:I8x8)[t310,0] = 0x01()
    [D] PutI(72:F64x8)[t310,1] = t307()
    [D] PutI(136:I8x8)[t310,1] = 0x01()
    [D] PutI(136:I8x8)[t329,0] = 0x00()
    [D] PutI(72:F64x8)[t340,0] = t343()
    [D] PutI(136:I8x8)[t340,0] = 0x01()
    [D] PutI(72:F64x8)[t351,0] = t352()
    [D] PutI(136:I8x8)[t351,0] = 0x01()
    [D] PutI(72:F64x8)[t366,0] = t370()
    [D] PutI(136:I8x8)[t366,0] = 0x01()
    [D] PutI(72:F64x8)[t366,3] = t363()
    [D] PutI(136:I8x8)[t366,3] = 0x01()
    [D] PutI(136:I8x8)[t387,0] = 0x00()
    [D] PutI(72:F64x8)[t399,0] = t403()
    [D] PutI(136:I8x8)[t399,0] = 0x01()
    [D] PutI(72:F64x8)[t399,1] = t396()
    [D] PutI(136:I8x8)[t399,1] = 0x01()
    [D] PutI(136:I8x8)[t418,0] = 0x00()
    [D] PutI(72:F64x8)[t432,0] = t436()
    [D] PutI(136:I8x8)[t432,0] = 0x01()
    [D] PutI(72:F64x8)[t432,1] = t429()
    [D] PutI(136:I8x8)[t432,1] = 0x01()
    [D] PutI(136:I8x8)[t451,0] = 0x00()
    [D] PutI(136:I8x8)[t464,0] = 0x00()
    i = sub_4518e0(&v3, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v0, v1, v2, (int)(*(ptr) % 36000));
    cur = &v4;
    for (v13 = 16; v13; i += 1)
    {
        v13 -= 1;
        *((unsigned int *)&cur[0]) = *(i);
        cur += 1;
    }
    j = sub_4527c0(&v3, &v4, a0 + 24);
    iter = &v4;
    for (v16 = 16; v16; j += 1)
    {
        v16 -= 1;
        *((unsigned int *)&iter[0]) = *(j);
        iter += 1;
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
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v7) * 0x100 & 0x4500 : CmpF(nan, v7) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v3 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v18 = v19 + 1;
    }
    else
    {
        v3 = (double)nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v18 = v19 + 1;
    }
    if (!((char)(((v18 & 7) * 0x800 | (unsigned short)v17 & 0x4700) >> 8) & 65))
    {
        v8 = *((unsigned int *)((void*)&v3 + 4));
        v7 = *((unsigned int *)&v3);
    }
    sub_43cf00(&g_4a8488, &v4);
    g_4db348 = 0;
    g_4db34c = 0;
    g_4db350 = sub_452d90;
    return 0;
}
