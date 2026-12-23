// act_0x462820 @ 0x462820 size=271
extern unsigned int g_4dc52c;
extern unsigned int g_5748b0;
extern char g_574978;

unsigned int sub_462820(void)
{
    unsigned int v9;  // eax
    unsigned int v10;  // ecx
    unsigned int v17;  // ftop
    unsigned int *v18;  // edi
    unsigned int v19;  // ftop
    unsigned int v20;  // ftop
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v11;  // edx
    int v12;  // ebx
    unsigned int v13;  // ftop
    unsigned int v14;  // ftop
    unsigned int v15;  // ftop
    unsigned int v16;  // ftop
    int v0;  // [bp-0x24]
    int v1;  // [bp-0x20]
    int v2;  // [bp-0x1c]
    int v3;  // [bp-0x18]
    unsigned int v4;  // [bp-0x14]
    unsigned int v5;  // [bp-0x10]
    unsigned int v6;  // [bp-0xc]
    unsigned long v7;  // [bp-0x8]

    if (!g_4dc52c)
        sub_402c80("SpawnLoc_GetLocation - no spawn points");
    v9 = sub_496200(v0, v1, v2, v3);
    v10 = 0;
    v11 = v9 % g_4dc52c;
    if (!g_4dc52c)
        return v11;
    while (true)
    {
        v12 = 0;
        v13 = v17 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v14 = v13 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v14 = v13 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v15 = v14 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v16 = v15 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v16 = v15 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t13,0] = t17()
        [D] PutI(136:I8x8)[t13,0] = 0x01()
        [D] PutI(72:F64x8)[t13,1] = t10()
        [D] PutI(136:I8x8)[t13,1] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t34,0] = 0x00()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t49,0] = 0x00()
        v17 = v16 + 2;
        [D] PutI(72:F64x8)[t60,0] = t63()
        [D] PutI(136:I8x8)[t60,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t77,0] = 0x00()
        if (*((int *)&g_574978) <= 0)
            return v11;
        v18 = &g_5748b0;
        while (true)
        {
            if (*(v18))
            {
                v19 = v17 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v20 = v19 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v20 = v19 - 1;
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
                [D] PutI(72:F64x8)[t31,0] = t35()
                [D] PutI(136:I8x8)[t31,0] = 0x01()
                [D] PutI(72:F64x8)[t31,1] = t28()
                [D] PutI(136:I8x8)[t31,1] = 0x01()
                [D] PutI(72:F64x8)[t46,0] = t47()
                [D] PutI(136:I8x8)[t46,0] = 0x01()
                [D] PutI(72:F64x8)[t65,0] = t68()
                [D] PutI(136:I8x8)[t65,0] = 0x01()
                [D] PutI(72:F64x8)[t77,0] = t78()
                [D] PutI(136:I8x8)[t77,0] = 0x01()
                [D] PutI(72:F64x8)[t91,0] = t94()
                [D] PutI(136:I8x8)[t91,0] = 0x01()
                [D] PutI(72:F64x8)[t102,0] = t103()
                [D] PutI(136:I8x8)[t102,0] = 0x01()
                [D] PutI(72:F64x8)[t120,0] = t123()
                [D] PutI(136:I8x8)[t120,0] = 0x01()
                [D] PutI(72:F64x8)[t129,0] = t130()
                [D] PutI(136:I8x8)[t129,0] = 0x01()
                [D] PutI(72:F64x8)[t149,0] = t153()
                [D] PutI(136:I8x8)[t149,0] = 0x01()
                [D] PutI(72:F64x8)[t149,1] = t146()
                [D] PutI(136:I8x8)[t149,1] = 0x01()
                [D] PutI(72:F64x8)[t164,0] = t165()
                [D] PutI(136:I8x8)[t164,0] = 0x01()
                [D] PutI(136:I8x8)[t164,0] = 0x00()
                [D] PutI(72:F64x8)[t176,2] = t177()
                [D] PutI(136:I8x8)[t176,2] = 0x01()
                [D] PutI(136:I8x8)[t176,0] = 0x00()
                [D] PutI(72:F64x8)[t203,0] = t206()
                [D] PutI(136:I8x8)[t203,0] = 0x01()
                [D] PutI(72:F64x8)[t212,0] = t213()
                [D] PutI(136:I8x8)[t212,0] = 0x01()
                [D] PutI(72:F64x8)[t232,0] = t236()
                [D] PutI(136:I8x8)[t232,0] = 0x01()
                [D] PutI(72:F64x8)[t232,3] = t229()
                [D] PutI(136:I8x8)[t232,3] = 0x01()
                [D] PutI(72:F64x8)[t247,0] = t248()
                [D] PutI(136:I8x8)[t247,0] = 0x01()
                [D] PutI(136:I8x8)[t247,0] = 0x00()
                [D] PutI(72:F64x8)[t262,0] = t266()
                [D] PutI(136:I8x8)[t262,0] = 0x01()
                [D] PutI(72:F64x8)[t262,2] = t259()
                [D] PutI(136:I8x8)[t262,2] = 0x01()
                [D] PutI(72:F64x8)[t277,1] = t278()
                [D] PutI(136:I8x8)[t277,1] = 0x01()
                [D] PutI(136:I8x8)[t277,0] = 0x00()
                [D] PutI(72:F64x8)[t300,0] = t304()
                [D] PutI(136:I8x8)[t300,0] = 0x01()
                [D] PutI(72:F64x8)[t300,1] = t297()
                [D] PutI(136:I8x8)[t300,1] = 0x01()
                [D] PutI(72:F64x8)[t315,0] = t316()
                [D] PutI(136:I8x8)[t315,0] = 0x01()
                [D] PutI(72:F64x8)[t332,1] = t333()
                [D] PutI(136:I8x8)[t332,1] = 0x01()
                [D] PutI(136:I8x8)[t332,0] = 0x00()
                v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t357,0] = 0x00()
                v17 = v22 + 2;
                if (((char)(*((unsigned int *)((void*)&v7 + 4)) >> 31) & 1))
                    break;
            }
            v18 += 1;
            v12 += 1;
            if (v12 >= *((int *)&g_574978))
                return v11;
        }
        v11 = (v11 - g_4dc52c == 4294967295 ? 0 : v11 + 1);
        v10 += 1;
        if (v10 >= g_4dc52c)
            return v11;
    }
}
