// cam_posobj @ 0x453060 size=841
typedef struct struct_0 {
    char padding_0[80];
    int field_50;
} struct_0;

extern int g_4a8488;
extern unsigned int g_4db348;
extern struct_0 *g_4db34c;
extern unsigned int g_4db350;
extern unsigned int g_4db354;
extern unsigned long long g_4db358;
extern void g_4db368;
extern unsigned int g_4db36c;
extern void g_4db370;
extern unsigned int g_4db374;
extern void g_4db378;
extern unsigned int g_4db37c;
extern void g_4db380;
extern unsigned int g_4db384;

unsigned int sub_453060(struct_0 *a0, unsigned int a1, unsigned int *ptr, unsigned int a3)
{
    unsigned int v26;  // ftop
    unsigned int v27;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v28;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int *i;  // eax
    unsigned int *cur;  // edi
    unsigned int v50;  // ecx
    unsigned int v51;  // fc3210
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v29;  // ftop
    unsigned int v56;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned short v62;  // ftop
    unsigned short v63;  // ftop
    unsigned short v64;  // ftop
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v0;  // [bp-0xec]
    unsigned int v1;  // [bp-0xe8]
    unsigned int v2;  // [bp-0xe4]
    unsigned int v3;  // [bp-0xe0]
    unsigned int v4;  // [bp-0xd8]
    unsigned int v5;  // [bp-0xd4]
    unsigned int v6;  // [bp-0xd0]
    unsigned int v7;  // [bp-0xcc]
    unsigned int v8;  // [bp-0xc8]
    unsigned int v9;  // [bp-0xbc]
    unsigned long v10;  // [bp-0xb8]
    double v11;  // [bp-0xb0], Other Possible Types: unsigned int, unsigned long
    double v12;  // [bp-0xac], Other Possible Types: unsigned int
    unsigned long v13;  // [bp-0xa0]
    unsigned int v14;  // [bp-0x98]
    unsigned int v15;  // [bp-0x94]
    unsigned int v16;  // [bp-0x90]
    unsigned int v17;  // [bp-0x8c]
    unsigned int v18;  // [bp-0x88]
    unsigned int v19;  // [bp-0x84]
    int v20;  // [bp-0x5c]
    int v21;  // [bp-0x58]
    unsigned int v22;  // [bp-0x54], Other Possible Types: unsigned long
    unsigned int v23;  // [bp-0x50]
    int v24;  // [bp-0x4c]
    int v25;  // [bp-0x48]

    if (g_4db350 != sub_453060 || g_4db34c != a0)
    {
        sub_4533b0(0, 0, a0);
        g_4db36c = g_4db37c;
        g_4db374 = g_4db384;
        *((int *)&g_4db368) = *((int *)&g_4db378);
        *((int *)&g_4db370) = *((int *)&g_4db380);
    }
    v11 = 0;
    v12 = 0;
    if (ptr)
    {
        v9 = *(ptr);
        v27 = v26 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v28 = v27 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v28 = v27 - 1;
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
            v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            v29 = v28 + 1;
        }
        else
        {
            v11 = (double)nan;
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            v29 = v28 + 1;
        }
    }
    [D] PutI(72:F64x8)[t8,0] = t11()
    [D] PutI(136:I8x8)[t8,0] = 0x01()
    [D] PutI(72:F64x8)[t19,0] = t20()
    [D] PutI(136:I8x8)[t19,0] = 0x01()
    v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t36,0] = 0x00()
    sub_450f30();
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
    [D] PutI(72:F64x8)[t8,0] = t11()
    [D] PutI(136:I8x8)[t8,0] = 0x01()
    [D] PutI(72:F64x8)[t21,0] = t25()
    [D] PutI(136:I8x8)[t21,0] = 0x01()
    [D] PutI(72:F64x8)[t21,1] = t18()
    [D] PutI(136:I8x8)[t21,1] = 0x01()
    [D] PutI(72:F64x8)[t36,0] = t37()
    [D] PutI(136:I8x8)[t36,0] = 0x01()
    v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t52,0] = 0x00()
    [D] PutI(136:I8x8)[t66,0] = 0x00()
    v31 = v29 + 1;
    if (((char)((((unsigned short)v31 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), g_4db358) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        if (a0->field_50 <= g_4db354 + 2)
        {
            g_4db34c = 0;
            g_4db350 = 0;
            g_4db348 = 1;
            return 0;
        }
        v32 = v31 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v33 = v32 - 1;
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            v33 = v32 - 1;
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        v5 = 0x3f800000;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v34 = v33 + 1;
        }
        else
        {
            v0 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v34 = v33 + 1;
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
        [D] PutI(72:F64x8)[t12,0] = t24()
        [D] PutI(136:I8x8)[t12,0] = 0x01()
        v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t33,0] = 0x00()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t48,0] = 0x00()
        v31 = v38 + 2;
        v4 = v0;
        if (v0 > 0x80000000)
        {
            v39 = v31 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v40 = v39 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v40 = v39 - 1;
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
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v31 = v40 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v31 = v40 + 1;
            }
        }
        sub_4533b0(v4, g_4db354 + 1, a0);
    }
    v41 = v31 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v42 = v41 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v42 = v41 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    v43 = v42 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v44 = v43 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v44 = v43 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t23,0] = t27()
    [D] PutI(136:I8x8)[t23,0] = 0x01()
    [D] PutI(72:F64x8)[t23,1] = t20()
    [D] PutI(136:I8x8)[t23,1] = 0x01()
    v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t44,0] = 0x00()
    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t59,0] = 0x00()
    g_4db34c = a0;
    g_4db350 = sub_453060;
    g_4db348 = 0;
    sub_491f00();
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
    v45 = v44 - -1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v46 = v45 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v46 = v45 - 1;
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
    [D] PutI(72:F64x8)[t21,0] = t25()
    [D] PutI(136:I8x8)[t21,0] = 0x01()
    [D] PutI(72:F64x8)[t21,1] = t18()
    [D] PutI(136:I8x8)[t21,1] = 0x01()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t42,0] = 0x00()
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t57,0] = 0x00()
    [D] PutI(72:F64x8)[t68,0] = t71()
    [D] PutI(136:I8x8)[t68,0] = 0x01()
    [D] PutI(72:F64x8)[t80,0] = t81()
    [D] PutI(136:I8x8)[t80,0] = 0x01()
    [D] PutI(72:F64x8)[t94,0] = t97()
    [D] PutI(136:I8x8)[t94,0] = 0x01()
    [D] PutI(72:F64x8)[t106,0] = t107()
    [D] PutI(136:I8x8)[t106,0] = 0x01()
    [D] PutI(72:F64x8)[t121,0] = t125()
    [D] PutI(136:I8x8)[t121,0] = 0x01()
    [D] PutI(72:F64x8)[t121,1] = t118()
    [D] PutI(136:I8x8)[t121,1] = 0x01()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t142,0] = 0x00()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t157,0] = 0x00()
    v47 = v46 + 2;
    i = sub_4522e0();
    cur = &v19;
    for (v50 = 16; v50; i += 1)
    {
        v50 -= 1;
        *(cur) = *(i);
        cur += 1;
    }
    sub_491f00(v20, v21, v24, v25);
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
    v51 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v22) * 0x100 & 0x4500 : CmpF(nan, v22) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v12 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v52 = v47 + 1;
    }
    else
    {
        v12 = (double)nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v52 = v47 + 1;
    }
    if (!((char)((((unsigned short)v52 & 7) * 0x800 | (unsigned short)v51 & 0x4700) >> 8) & 65))
    {
        v23 = *((unsigned int *)((void*)&v12 + 4));
        v22 = *((unsigned int *)&v12);
    }
    sub_43cf00(&g_4a8488, &v19);
    v53 = v52 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v54 = v53 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v54 = v53 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    v55 = v54 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v56 = v55 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v56 = v55 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t16,0] = t20()
    [D] PutI(136:I8x8)[t16,0] = 0x01()
    [D] PutI(72:F64x8)[t16,1] = t13()
    [D] PutI(136:I8x8)[t16,1] = 0x01()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t37,0] = 0x00()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t60,0] = t61()
    [D] PutI(136:I8x8)[t60,0] = 0x01()
    v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t84,0] = t85()
    [D] PutI(136:I8x8)[t84,0] = 0x01()
    [D] PutI(136:I8x8)[t101,0] = 0x00()
    v58 = v56 + 2;
    if (((char)((((unsigned short)v58 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        v2 = v3;
    }
    else
    {
        v59 = v58 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v60 = v59 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v60 = v59 - 1;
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
            v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v58 = v60 + 1;
        }
        else
        {
            v2 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v58 = v60 + 1;
        }
    }
    v61 = v58 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v62 = v61 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v62 = v61 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v63 = v62 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v64 = v63 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v64 = v63 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t15,0] = t19()
    [D] PutI(136:I8x8)[t15,0] = 0x01()
    [D] PutI(72:F64x8)[t15,1] = t12()
    [D] PutI(136:I8x8)[t15,1] = 0x01()
    *((int *)&g_4db368) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t33,0] = 0x00()
    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t46,0] = 0x00()
    [D] PutI(72:F64x8)[t55,0] = t58()
    [D] PutI(136:I8x8)[t55,0] = 0x01()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t79,0] = t80()
    [D] PutI(136:I8x8)[t79,0] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t103,0] = t104()
    [D] PutI(136:I8x8)[t103,0] = 0x01()
    [D] PutI(136:I8x8)[t120,0] = 0x00()
    if (((char)(((v64 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        v0 = v1;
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
            v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            v0 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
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
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t30,0] = t34()
    [D] PutI(136:I8x8)[t30,0] = 0x01()
    [D] PutI(72:F64x8)[t30,1] = t27()
    [D] PutI(136:I8x8)[t30,1] = 0x01()
    *((int *)&g_4db370) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t48,0] = 0x00()
    *((int *)&g_4db358) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t58,0] = 0x00()
    [D] PutI(72:F64x8)[t67,0] = t70()
    [D] PutI(136:I8x8)[t67,0] = 0x01()
    [D] PutI(72:F64x8)[t77,0] = t78()
    [D] PutI(136:I8x8)[t77,0] = 0x01()
    [D] PutI(72:F64x8)[t90,0] = t93()
    [D] PutI(136:I8x8)[t90,0] = 0x01()
    [D] PutI(72:F64x8)[t100,0] = t101()
    [D] PutI(136:I8x8)[t100,0] = 0x01()
    [D] PutI(72:F64x8)[t114,0] = t118()
    [D] PutI(136:I8x8)[t114,0] = 0x01()
    [D] PutI(72:F64x8)[t114,1] = t111()
    [D] PutI(136:I8x8)[t114,1] = 0x01()
    [D] PutI(72:F64x8)[t129,0] = t130()
    [D] PutI(136:I8x8)[t129,0] = 0x01()
    [D] PutI(72:F64x8)[t143,0] = t147()
    [D] PutI(136:I8x8)[t143,0] = 0x01()
    [D] PutI(72:F64x8)[t143,1] = t140()
    [D] PutI(136:I8x8)[t143,1] = 0x01()
    [D] PutI(72:F64x8)[t158,0] = t159()
    [D] PutI(136:I8x8)[t158,0] = 0x01()
    [D] PutI(72:F64x8)[t174,0] = t178()
    [D] PutI(136:I8x8)[t174,0] = 0x01()
    [D] PutI(72:F64x8)[t174,1] = t171()
    [D] PutI(136:I8x8)[t174,1] = 0x01()
    *((int *)&g_4db378) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t192,0] = 0x00()
    *((int *)&g_4db380) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t202,0] = 0x00()
    return v1;
}
