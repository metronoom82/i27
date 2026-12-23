// phys_433240 @ 0x433240 size=235
typedef struct struct_2 {
    char padding_0[920];
    struct struct_0 *field_398;
} struct_2;

typedef struct struct_0 {
    char padding_0[112];
    struct struct_1 *field_70;
} struct_0;

typedef struct struct_1 {
    char padding_0[44];
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
} struct_1;

int sub_433240(int a0, int a1, int a2)
{
    int v5;  // eax
    struct_2 *index;  // eax
    unsigned int v7;  // ftop
    unsigned short v8;  // ftop
    unsigned short v9;  // ftop
    unsigned short v10;  // ftop
    unsigned int ptr[14];  // edx
    int v0;  // [bp-0x14]
    int v1;  // [bp-0x10]
    double v2;  // [bp-0xc]
    unsigned int v3;  // [bp-0x8]
    unsigned int v4;  // [bp-0x4]

    v5 = sub_42e620(a0, v0, v1);
    if (!v5)
        return v5;
    index = sub_42d5e0(a0);
    v8 = v7 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = v8 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v9 = v8 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v2 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v10 = v9 + 1;
    }
    else
    {
        v2 = (double)nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v10 = v9 + 1;
    }
    ptr = index->field_398->field_70;
    if (a2 > 0x3f800000)
    {
        a2 = 0x3f800000;
    }
    else
    {
        [D] PutI(72:F64x8)[t4,0] = t7()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t23,0] = 0x00()
        if (!((char)(((v10 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v2) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            a2 = 0;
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
    [D] PutI(72:F64x8)[t53,0] = t57()
    [D] PutI(136:I8x8)[t53,0] = 0x01()
    [D] PutI(72:F64x8)[t53,1] = t50()
    [D] PutI(136:I8x8)[t53,1] = 0x01()
    [D] PutI(72:F64x8)[t70,0] = t71()
    [D] PutI(136:I8x8)[t70,0] = 0x01()
    [D] PutI(72:F64x8)[t85,0] = t89()
    [D] PutI(136:I8x8)[t85,0] = 0x01()
    [D] PutI(72:F64x8)[t85,2] = t82()
    [D] PutI(136:I8x8)[t85,2] = 0x01()
    [D] PutI(72:F64x8)[t100,0] = t101()
    [D] PutI(136:I8x8)[t100,0] = 0x01()
    [D] PutI(72:F64x8)[t115,0] = t119()
    [D] PutI(136:I8x8)[t115,0] = 0x01()
    [D] PutI(72:F64x8)[t115,3] = t112()
    [D] PutI(136:I8x8)[t115,3] = 0x01()
    [D] PutI(72:F64x8)[t132,0] = t133()
    [D] PutI(136:I8x8)[t132,0] = 0x01()
    [D] PutI(72:F64x8)[t146,0] = t149()
    [D] PutI(136:I8x8)[t146,0] = 0x01()
    [D] PutI(72:F64x8)[t157,0] = t158()
    [D] PutI(136:I8x8)[t157,0] = 0x01()
    [D] PutI(72:F64x8)[t172,0] = t176()
    [D] PutI(136:I8x8)[t172,0] = 0x01()
    [D] PutI(72:F64x8)[t172,4] = t169()
    [D] PutI(136:I8x8)[t172,4] = 0x01()
    [D] PutI(72:F64x8)[t187,1] = t188()
    [D] PutI(136:I8x8)[t187,1] = 0x01()
    [D] PutI(136:I8x8)[t187,0] = 0x00()
    [D] PutI(72:F64x8)[t209,0] = t212()
    [D] PutI(136:I8x8)[t209,0] = 0x01()
    [D] PutI(72:F64x8)[t222,0] = t223()
    [D] PutI(136:I8x8)[t222,0] = 0x01()
    [D] PutI(72:F64x8)[t237,0] = t241()
    [D] PutI(136:I8x8)[t237,0] = 0x01()
    [D] PutI(72:F64x8)[t237,3] = t234()
    [D] PutI(136:I8x8)[t237,3] = 0x01()
    [D] PutI(72:F64x8)[t252,1] = t253()
    [D] PutI(136:I8x8)[t252,1] = 0x01()
    [D] PutI(136:I8x8)[t252,0] = 0x00()
    [D] PutI(72:F64x8)[t275,0] = t279()
    [D] PutI(136:I8x8)[t275,0] = 0x01()
    [D] PutI(72:F64x8)[t275,3] = t272()
    [D] PutI(136:I8x8)[t275,3] = 0x01()
    [D] PutI(72:F64x8)[t290,1] = t291()
    [D] PutI(136:I8x8)[t290,1] = 0x01()
    [D] PutI(136:I8x8)[t290,0] = 0x00()
    [D] PutI(72:F64x8)[t312,0] = t315()
    [D] PutI(136:I8x8)[t312,0] = 0x01()
    [D] PutI(72:F64x8)[t325,0] = t326()
    [D] PutI(136:I8x8)[t325,0] = 0x01()
    [D] PutI(72:F64x8)[t340,0] = t344()
    [D] PutI(136:I8x8)[t340,0] = 0x01()
    [D] PutI(72:F64x8)[t340,2] = t337()
    [D] PutI(136:I8x8)[t340,2] = 0x01()
    [D] PutI(72:F64x8)[t355,1] = t356()
    [D] PutI(136:I8x8)[t355,1] = 0x01()
    [D] PutI(136:I8x8)[t355,0] = 0x00()
    [D] PutI(72:F64x8)[t377,0] = t380()
    [D] PutI(136:I8x8)[t377,0] = 0x01()
    [D] PutI(72:F64x8)[t390,0] = t391()
    [D] PutI(136:I8x8)[t390,0] = 0x01()
    [D] PutI(72:F64x8)[t405,0] = t409()
    [D] PutI(136:I8x8)[t405,0] = 0x01()
    [D] PutI(72:F64x8)[t405,1] = t402()
    [D] PutI(136:I8x8)[t405,1] = 0x01()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t426,0] = 0x00()
    [D] PutI(72:F64x8)[t435,1] = t436()
    [D] PutI(136:I8x8)[t435,1] = 0x01()
    [D] PutI(136:I8x8)[t435,0] = 0x00()
    [D] PutI(72:F64x8)[t458,0] = t462()
    [D] PutI(136:I8x8)[t458,0] = 0x01()
    [D] PutI(72:F64x8)[t458,1] = t455()
    [D] PutI(136:I8x8)[t458,1] = 0x01()
    [D] PutI(72:F64x8)[t475,0] = t476()
    [D] PutI(136:I8x8)[t475,0] = 0x01()
    [D] PutI(72:F64x8)[t489,0] = t492()
    [D] PutI(136:I8x8)[t489,0] = 0x01()
    [D] PutI(72:F64x8)[t500,0] = t501()
    [D] PutI(136:I8x8)[t500,0] = 0x01()
    [D] PutI(72:F64x8)[t515,0] = t519()
    [D] PutI(136:I8x8)[t515,0] = 0x01()
    [D] PutI(72:F64x8)[t515,1] = t512()
    [D] PutI(136:I8x8)[t515,1] = 0x01()
    [D] PutI(72:F64x8)[t532,0] = t533()
    [D] PutI(136:I8x8)[t532,0] = 0x01()
    [D] PutI(72:F64x8)[t547,0] = t551()
    [D] PutI(136:I8x8)[t547,0] = 0x01()
    [D] PutI(72:F64x8)[t547,1] = t544()
    [D] PutI(136:I8x8)[t547,1] = 0x01()
    [D] PutI(72:F64x8)[t562,2] = t563()
    [D] PutI(136:I8x8)[t562,2] = 0x01()
    [D] PutI(136:I8x8)[t562,0] = 0x00()
    ptr[11] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t588,0] = 0x00()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t603,0] = 0x00()
    [D] PutI(72:F64x8)[t614,0] = t617()
    [D] PutI(136:I8x8)[t614,0] = 0x01()
    [D] PutI(72:F64x8)[t627,0] = t628()
    [D] PutI(136:I8x8)[t627,0] = 0x01()
    [D] PutI(72:F64x8)[t641,0] = t644()
    [D] PutI(136:I8x8)[t641,0] = 0x01()
    [D] PutI(72:F64x8)[t654,0] = t655()
    [D] PutI(136:I8x8)[t654,0] = 0x01()
    [D] PutI(72:F64x8)[t669,0] = t673()
    [D] PutI(136:I8x8)[t669,0] = 0x01()
    [D] PutI(72:F64x8)[t669,1] = t666()
    [D] PutI(136:I8x8)[t669,1] = 0x01()
    [D] PutI(72:F64x8)[t686,0] = t687()
    [D] PutI(136:I8x8)[t686,0] = 0x01()
    ptr[12] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t704,0] = 0x00()
    [D] PutI(72:F64x8)[t715,0] = t716()
    [D] PutI(136:I8x8)[t715,0] = 0x01()
    ptr[13] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t733,0] = 0x00()
    return a1;
}
