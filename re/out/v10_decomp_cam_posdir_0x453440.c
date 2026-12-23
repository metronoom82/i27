// cam_posdir @ 0x453440 size=864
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
extern int g_4db36c;
extern void g_4db370;
extern int g_4db374;
extern void g_4db378;
extern unsigned int g_4db37c;
extern void g_4db380;
extern unsigned int g_4db384;

unsigned int sub_453440(struct_0 *a0, unsigned int a1, unsigned int *ptr, unsigned int *p, unsigned int *addr, unsigned int *ptr4)
{
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v30;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int *i;  // eax
    char cur[4];  // edi
    unsigned int v53;  // ecx
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v31;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned short v63;  // ftop
    unsigned short v64;  // ftop
    unsigned short v65;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    char *v0;  // [bp-0x10c]
    unsigned int v1;  // [bp-0x108]
    unsigned int v2;  // [bp-0x104]
    unsigned int v3;  // [bp-0xe4]
    unsigned int v4;  // [bp-0xe0]
    unsigned int v5;  // [bp-0xdc]
    unsigned int v6;  // [bp-0xd8]
    unsigned int v7;  // [bp-0xd4]
    unsigned int v8;  // [bp-0xd0]
    unsigned int v9;  // [bp-0xcc]
    unsigned int v10;  // [bp-0xc8]
    unsigned int v11;  // [bp-0xc4]
    unsigned int v12;  // [bp-0xc0]
    unsigned int v13;  // [bp-0xbc]
    unsigned int v14;  // [bp-0xb8]
    unsigned int v15;  // [bp-0xb4]
    unsigned int v16;  // [bp-0xb0]
    unsigned int v17;  // [bp-0xac]
    unsigned int v18;  // [bp-0xa8]
    unsigned int v19;  // [bp-0xa4]
    unsigned int v20;  // [bp-0xa0]
    unsigned int v21;  // [bp-0x9c]
    unsigned int v22;  // [bp-0x98]
    unsigned int v23;  // [bp-0x94]
    unsigned int v24;  // [bp-0x90]
    unsigned long v25;  // [bp-0x88]
    char v26;  // [bp-0x80]
    char v27;  // [bp-0x40]

    if (g_4db350 != sub_453440 || g_4db34c != a0)
    {
        sub_4533b0(0, 0, a0);
        g_4db36c = g_4db37c;
        g_4db374 = g_4db384;
        *((int *)&g_4db368) = *((int *)&g_4db378);
        *((int *)&g_4db370) = *((int *)&g_4db380);
    }
    [D] PutI(72:F64x8)[t39,0] = t42()
    [D] PutI(136:I8x8)[t39,0] = 0x01()
    [D] PutI(72:F64x8)[t53,0] = t54()
    [D] PutI(136:I8x8)[t53,0] = 0x01()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t74,0] = 0x00()
    v24 = *(addr) % 36000;
    [D] PutI(72:F64x8)[t96,0] = t99()
    [D] PutI(136:I8x8)[t96,0] = 0x01()
    [D] PutI(72:F64x8)[t110,0] = t111()
    [D] PutI(136:I8x8)[t110,0] = 0x01()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t133,0] = 0x00()
    v23 = *(p) % 36000;
    [D] PutI(72:F64x8)[t150,0] = t153()
    [D] PutI(136:I8x8)[t150,0] = 0x01()
    [D] PutI(72:F64x8)[t164,0] = t165()
    [D] PutI(136:I8x8)[t164,0] = 0x01()
    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t187,0] = 0x00()
    v22 = *(ptr4) % 36000;
    [D] PutI(72:F64x8)[t204,0] = t207()
    [D] PutI(136:I8x8)[t204,0] = 0x01()
    v11 = 0;
    [D] PutI(72:F64x8)[t217,0] = t218()
    [D] PutI(136:I8x8)[t217,0] = 0x01()
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t235,0] = 0x00()
    v29 = v28;
    if (ptr)
    {
        v21 = *(ptr);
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
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v29 = v31 + 1;
        }
        else
        {
            v11 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v29 = v31 + 1;
        }
    }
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
    v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t52,0] = 0x00()
    [D] PutI(136:I8x8)[t66,0] = 0x00()
    v33 = v29 + 1;
    if (((char)((((unsigned short)v33 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), g_4db358) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        if (a0->field_50 <= g_4db354 + 2)
        {
            g_4db34c = 0;
            g_4db350 = 0;
            g_4db348 = 1;
            return 0;
        }
        v34 = v33 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v35 = v34 - 1;
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            v35 = v34 - 1;
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        v10 = 0x3f800000;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v36 = v35 + 1;
        }
        else
        {
            v3 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v36 = v35 + 1;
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
        v39 = v38 - 1;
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
        [D] PutI(72:F64x8)[t12,0] = t24()
        [D] PutI(136:I8x8)[t12,0] = 0x01()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t33,0] = 0x00()
        v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t48,0] = 0x00()
        v33 = v40 + 2;
        v9 = v3;
        if (v3 > 0x80000000)
        {
            v41 = v33 - 1;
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
                v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v33 = v42 + 1;
            }
            else
            {
                v9 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v33 = v42 + 1;
            }
        }
        sub_4533b0(v9, g_4db354 + 1, a0);
    }
    g_4db34c = a0;
    g_4db350 = sub_453440;
    g_4db348 = 0;
    sub_491f00(*((int *)&g_4db368), g_4db36c, *((int *)&g_4db370), g_4db374);
    v43 = v33 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v44 = v43 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v44 = v43 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t14,0] = t15()
    [D] PutI(136:I8x8)[t14,0] = 0x01()
    [D] PutI(72:F64x8)[t34,0] = t38()
    [D] PutI(136:I8x8)[t34,0] = 0x01()
    [D] PutI(72:F64x8)[t34,1] = t31()
    [D] PutI(136:I8x8)[t34,1] = 0x01()
    [D] PutI(72:F64x8)[t49,0] = t50()
    [D] PutI(136:I8x8)[t49,0] = 0x01()
    [D] PutI(72:F64x8)[t64,0] = t68()
    [D] PutI(136:I8x8)[t64,0] = 0x01()
    [D] PutI(72:F64x8)[t64,1] = t61()
    [D] PutI(136:I8x8)[t64,1] = 0x01()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t85,0] = 0x00()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t114,0] = 0x00()
    v46 = v44 + 2;
    if (!((char)((((unsigned short)v46 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v4) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
        v4 = v19;
    v47 = v46 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v48 = v47 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v48 = v47 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    v49 = v48 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v50 = v49 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v50 = v49 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t38,0] = t42()
    [D] PutI(136:I8x8)[t38,0] = 0x01()
    [D] PutI(72:F64x8)[t38,1] = t35()
    [D] PutI(136:I8x8)[t38,1] = 0x01()
    [D] PutI(136:I8x8)[t57,0] = 0x00()
    [D] PutI(136:I8x8)[t75,0] = 0x00()
    v2 = v17;
    v1 = v16;
    v0 = &v27;
    i = sub_4518e0();
    cur = &v26;
    for (v53 = 16; v53; i += 1)
    {
        v53 -= 1;
        *((unsigned int *)&cur[0]) = *(i);
        cur += 1;
    }
    sub_43cf00(&g_4a8488, &v26);
    v54 = v50 - -1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v55 = v54 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v55 = v54 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    v56 = v55 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v57 = v56 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v57 = v56 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t16,0] = t20()
    [D] PutI(136:I8x8)[t16,0] = 0x01()
    [D] PutI(72:F64x8)[t16,1] = t13()
    [D] PutI(136:I8x8)[t16,1] = 0x01()
    v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t37,0] = 0x00()
    v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t60,0] = t61()
    [D] PutI(136:I8x8)[t60,0] = 0x01()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t84,0] = t85()
    [D] PutI(136:I8x8)[t84,0] = 0x01()
    [D] PutI(136:I8x8)[t101,0] = 0x00()
    v59 = v57 + 2;
    if (((char)((((unsigned short)v59 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        v7 = v8;
    }
    else
    {
        v60 = v59 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v61 = v60 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v61 = v60 - 1;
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
            v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v59 = v61 + 1;
        }
        else
        {
            v7 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v59 = v61 + 1;
        }
    }
    v62 = v59 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v63 = v62 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v63 = v62 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v64 = v63 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v65 = v64 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v65 = v64 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t15,0] = t19()
    [D] PutI(136:I8x8)[t15,0] = 0x01()
    [D] PutI(72:F64x8)[t15,1] = t12()
    [D] PutI(136:I8x8)[t15,1] = 0x01()
    *((int *)&g_4db368) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t33,0] = 0x00()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t46,0] = 0x00()
    [D] PutI(72:F64x8)[t55,0] = t58()
    [D] PutI(136:I8x8)[t55,0] = 0x01()
    v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t79,0] = t80()
    [D] PutI(136:I8x8)[t79,0] = 0x01()
    v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t103,0] = t104()
    [D] PutI(136:I8x8)[t103,0] = 0x01()
    [D] PutI(136:I8x8)[t120,0] = 0x00()
    if (((char)(((v65 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        v5 = v6;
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
            v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            v5 = nan;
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
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t1,0] = t4()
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
    [D] PutI(72:F64x8)[t32,0] = t36()
    [D] PutI(136:I8x8)[t32,0] = 0x01()
    [D] PutI(72:F64x8)[t32,1] = t29()
    [D] PutI(136:I8x8)[t32,1] = 0x01()
    *((int *)&g_4db370) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    *((int *)&g_4db358) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t60,0] = 0x00()
    [D] PutI(72:F64x8)[t67,0] = t70()
    [D] PutI(136:I8x8)[t67,0] = 0x01()
    [D] PutI(72:F64x8)[t79,0] = t80()
    [D] PutI(136:I8x8)[t79,0] = 0x01()
    [D] PutI(72:F64x8)[t90,0] = t93()
    [D] PutI(136:I8x8)[t90,0] = 0x01()
    [D] PutI(72:F64x8)[t102,0] = t103()
    [D] PutI(136:I8x8)[t102,0] = 0x01()
    [D] PutI(72:F64x8)[t116,0] = t120()
    [D] PutI(136:I8x8)[t116,0] = 0x01()
    [D] PutI(72:F64x8)[t116,1] = t113()
    [D] PutI(136:I8x8)[t116,1] = 0x01()
    [D] PutI(72:F64x8)[t131,0] = t132()
    [D] PutI(136:I8x8)[t131,0] = 0x01()
    [D] PutI(72:F64x8)[t145,0] = t149()
    [D] PutI(136:I8x8)[t145,0] = 0x01()
    [D] PutI(72:F64x8)[t145,1] = t142()
    [D] PutI(136:I8x8)[t145,1] = 0x01()
    [D] PutI(72:F64x8)[t160,0] = t161()
    [D] PutI(136:I8x8)[t160,0] = 0x01()
    [D] PutI(72:F64x8)[t176,0] = t180()
    [D] PutI(136:I8x8)[t176,0] = 0x01()
    [D] PutI(72:F64x8)[t176,1] = t173()
    [D] PutI(136:I8x8)[t176,1] = 0x01()
    *((int *)&g_4db378) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t194,0] = 0x00()
    *((int *)&g_4db380) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t204,0] = 0x00()
    return v6;
}
