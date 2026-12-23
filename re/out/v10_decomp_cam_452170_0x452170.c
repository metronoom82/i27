// cam_452170 @ 0x452170 size=354
unsigned int * sub_452170(unsigned int *ptr, unsigned int a1, unsigned int *a2)
{
    unsigned int *i;  // esi
    unsigned int v20;  // ecx
    unsigned int *cur;  // edi
    unsigned int v22;  // d
    unsigned long v0;  // [bp-0x64]
    unsigned int v1;  // [bp-0x4c]
    unsigned int v2;  // [bp-0x48]
    unsigned int v3;  // [bp-0x44]
    unsigned int v4;  // [bp-0x40]
    unsigned int v5;  // [bp-0x3c]
    unsigned int v6;  // [bp-0x38]
    unsigned int v7;  // [bp-0x34]
    unsigned int v8;  // [bp-0x30]
    unsigned int v9;  // [bp-0x2c]
    unsigned int v10;  // [bp-0x28]
    unsigned int v11;  // [bp-0x24]
    unsigned int v12;  // [bp-0x20]
    unsigned int flag2;  // [bp-0x18]
    unsigned int flag3;  // [bp-0x14]
    unsigned int flag4;  // [bp-0x10]
    unsigned int flag5;  // [bp-0xc]
    unsigned int flag;  // [bp-0x8]
    unsigned int choice;  // [bp-0x4]

    flag2 = 0;
    flag3 = 0;
    flag4 = 0;
    flag5 = 0;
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
    flag = 0;
    choice = 0;
    [D] PutI(72:F64x8)[t49,1] = t50()
    [D] PutI(136:I8x8)[t49,1] = 0x01()
    [D] PutI(136:I8x8)[t49,0] = 0x00()
    [D] PutI(72:F64x8)[t71,0] = t74()
    [D] PutI(136:I8x8)[t71,0] = 0x01()
    [D] PutI(72:F64x8)[t82,0] = t83()
    [D] PutI(136:I8x8)[t82,0] = 0x01()
    [D] PutI(72:F64x8)[t96,0] = t99()
    [D] PutI(136:I8x8)[t96,0] = 0x01()
    [D] PutI(72:F64x8)[t107,0] = t108()
    [D] PutI(136:I8x8)[t107,0] = 0x01()
    [D] PutI(72:F64x8)[t122,0] = t126()
    [D] PutI(136:I8x8)[t122,0] = 0x01()
    [D] PutI(72:F64x8)[t122,2] = t119()
    [D] PutI(136:I8x8)[t122,2] = 0x01()
    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t143,0] = 0x00()
    [D] PutI(72:F64x8)[t152,1] = t153()
    [D] PutI(136:I8x8)[t152,1] = 0x01()
    [D] PutI(136:I8x8)[t152,0] = 0x00()
    [D] PutI(72:F64x8)[t174,0] = t177()
    [D] PutI(136:I8x8)[t174,0] = 0x01()
    [D] PutI(72:F64x8)[t185,0] = t186()
    [D] PutI(136:I8x8)[t185,0] = 0x01()
    [D] PutI(72:F64x8)[t199,0] = t202()
    [D] PutI(136:I8x8)[t199,0] = 0x01()
    [D] PutI(72:F64x8)[t210,0] = t211()
    [D] PutI(136:I8x8)[t210,0] = 0x01()
    [D] PutI(72:F64x8)[t225,0] = t229()
    [D] PutI(136:I8x8)[t225,0] = 0x01()
    [D] PutI(72:F64x8)[t225,2] = t222()
    [D] PutI(136:I8x8)[t225,2] = 0x01()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t246,0] = 0x00()
    [D] PutI(72:F64x8)[t255,1] = t256()
    [D] PutI(136:I8x8)[t255,1] = 0x01()
    [D] PutI(136:I8x8)[t255,0] = 0x00()
    v7 = *(ptr);
    v8 = ptr[1];
    v9 = ptr[2];
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t292,0] = 0x00()
    v4 = v1;
    v5 = v2;
    v6 = v3;
    [D] PutI(72:F64x8)[t317,0] = t320()
    [D] PutI(136:I8x8)[t317,0] = 0x01()
    [D] PutI(72:F64x8)[t330,0] = t331()
    [D] PutI(136:I8x8)[t330,0] = 0x01()
    [D] PutI(72:F64x8)[t344,0] = t347()
    [D] PutI(136:I8x8)[t344,0] = 0x01()
    [D] PutI(72:F64x8)[t357,0] = t358()
    [D] PutI(136:I8x8)[t357,0] = 0x01()
    [D] PutI(72:F64x8)[t371,0] = t374()
    [D] PutI(136:I8x8)[t371,0] = 0x01()
    [D] PutI(72:F64x8)[t384,0] = t385()
    [D] PutI(136:I8x8)[t384,0] = 0x01()
    [D] PutI(72:F64x8)[t399,0] = t403()
    [D] PutI(136:I8x8)[t399,0] = 0x01()
    [D] PutI(72:F64x8)[t399,1] = t396()
    [D] PutI(136:I8x8)[t399,1] = 0x01()
    [D] PutI(72:F64x8)[t414,2] = t415()
    [D] PutI(136:I8x8)[t414,2] = 0x01()
    [D] PutI(136:I8x8)[t414,0] = 0x00()
    [D] PutI(72:F64x8)[t434,1] = t435()
    [D] PutI(136:I8x8)[t434,1] = 0x01()
    [D] PutI(136:I8x8)[t434,0] = 0x00()
    v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t457,0] = 0x00()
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
    [D] PutI(72:F64x8)[t57,0] = t58()
    [D] PutI(136:I8x8)[t57,0] = 0x01()
    [D] PutI(72:F64x8)[t76,0] = t79()
    [D] PutI(136:I8x8)[t76,0] = 0x01()
    [D] PutI(72:F64x8)[t87,0] = t88()
    [D] PutI(136:I8x8)[t87,0] = 0x01()
    [D] PutI(72:F64x8)[t107,0] = t111()
    [D] PutI(136:I8x8)[t107,0] = 0x01()
    [D] PutI(72:F64x8)[t107,1] = t104()
    [D] PutI(136:I8x8)[t107,1] = 0x01()
    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t128,0] = 0x00()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t143,0] = 0x00()
    [D] PutI(72:F64x8)[t154,0] = t155()
    [D] PutI(136:I8x8)[t154,0] = 0x01()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t172,0] = 0x00()
    [D] PutI(72:F64x8)[t188,0] = t191()
    [D] PutI(136:I8x8)[t188,0] = 0x01()
    [D] PutI(72:F64x8)[t201,0] = t204()
    [D] PutI(136:I8x8)[t201,0] = 0x01()
    v4 = v1;
    [D] PutI(72:F64x8)[t219,0] = t222()
    [D] PutI(136:I8x8)[t219,0] = 0x01()
    v5 = v2;
    [D] PutI(72:F64x8)[t235,0] = t238()
    [D] PutI(136:I8x8)[t235,0] = 0x01()
    v6 = v3;
    [D] PutI(72:F64x8)[t251,0] = t252()
    [D] PutI(136:I8x8)[t251,0] = 0x01()
    [D] PutI(72:F64x8)[t266,0] = t270()
    [D] PutI(136:I8x8)[t266,0] = 0x01()
    [D] PutI(72:F64x8)[t266,1] = t263()
    [D] PutI(136:I8x8)[t266,1] = 0x01()
    [D] PutI(72:F64x8)[t283,0] = t284()
    [D] PutI(136:I8x8)[t283,0] = 0x01()
    [D] PutI(72:F64x8)[t298,0] = t302()
    [D] PutI(136:I8x8)[t298,0] = 0x01()
    [D] PutI(72:F64x8)[t298,2] = t295()
    [D] PutI(136:I8x8)[t298,2] = 0x01()
    [D] PutI(72:F64x8)[t315,0] = t316()
    [D] PutI(136:I8x8)[t315,0] = 0x01()
    [D] PutI(72:F64x8)[t330,0] = t334()
    [D] PutI(136:I8x8)[t330,0] = 0x01()
    [D] PutI(72:F64x8)[t330,3] = t327()
    [D] PutI(136:I8x8)[t330,3] = 0x01()
    [D] PutI(72:F64x8)[t347,0] = t348()
    [D] PutI(136:I8x8)[t347,0] = 0x01()
    [D] PutI(72:F64x8)[t361,0] = t364()
    [D] PutI(136:I8x8)[t361,0] = 0x01()
    [D] PutI(72:F64x8)[t374,0] = t375()
    [D] PutI(136:I8x8)[t374,0] = 0x01()
    [D] PutI(72:F64x8)[t389,0] = t393()
    [D] PutI(136:I8x8)[t389,0] = 0x01()
    [D] PutI(72:F64x8)[t389,4] = t386()
    [D] PutI(136:I8x8)[t389,4] = 0x01()
    [D] PutI(72:F64x8)[t404,1] = t405()
    [D] PutI(136:I8x8)[t404,1] = 0x01()
    [D] PutI(136:I8x8)[t404,0] = 0x00()
    [D] PutI(72:F64x8)[t424,0] = t427()
    [D] PutI(136:I8x8)[t424,0] = 0x01()
    [D] PutI(72:F64x8)[t437,0] = t438()
    [D] PutI(136:I8x8)[t437,0] = 0x01()
    [D] PutI(72:F64x8)[t452,0] = t456()
    [D] PutI(136:I8x8)[t452,0] = 0x01()
    [D] PutI(72:F64x8)[t452,1] = t449()
    [D] PutI(136:I8x8)[t452,1] = 0x01()
    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t473,0] = 0x00()
    [D] PutI(72:F64x8)[t485,0] = t489()
    [D] PutI(136:I8x8)[t485,0] = 0x01()
    [D] PutI(72:F64x8)[t485,1] = t482()
    [D] PutI(136:I8x8)[t485,1] = 0x01()
    [D] PutI(72:F64x8)[t500,2] = t501()
    [D] PutI(136:I8x8)[t500,2] = 0x01()
    [D] PutI(136:I8x8)[t500,0] = 0x00()
    [D] PutI(72:F64x8)[t527,0] = t531()
    [D] PutI(136:I8x8)[t527,0] = 0x01()
    [D] PutI(72:F64x8)[t527,1] = t524()
    [D] PutI(136:I8x8)[t527,1] = 0x01()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t548,0] = 0x00()
    [D] PutI(72:F64x8)[t557,1] = t558()
    [D] PutI(136:I8x8)[t557,1] = 0x01()
    [D] PutI(136:I8x8)[t557,0] = 0x00()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t583,0] = 0x00()
    i = &v4;
    v20 = 16;
    v10 = v1;
    v11 = v2;
    v12 = v3;
    for (cur = a2; v20; i = &i[v22])
    {
        v20 -= 1;
        *(cur) = *(i);
        cur = &cur[v22];
    }
    return a2;
}
