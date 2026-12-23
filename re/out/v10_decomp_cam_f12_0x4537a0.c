// cam_f12 @ 0x4537a0 size=716
extern int g_4a8488;
extern unsigned int g_4db348;
extern unsigned int g_4db34c;
extern unsigned int g_4db350;

unsigned int sub_4537a0(unsigned int *ptr, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v26;  // ebx
    unsigned int v27;  // esi
    char cur[4];  // edi
    unsigned int v37;  // ecx
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // fc3210
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v28;  // edi
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int *j;  // eax
    char iter[4];  // edi
    unsigned int v50;  // ecx
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int *k;  // eax
    unsigned int v29;  // ftop
    char node[4];  // edi
    unsigned int v57;  // ecx
    unsigned int v58;  // fc3210
    unsigned short v59;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int *i;  // eax
    char *v0;  // [bp-0x108]
    char *v1;  // [bp-0xf4]
    unsigned int v2;  // [bp-0xf0]
    unsigned int v3;  // [bp-0xec]
    unsigned int v4;  // [bp-0xe8]
    unsigned int v5;  // [bp-0xe4]
    unsigned int v6;  // [bp-0xe0]
    unsigned int v7;  // [bp-0xdc]
    unsigned int v8;  // [bp-0xd8]
    unsigned int v9;  // [bp-0xd4]
    unsigned int v10;  // [bp-0xd0]
    unsigned int v11;  // [bp-0xcc]
    unsigned int v12;  // [bp-0xc8]
    unsigned long v13;  // [bp-0xc4]
    unsigned long v14;  // [bp-0x9c]
    unsigned int v15;  // [bp-0x94], Other Possible Types: unsigned long
    unsigned int v16;  // [bp-0x90]
    unsigned long v17;  // [bp-0x8c]
    char v18;  // [bp-0x84], Other Possible Types: double
    char v19;  // [bp-0x80]
    char v20;  // [bp-0x44]
    unsigned int v21;  // [bp-0x1c]
    unsigned int v22;  // [bp-0x18]
    unsigned long v23;  // [bp-0x14]
    unsigned int v24;  // [bp-0xc]
    unsigned int v25;  // [bp-0x8]

    [D] PutI(72:F64x8)[t65,0] = t68()
    [D] PutI(136:I8x8)[t65,0] = 0x01()
    v4 = v26;
    v3 = v27;
    v2 = v28;
    [D] PutI(72:F64x8)[t85,0] = t86()
    [D] PutI(136:I8x8)[t85,0] = 0x01()
    [D] PutI(72:F64x8)[t97,0] = t100()
    [D] PutI(136:I8x8)[t97,0] = 0x01()
    [D] PutI(72:F64x8)[t111,0] = t112()
    [D] PutI(136:I8x8)[t111,0] = 0x01()
    [D] PutI(72:F64x8)[t126,0] = t130()
    [D] PutI(136:I8x8)[t126,0] = 0x01()
    [D] PutI(72:F64x8)[t126,1] = t123()
    [D] PutI(136:I8x8)[t126,1] = 0x01()
    v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t147,0] = 0x00()
    v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t162,0] = 0x00()
    [D] PutI(72:F64x8)[t173,0] = t176()
    [D] PutI(136:I8x8)[t173,0] = 0x01()
    [D] PutI(72:F64x8)[t185,0] = t188()
    [D] PutI(136:I8x8)[t185,0] = 0x01()
    [D] PutI(72:F64x8)[t198,0] = t202()
    [D] PutI(136:I8x8)[t198,0] = 0x01()
    [D] PutI(72:F64x8)[t198,1] = t195()
    [D] PutI(136:I8x8)[t198,1] = 0x01()
    v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t227,0] = t230()
    [D] PutI(136:I8x8)[t227,0] = 0x01()
    [D] PutI(72:F64x8)[t238,0] = t239()
    [D] PutI(136:I8x8)[t238,0] = 0x01()
    [D] PutI(72:F64x8)[t257,0] = t260()
    [D] PutI(136:I8x8)[t257,0] = 0x01()
    [D] PutI(72:F64x8)[t270,0] = t274()
    [D] PutI(136:I8x8)[t270,0] = 0x01()
    [D] PutI(72:F64x8)[t270,3] = t267()
    [D] PutI(136:I8x8)[t270,3] = 0x01()
    [D] PutI(72:F64x8)[t285,0] = t286()
    [D] PutI(136:I8x8)[t285,0] = 0x01()
    [D] PutI(72:F64x8)[t300,0] = t304()
    [D] PutI(136:I8x8)[t300,0] = 0x01()
    [D] PutI(72:F64x8)[t300,3] = t297()
    [D] PutI(136:I8x8)[t300,3] = 0x01()
    v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t330,0] = t334()
    [D] PutI(136:I8x8)[t330,0] = 0x01()
    [D] PutI(72:F64x8)[t330,1] = t327()
    [D] PutI(136:I8x8)[t330,1] = 0x01()
    v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t351,0] = 0x00()
    [D] PutI(72:F64x8)[t365,0] = t366()
    [D] PutI(136:I8x8)[t365,0] = 0x01()
    [D] PutI(72:F64x8)[t379,0] = t383()
    [D] PutI(136:I8x8)[t379,0] = 0x01()
    [D] PutI(72:F64x8)[t379,1] = t376()
    [D] PutI(136:I8x8)[t379,1] = 0x01()
    [D] PutI(72:F64x8)[t396,0] = t397()
    [D] PutI(136:I8x8)[t396,0] = 0x01()
    [D] PutI(72:F64x8)[t410,0] = t414()
    [D] PutI(136:I8x8)[t410,0] = 0x01()
    [D] PutI(72:F64x8)[t410,2] = t407()
    [D] PutI(136:I8x8)[t410,2] = 0x01()
    [D] PutI(72:F64x8)[t427,0] = t428()
    [D] PutI(136:I8x8)[t427,0] = 0x01()
    [D] PutI(72:F64x8)[t441,0] = t445()
    [D] PutI(136:I8x8)[t441,0] = 0x01()
    [D] PutI(72:F64x8)[t441,1] = t438()
    [D] PutI(136:I8x8)[t441,1] = 0x01()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t462,0] = 0x00()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t477,0] = 0x00()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t492,0] = 0x00()
    [D] PutI(72:F64x8)[t503,0] = t506()
    [D] PutI(136:I8x8)[t503,0] = 0x01()
    [D] PutI(72:F64x8)[t516,0] = t517()
    [D] PutI(136:I8x8)[t516,0] = 0x01()
    [D] PutI(72:F64x8)[t530,0] = t533()
    [D] PutI(136:I8x8)[t530,0] = 0x01()
    [D] PutI(72:F64x8)[t543,0] = t544()
    [D] PutI(136:I8x8)[t543,0] = 0x01()
    [D] PutI(72:F64x8)[t557,0] = t560()
    [D] PutI(136:I8x8)[t557,0] = 0x01()
    [D] PutI(72:F64x8)[t570,0] = t571()
    [D] PutI(136:I8x8)[t570,0] = 0x01()
    [D] PutI(72:F64x8)[t585,0] = t589()
    [D] PutI(136:I8x8)[t585,0] = 0x01()
    [D] PutI(72:F64x8)[t585,1] = t582()
    [D] PutI(136:I8x8)[t585,1] = 0x01()
    [D] PutI(72:F64x8)[t600,2] = t601()
    [D] PutI(136:I8x8)[t600,2] = 0x01()
    [D] PutI(136:I8x8)[t600,0] = 0x00()
    [D] PutI(72:F64x8)[t620,1] = t621()
    [D] PutI(136:I8x8)[t620,1] = 0x01()
    [D] PutI(136:I8x8)[t620,0] = 0x00()
    [D] PutI(136:I8x8)[t643,0] = 0x00()
    sub_4529a0(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
    else
        v8 = nan;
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
    v30 = v29 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v31 = v30 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v31 = v30 - 1;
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
    v32 = v31 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v33 = v32 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v33 = v32 - 1;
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
    [D] PutI(72:F64x8)[t35,0] = t39()
    [D] PutI(136:I8x8)[t35,0] = 0x01()
    [D] PutI(72:F64x8)[t35,2] = t32()
    [D] PutI(136:I8x8)[t35,2] = 0x01()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t56,0] = 0x00()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t71,0] = 0x00()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t86,0] = 0x00()
    [D] PutI(72:F64x8)[t97,0] = t100()
    [D] PutI(136:I8x8)[t97,0] = 0x01()
    [D] PutI(72:F64x8)[t110,0] = t111()
    [D] PutI(136:I8x8)[t110,0] = 0x01()
    [D] PutI(72:F64x8)[t124,0] = t127()
    [D] PutI(136:I8x8)[t124,0] = 0x01()
    [D] PutI(72:F64x8)[t137,0] = t138()
    [D] PutI(136:I8x8)[t137,0] = 0x01()
    [D] PutI(72:F64x8)[t152,0] = t156()
    [D] PutI(136:I8x8)[t152,0] = 0x01()
    [D] PutI(72:F64x8)[t152,1] = t149()
    [D] PutI(136:I8x8)[t152,1] = 0x01()
    [D] PutI(72:F64x8)[t169,0] = t170()
    [D] PutI(136:I8x8)[t169,0] = 0x01()
    [D] PutI(72:F64x8)[t183,0] = t186()
    [D] PutI(136:I8x8)[t183,0] = 0x01()
    [D] PutI(72:F64x8)[t196,0] = t197()
    [D] PutI(136:I8x8)[t196,0] = 0x01()
    [D] PutI(72:F64x8)[t211,0] = t215()
    [D] PutI(136:I8x8)[t211,0] = 0x01()
    [D] PutI(72:F64x8)[t211,2] = t208()
    [D] PutI(136:I8x8)[t211,2] = 0x01()
    [D] PutI(72:F64x8)[t228,0] = t229()
    [D] PutI(136:I8x8)[t228,0] = 0x01()
    [D] PutI(72:F64x8)[t243,0] = t247()
    [D] PutI(136:I8x8)[t243,0] = 0x01()
    [D] PutI(72:F64x8)[t243,1] = t240()
    [D] PutI(136:I8x8)[t243,1] = 0x01()
    v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t264,0] = 0x00()
    v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t279,0] = 0x00()
    [D] PutI(72:F64x8)[t290,0] = t291()
    [D] PutI(136:I8x8)[t290,0] = 0x01()
    v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t308,0] = 0x00()
    v34 = v33 + 3;
    v1 = &v19;
    i = sub_4522e0();
    cur = &v13;
    for (v37 = 16; v37; i += 1)
    {
        v37 -= 1;
        *((unsigned int *)&cur[0]) = *(i);
        cur += 1;
    }
    if (v7 > 1022739087)
    {
        v38 = v34 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v39 = v38 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v39 = v38 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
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
        v40 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 1057360530) * 0x100 & 0x4500 : CmpF(nan, 1057360530) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v41 = v39 + 1;
        }
        else
        {
            v7 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v41 = v39 + 1;
        }
        if (!((char)((((unsigned short)v41 & 7) * 0x800 | (unsigned short)v40 & 0x4700) >> 8) & 1))
            v7 = 1057360530;
        v42 = v41 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v43 = v42 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v43 = v42 - 1;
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
        v44 = v43 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v45 = v44 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v45 = v44 - 1;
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
        [D] PutI(72:F64x8)[t5,1] = t6()
        [D] PutI(136:I8x8)[t5,1] = 0x01()
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        [D] PutI(136:I8x8)[t28,0] = 0x00()
        sub_4529a0();
        v46 = v45 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v47 = v46 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v47 = v46 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t31,0] = t32()
        [D] PutI(136:I8x8)[t31,0] = 0x01()
        [D] PutI(72:F64x8)[t51,0] = t55()
        [D] PutI(136:I8x8)[t51,0] = 0x01()
        [D] PutI(72:F64x8)[t51,1] = t48()
        [D] PutI(136:I8x8)[t51,1] = 0x01()
        [D] PutI(72:F64x8)[t68,0] = t69()
        [D] PutI(136:I8x8)[t68,0] = 0x01()
        [D] PutI(72:F64x8)[t83,0] = t87()
        [D] PutI(136:I8x8)[t83,0] = 0x01()
        [D] PutI(72:F64x8)[t83,1] = t80()
        [D] PutI(136:I8x8)[t83,1] = 0x01()
        [D] PutI(72:F64x8)[t98,0] = t99()
        [D] PutI(136:I8x8)[t98,0] = 0x01()
        [D] PutI(72:F64x8)[t110,0] = t113()
        [D] PutI(136:I8x8)[t110,0] = 0x01()
        [D] PutI(72:F64x8)[t121,0] = t122()
        [D] PutI(136:I8x8)[t121,0] = 0x01()
        [D] PutI(72:F64x8)[t134,0] = t138()
        [D] PutI(136:I8x8)[t134,0] = 0x01()
        [D] PutI(72:F64x8)[t134,1] = t131()
        [D] PutI(136:I8x8)[t134,1] = 0x01()
        [D] PutI(136:I8x8)[t153,0] = 0x00()
        [D] PutI(72:F64x8)[t169,0] = t173()
        [D] PutI(136:I8x8)[t169,0] = 0x01()
        [D] PutI(72:F64x8)[t169,1] = t166()
        [D] PutI(136:I8x8)[t169,1] = 0x01()
        [D] PutI(136:I8x8)[t188,0] = 0x00()
        [D] PutI(136:I8x8)[t201,0] = 0x00()
        v0 = &v18;
        j = sub_451e40();
        iter = &v20;
        for (v50 = 16; v50; j += 1)
        {
            v50 -= 1;
            *((unsigned int *)&iter[0]) = *(j);
            iter += 1;
        }
        v51 = v47 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v52 = v51 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v52 = v51 - 1;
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
        v53 = v52 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v54 = v53 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v54 = v53 - 1;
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
        [D] PutI(72:F64x8)[t37,0] = t41()
        [D] PutI(136:I8x8)[t37,0] = 0x01()
        [D] PutI(72:F64x8)[t37,1] = t34()
        [D] PutI(136:I8x8)[t37,1] = 0x01()
        [D] PutI(72:F64x8)[t52,0] = t53()
        [D] PutI(136:I8x8)[t52,0] = 0x01()
        [D] PutI(72:F64x8)[t64,0] = t67()
        [D] PutI(136:I8x8)[t64,0] = 0x01()
        [D] PutI(72:F64x8)[t77,0] = t78()
        [D] PutI(136:I8x8)[t77,0] = 0x01()
        [D] PutI(72:F64x8)[t92,0] = t96()
        [D] PutI(136:I8x8)[t92,0] = 0x01()
        [D] PutI(72:F64x8)[t92,1] = t89()
        [D] PutI(136:I8x8)[t92,1] = 0x01()
        v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t112,0] = 0x00()
        [D] PutI(72:F64x8)[t119,0] = t120()
        [D] PutI(136:I8x8)[t119,0] = 0x01()
        [D] PutI(72:F64x8)[t132,0] = t136()
        [D] PutI(136:I8x8)[t132,0] = 0x01()
        [D] PutI(72:F64x8)[t132,1] = t129()
        [D] PutI(136:I8x8)[t132,1] = 0x01()
        [D] PutI(72:F64x8)[t147,0] = t148()
        [D] PutI(136:I8x8)[t147,0] = 0x01()
        [D] PutI(72:F64x8)[t160,0] = t164()
        [D] PutI(136:I8x8)[t160,0] = 0x01()
        [D] PutI(72:F64x8)[t160,1] = t157()
        [D] PutI(136:I8x8)[t160,1] = 0x01()
        v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t180,0] = 0x00()
        v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t192,0] = 0x00()
        v34 = v54 + 2;
        [D] PutI(72:F64x8)[t201,0] = t204()
        [D] PutI(136:I8x8)[t201,0] = 0x01()
        [D] PutI(72:F64x8)[t213,0] = t214()
        [D] PutI(136:I8x8)[t213,0] = 0x01()
        v22 = ptr[17];
        v21 = ptr[16];
        v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t248,0] = 0x00()
        v25 = ptr[21];
        v24 = ptr[20];
        k = sub_4527c0();
        node = &v13;
        for (v57 = 16; v57; k += 1)
        {
            v57 -= 1;
            *((unsigned int *)&node[0]) = *(k);
            node += 1;
        }
    }
    sub_491f00(v14, *((unsigned int *)((void*)&v14 + 4)), v17, *((unsigned int *)((void*)&v17 + 4)));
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
    v58 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v15) * 0x100 & 0x4500 : CmpF(nan, v15) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v18 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v59 = (unsigned short)v34 + 1;
    }
    else
    {
        v18 = (double)nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v59 = (unsigned short)v34 + 1;
    }
    if (!((char)(((v59 & 7) * 0x800 | (unsigned short)v58 & 0x4700) >> 8) & 65))
    {
        v16 = *((unsigned int *)((void*)&v18 + 4));
        v15 = *((unsigned int *)&v18);
    }
    sub_43cf00(&g_4a8488, &v13);
    g_4db348 = 0;
    g_4db34c = 0;
    g_4db350 = sub_4537a0;
    return 0;
}
