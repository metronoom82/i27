// susp_43a7c0 @ 0x43a7c0 size=716
typedef struct struct_0 {
    char padding_0[4];
    unsigned int field_4;
} struct_0;

extern unsigned int g_4d6858[4];
extern unsigned int g_550f70;
extern int g_550f78;
extern unsigned int g_550f7c;
extern unsigned int g_550f80[4];
extern struct_0 *g_550f94;

int sub_43a7c0(int a0)
{
    unsigned int pos;  // eax
    int node;  // ebx
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    int j;  // edx
    struct_0 **cur;  // ecx
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int flag[4];  // ecx
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int *i;  // eax
    unsigned int v48;  // fc3210
    unsigned int v49;  // esi
    int idx;  // esi
    unsigned int v51;  // edi
    int v52;  // ebp
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // fc3210
    unsigned int v56[4];  // eax
    char iter[4];  // edi
    unsigned int v24;  // ecx
    unsigned int v25;  // ftop
    unsigned int v26;  // ftop
    unsigned int v27;  // ftop
    unsigned int v28;  // ftop
    int v0;  // [bp-0xf0]
    int v1;  // [bp-0xf0]
    unsigned int v2;  // [bp-0xec]
    unsigned int v3;  // [bp-0xe8]
    unsigned int v4;  // [bp-0xe4]
    unsigned int v5;  // [bp-0xe0]
    unsigned int v6;  // [bp-0xdc], Other Possible Types: unsigned long, double
    unsigned int v7;  // [bp-0xd8]
    unsigned long v8;  // [bp-0xd4]
    unsigned long long v9;  // [bp-0xcc], Other Possible Types: unsigned long
    unsigned long v10;  // [bp-0xc4]
    unsigned long v11;  // [bp-0xbc]
    unsigned int v12;  // [bp-0xb4]
    unsigned int v13;  // [bp-0xb0]
    unsigned int v14;  // [bp-0xac]
    unsigned int v15;  // [bp-0xa8]
    unsigned int v16;  // [bp-0xa4]
    char v17;  // [bp-0x80]
    char v18;  // [bp-0x40]

    pos = g_550f70 * 4;
    node = 0;
    flag = *((int *)(5 * pos + (char *)&g_4d6858[0]));
    g_550f7c = 0;
    if (flag == 0x1)
        return pos;
    i = sub_42e6d0(&v18, a0, 0);
    iter = &v17;
    for (v24 = 16; v24; i += 1)
    {
        v24 -= 1;
        *((unsigned int *)&iter[0]) = *(i);
        iter += 1;
    }
    v26 = v25 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v27 = v26 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v27 = v26 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v28 = v27 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v29 = v28 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v29 = v28 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t14,0] = t18()
    [D] PutI(136:I8x8)[t14,0] = 0x01()
    [D] PutI(72:F64x8)[t14,1] = t11()
    [D] PutI(136:I8x8)[t14,1] = 0x01()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t35,0] = 0x00()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    v30 = v29 + 2;
    [D] PutI(72:F64x8)[t61,0] = t64()
    [D] PutI(136:I8x8)[t61,0] = 0x01()
    v0 = 4;
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t79,0] = 0x00()
    if (g_550f78 < 4)
        v0 = g_550f78;
    j = 0;
    v1 = v0 + 1;
    v15 = 0x80000000;
    v16 = 3289755421;
    if (g_550f78 > 0)
    {
        cur = &g_550f94;
        do
        {
            v33 = v30 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v34 = v33 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v34 = v33 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            v35 = v34 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v36 = v35 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v36 = v35 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            v37 = v36 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v38 = v37 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v38 = v37 - 1;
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
            [D] PutI(72:F64x8)[t30,0] = t34()
            [D] PutI(136:I8x8)[t30,0] = 0x01()
            [D] PutI(72:F64x8)[t30,2] = t27()
            [D] PutI(136:I8x8)[t30,2] = 0x01()
            [D] PutI(72:F64x8)[t47,0] = t48()
            [D] PutI(136:I8x8)[t47,0] = 0x01()
            [D] PutI(72:F64x8)[t62,0] = t66()
            [D] PutI(136:I8x8)[t62,0] = 0x01()
            [D] PutI(72:F64x8)[t62,1] = t59()
            [D] PutI(136:I8x8)[t62,1] = 0x01()
            [D] PutI(72:F64x8)[t79,0] = t80()
            [D] PutI(136:I8x8)[t79,0] = 0x01()
            [D] PutI(72:F64x8)[t94,0] = t98()
            [D] PutI(136:I8x8)[t94,0] = 0x01()
            [D] PutI(72:F64x8)[t94,2] = t91()
            [D] PutI(136:I8x8)[t94,2] = 0x01()
            v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t115,0] = 0x00()
            v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t130,0] = 0x00()
            v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t145,0] = 0x00()
            [D] PutI(72:F64x8)[t156,0] = t159()
            [D] PutI(136:I8x8)[t156,0] = 0x01()
            [D] PutI(72:F64x8)[t169,0] = t170()
            [D] PutI(136:I8x8)[t169,0] = 0x01()
            [D] PutI(72:F64x8)[t183,0] = t186()
            [D] PutI(136:I8x8)[t183,0] = 0x01()
            [D] PutI(72:F64x8)[t196,0] = t197()
            [D] PutI(136:I8x8)[t196,0] = 0x01()
            [D] PutI(72:F64x8)[t210,0] = t213()
            [D] PutI(136:I8x8)[t210,0] = 0x01()
            [D] PutI(72:F64x8)[t223,0] = t224()
            [D] PutI(136:I8x8)[t223,0] = 0x01()
            [D] PutI(72:F64x8)[t238,0] = t242()
            [D] PutI(136:I8x8)[t238,0] = 0x01()
            [D] PutI(72:F64x8)[t238,1] = t235()
            [D] PutI(136:I8x8)[t238,1] = 0x01()
            [D] PutI(72:F64x8)[t253,2] = t254()
            [D] PutI(136:I8x8)[t253,2] = 0x01()
            [D] PutI(136:I8x8)[t253,0] = 0x00()
            [D] PutI(72:F64x8)[t275,1] = t276()
            [D] PutI(136:I8x8)[t275,1] = 0x01()
            [D] PutI(136:I8x8)[t275,0] = 0x00()
            v39 = v38 - -2;
            v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(72:F64x8)[t306,0] = t307()
            [D] PutI(136:I8x8)[t306,0] = 0x01()
            [D] PutI(72:F64x8)[t318,0] = t319()
            [D] PutI(136:I8x8)[t318,0] = 0x01()
            [D] PutI(72:F64x8)[t329,0] = t330()
            [D] PutI(136:I8x8)[t329,0] = 0x01()
            if (((char)*(cur)->field_4 & 1))
            {
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v40 = v39 + 1;
                }
                else
                {
                    v6 = (double)nan;
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v40 = v39 + 1;
                }
                v41 = v40 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v42 = v41 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v42 = v41 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t38,0] = t39()
                [D] PutI(136:I8x8)[t38,0] = 0x01()
                [D] PutI(72:F64x8)[t48,0] = t49()
                [D] PutI(136:I8x8)[t48,0] = 0x01()
                [D] PutI(72:F64x8)[t61,0] = t64()
                [D] PutI(136:I8x8)[t61,0] = 0x01()
                [D] PutI(72:F64x8)[t74,0] = t77()
                [D] PutI(136:I8x8)[t74,0] = 0x01()
                [D] PutI(72:F64x8)[t88,0] = t92()
                [D] PutI(136:I8x8)[t88,0] = 0x01()
                [D] PutI(72:F64x8)[t88,2] = t85()
                [D] PutI(136:I8x8)[t88,2] = 0x01()
                [D] PutI(72:F64x8)[t103,0] = t104()
                [D] PutI(136:I8x8)[t103,0] = 0x01()
                [D] PutI(72:F64x8)[t114,1] = t115()
                [D] PutI(136:I8x8)[t114,1] = 0x01()
                [D] PutI(72:F64x8)[t133,0] = t136()
                [D] PutI(136:I8x8)[t133,0] = 0x01()
                [D] PutI(72:F64x8)[t147,0] = t151()
                [D] PutI(136:I8x8)[t147,0] = 0x01()
                [D] PutI(72:F64x8)[t147,3] = t144()
                [D] PutI(136:I8x8)[t147,3] = 0x01()
                [D] PutI(72:F64x8)[t162,0] = t163()
                [D] PutI(136:I8x8)[t162,0] = 0x01()
                [D] PutI(72:F64x8)[t182,0] = t186()
                [D] PutI(136:I8x8)[t182,0] = 0x01()
                [D] PutI(72:F64x8)[t182,2] = t179()
                [D] PutI(136:I8x8)[t182,2] = 0x01()
                v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t203,0] = 0x00()
                [D] PutI(72:F64x8)[t214,0] = t215()
                [D] PutI(136:I8x8)[t214,0] = 0x01()
                [D] PutI(72:F64x8)[t228,0] = t231()
                [D] PutI(136:I8x8)[t228,0] = 0x01()
                [D] PutI(72:F64x8)[t242,0] = t246()
                [D] PutI(136:I8x8)[t242,0] = 0x01()
                [D] PutI(72:F64x8)[t242,3] = t239()
                [D] PutI(136:I8x8)[t242,3] = 0x01()
                [D] PutI(72:F64x8)[t259,0] = t260()
                [D] PutI(136:I8x8)[t259,0] = 0x01()
                [D] PutI(72:F64x8)[t274,0] = t278()
                [D] PutI(136:I8x8)[t274,0] = 0x01()
                [D] PutI(72:F64x8)[t274,2] = t271()
                [D] PutI(136:I8x8)[t274,2] = 0x01()
                v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t295,0] = 0x00()
                v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(72:F64x8)[t318,0] = t319()
                [D] PutI(136:I8x8)[t318,0] = 0x01()
                [D] PutI(72:F64x8)[t332,0] = t335()
                [D] PutI(136:I8x8)[t332,0] = 0x01()
                [D] PutI(72:F64x8)[t346,0] = t350()
                [D] PutI(136:I8x8)[t346,0] = 0x01()
                [D] PutI(72:F64x8)[t346,3] = t343()
                [D] PutI(136:I8x8)[t346,3] = 0x01()
                [D] PutI(72:F64x8)[t363,0] = t364()
                [D] PutI(136:I8x8)[t363,0] = 0x01()
                [D] PutI(72:F64x8)[t378,0] = t382()
                [D] PutI(136:I8x8)[t378,0] = 0x01()
                [D] PutI(72:F64x8)[t378,2] = t375()
                [D] PutI(136:I8x8)[t378,2] = 0x01()
                [D] PutI(72:F64x8)[t393,1] = t394()
                [D] PutI(136:I8x8)[t393,1] = 0x01()
                [D] PutI(136:I8x8)[t393,0] = 0x00()
                [D] PutI(72:F64x8)[t416,0] = t420()
                [D] PutI(136:I8x8)[t416,0] = 0x01()
                [D] PutI(72:F64x8)[t416,2] = t413()
                [D] PutI(136:I8x8)[t416,2] = 0x01()
                v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t436,0] = 0x00()
                [D] PutI(72:F64x8)[t443,1] = t444()
                [D] PutI(136:I8x8)[t443,1] = 0x01()
                [D] PutI(136:I8x8)[t443,0] = 0x00()
                [D] PutI(72:F64x8)[t463,0] = t464()
                [D] PutI(136:I8x8)[t463,0] = 0x01()
                [D] PutI(72:F64x8)[t475,0] = t476()
                [D] PutI(136:I8x8)[t475,0] = 0x01()
                v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t503,0] = 0x00()
                v44 = v42 + 1;
                if (((char)((((unsigned short)v44 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4562254508917369340) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                {
                    v2 = 0;
                }
                else
                {
                    [D] PutI(72:F64x8)[t12,0] = t15()
                    [D] PutI(136:I8x8)[t12,0] = 0x01()
                    [D] PutI(72:F64x8)[t24,0] = t27()
                    [D] PutI(136:I8x8)[t24,0] = 0x01()
                    [D] PutI(72:F64x8)[t36,0] = t39()
                    [D] PutI(136:I8x8)[t36,0] = 0x01()
                    [D] PutI(72:F64x8)[t46,1] = t47()
                    [D] PutI(136:I8x8)[t46,1] = 0x01()
                    [D] PutI(136:I8x8)[t46,0] = 0x00()
                    [D] PutI(72:F64x8)[t73,0] = t76()
                    [D] PutI(136:I8x8)[t73,0] = 0x01()
                    [D] PutI(72:F64x8)[t82,0] = t83()
                    [D] PutI(136:I8x8)[t82,0] = 0x01()
                    v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t98,0] = 0x00()
                    [D] PutI(72:F64x8)[t107,0] = t110()
                    [D] PutI(136:I8x8)[t107,0] = 0x01()
                    [D] PutI(72:F64x8)[t118,1] = t119()
                    [D] PutI(136:I8x8)[t118,1] = 0x01()
                    [D] PutI(72:F64x8)[t142,0] = t145()
                    [D] PutI(136:I8x8)[t142,0] = 0x01()
                    [D] PutI(72:F64x8)[t151,0] = t152()
                    [D] PutI(136:I8x8)[t151,0] = 0x01()
                    [D] PutI(72:F64x8)[t171,0] = t175()
                    [D] PutI(136:I8x8)[t171,0] = 0x01()
                    [D] PutI(72:F64x8)[t171,2] = t168()
                    [D] PutI(136:I8x8)[t171,2] = 0x01()
                    [D] PutI(72:F64x8)[t186,0] = t187()
                    [D] PutI(136:I8x8)[t186,0] = 0x01()
                    [D] PutI(72:F64x8)[t196,3] = t197()
                    [D] PutI(136:I8x8)[t196,3] = 0x01()
                    [D] PutI(136:I8x8)[t196,0] = 0x00()
                    [D] PutI(136:I8x8)[t222,0] = 0x00()
                    [D] PutI(72:F64x8)[t236,1] = t237()
                    [D] PutI(136:I8x8)[t236,1] = 0x01()
                    [D] PutI(136:I8x8)[t236,0] = 0x00()
                    v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t261,0] = 0x00()
                    [D] PutI(72:F64x8)[t270,0] = t273()
                    [D] PutI(136:I8x8)[t270,0] = 0x01()
                    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t286,0] = 0x00()
                }
                v45 = v44 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v39 = v45 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v39 = v45 - 1;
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
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v6 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v30 = v39 + 1;
            }
            else
            {
                v6 = (double)nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v30 = v39 + 1;
            }
            if (v1 <= node)
            {
                v46 = v30 - 1;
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
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v48 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v6) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t10,0] = 0x00()
                    v30 = v47 + 1;
                }
                else
                {
                    v48 = CmpF(nan, v6) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t10,0] = 0x00()
                    v30 = v47 + 1;
                }
                if (!((char)((((unsigned short)v30 & 7) * 0x800 | (unsigned short)v48 & 0x4700) >> 8) & 1))
                    continue;
            }
            (&v16)[2 * node] = *((unsigned int *)((void*)&v6 + 4));
            v49 = *(cur);
            (&v15)[2 * node] = *((unsigned int *)&v6);
            g_550f80[node] = v49;
            node += 1;
            idx = 0;
            v51 = g_550f80;
            v7 = v16;
            v6 = v15;
            (&v9)[1] = v7;
            *((unsigned int *)&v9) = v6;
            v52 = 1;
            if (node > 1)
            {
                do
                {
                    v53 = v30 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v54 = v53 - 1;
                        [D] PutI(72:F64x8)[t6,0] = t9()
                        [D] PutI(136:I8x8)[t6,0] = 0x01()
                    }
                    else
                    {
                        v54 = v53 - 1;
                        [D] PutI(72:F64x8)[t6,0] = t9()
                        [D] PutI(136:I8x8)[t6,0] = 0x01()
                    }
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v55 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v9) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t10,0] = 0x00()
                        v30 = v54 + 1;
                    }
                    else
                    {
                        v55 = CmpF(nan, v9) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t10,0] = 0x00()
                        v30 = v54 + 1;
                    }
                    if (((char)((((unsigned short)v30 & 7) * 0x800 | (unsigned short)v55 & 0x4700) >> 8) & 1))
                    {
                        (&v9)[1] = (&v16)[2 * v52];
                        *((unsigned int *)&v9) = (&v15)[2 * v52];
                        idx = v52;
                    }
                    v52 += 1;
                } while (node > v52);
            }
            v16 = (&v16)[2 * idx];
            v15 = (&v15)[2 * idx];
            (&v16)[2 * idx] = v7;
            v56 = g_550f80[idx];
            (&v15)[2 * idx] = v6;
            g_550f80[0] = v56;
            g_550f80[idx] = v51;
            if (v1 == node)
                node -= 1;
            cur += 1;
            j += 1;
        } while (g_550f78 > j);
    }
    g_550f7c = node;
    return v0 + 1;
}
