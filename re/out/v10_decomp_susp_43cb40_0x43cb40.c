// susp_43cb40 @ 0x43cb40 size=960
typedef struct struct_0 {
    char padding_0[28];
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    char padding_2c[12];
    struct struct_1 *field_38;
    char padding_3c[100];
    unsigned int field_a0;
    unsigned int field_a4;
    unsigned int field_a8;
    unsigned int field_ac;
    unsigned int field_b0;
    unsigned int field_b4;
    unsigned int field_b8;
    unsigned int field_bc;
    unsigned int field_c0;
    unsigned int field_c4;
    unsigned int field_c8;
    unsigned int field_cc;
    unsigned int field_d0;
    unsigned int field_d4;
    unsigned int field_d8;
    unsigned int field_dc;
    unsigned int field_e0;
    unsigned int field_e4;
    unsigned int field_e8;
    unsigned int field_ec;
    unsigned int field_f0;
    unsigned int field_f4;
    unsigned int field_f8;
    unsigned int field_fc;
    unsigned int field_100;
    unsigned int field_104;
    unsigned int field_108;
    unsigned int field_10c;
    unsigned int field_110;
    unsigned int field_114;
    unsigned int field_118;
    unsigned int field_11c;
    unsigned int field_120;
    unsigned int field_124;
    unsigned int field_128;
    unsigned int field_12c;
    unsigned int field_130;
    unsigned int field_134;
    unsigned int field_138;
    unsigned int field_13c;
    unsigned int field_140;
    unsigned int field_144;
    unsigned int field_148;
    unsigned int field_14c;
    unsigned int field_150;
    unsigned int field_154;
    unsigned int field_158;
    unsigned int field_15c;
} struct_0;

typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
} struct_1;

char sub_43cb40(struct_0 *ptr, int a1, int a2, int a3, int a4)
{
    unsigned int ptr7;  // ecx
    unsigned int v16;  // ftop
    unsigned int v25;  // ftop
    unsigned int v26;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    struct_0 *ptr8;  // ebx
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v17;  // ftop
    unsigned int v35;  // ftop
    struct_0 *v36;  // ebp
    struct_0 *cur;  // edi
    unsigned int idx5[4];  // eax
    unsigned int idx7[4];  // eax
    struct_0 *p;  // ecx
    unsigned int idx9[4];  // eax
    struct_0 *addr;  // ecx
    unsigned int idx11[4];  // eax
    struct_0 *ptr4;  // ecx
    unsigned int v18;  // ftop
    unsigned int idx13[4];  // eax
    struct_0 *ptr5;  // edx
    struct_0 *ptr6;  // esi
    unsigned int off[4];  // eax
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v19;  // ftop
    unsigned int i;  // eax
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v20;  // ftop
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // ecx
    unsigned int v70;  // ecx
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int v74;  // ecx
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v23;  // ftop
    unsigned int v24;  // ftop
    int v0;  // [bp-0x3c]
    int v1;  // [bp-0x38]
    int v2;  // [bp-0x34]
    int v3;  // [bp-0x30]
    unsigned int v4;  // [bp-0x2c]
    unsigned int v5;  // [bp-0x28]
    unsigned int v6;  // [bp-0x24]
    unsigned int v7;  // [bp-0x20]
    unsigned int v8;  // [bp-0x1c]
    unsigned int v9;  // [bp-0x18]
    unsigned int v10;  // [bp-0x14]
    unsigned int v11;  // [bp-0x10]
    unsigned int v12;  // [bp-0xc]
    unsigned int v13;  // [bp-0x8]
    unsigned int v14;  // [bp-0x4]

    sub_4392f0(ptr->field_38, a1, a2, a3, a4, v0, v1, v2, v3);
    ptr7 = &ptr->field_38->field_18;
    v9 = ptr->field_38->field_18;
    v10 = *((int *)(ptr7 + 4));
    v11 = *((int *)(ptr7 + 8));
    v12 = *((int *)(ptr7 + 12));
    v17 = v16 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v18 = v17 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v18 = v17 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        ptr->field_1c = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v19 = v18 + 1;
    }
    else
    {
        ptr->field_1c = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v19 = v18 + 1;
    }
    v20 = v19 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v21 = v20 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v21 = v20 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        ptr->field_20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v22 = v21 + 1;
    }
    else
    {
        ptr->field_20 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v22 = v21 + 1;
    }
    v23 = v22 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v24 = v23 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v24 = v23 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v25 = v24 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v26 = v25 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v26 = v25 - 1;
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
    [D] PutI(72:F64x8)[t61,0] = t65()
    [D] PutI(136:I8x8)[t61,0] = 0x01()
    [D] PutI(72:F64x8)[t61,1] = t58()
    [D] PutI(136:I8x8)[t61,1] = 0x01()
    ptr->field_24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t82,0] = 0x00()
    [D] PutI(72:F64x8)[t91,0] = t94()
    [D] PutI(136:I8x8)[t91,0] = 0x01()
    [D] PutI(72:F64x8)[t104,0] = t105()
    [D] PutI(136:I8x8)[t104,0] = 0x01()
    v9 = v12;
    [D] PutI(72:F64x8)[t124,0] = t127()
    [D] PutI(136:I8x8)[t124,0] = 0x01()
    [D] PutI(72:F64x8)[t137,0] = t140()
    [D] PutI(136:I8x8)[t137,0] = 0x01()
    [D] PutI(72:F64x8)[t148,0] = t149()
    [D] PutI(136:I8x8)[t148,0] = 0x01()
    [D] PutI(72:F64x8)[t163,0] = t167()
    [D] PutI(136:I8x8)[t163,0] = 0x01()
    [D] PutI(72:F64x8)[t163,1] = t160()
    [D] PutI(136:I8x8)[t163,1] = 0x01()
    ptr->field_28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t184,0] = 0x00()
    v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t205,0] = t206()
    [D] PutI(136:I8x8)[t205,0] = 0x01()
    [D] PutI(72:F64x8)[t224,0] = t227()
    [D] PutI(136:I8x8)[t224,0] = 0x01()
    [D] PutI(72:F64x8)[t237,0] = t238()
    [D] PutI(136:I8x8)[t237,0] = 0x01()
    [D] PutI(72:F64x8)[t252,0] = t256()
    [D] PutI(136:I8x8)[t252,0] = 0x01()
    [D] PutI(72:F64x8)[t252,1] = t249()
    [D] PutI(136:I8x8)[t252,1] = 0x01()
    ptr->field_100 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t282,0] = t286()
    [D] PutI(136:I8x8)[t282,0] = 0x01()
    [D] PutI(72:F64x8)[t282,1] = t279()
    [D] PutI(136:I8x8)[t282,1] = 0x01()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t309,0] = t310()
    [D] PutI(136:I8x8)[t309,0] = 0x01()
    ptr->field_108 = 1036831949;
    ptr->field_104 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t343,0] = t346()
    [D] PutI(136:I8x8)[t343,0] = 0x01()
    [D] PutI(72:F64x8)[t354,0] = t355()
    [D] PutI(136:I8x8)[t354,0] = 0x01()
    [D] PutI(72:F64x8)[t369,0] = t373()
    [D] PutI(136:I8x8)[t369,0] = 0x01()
    [D] PutI(72:F64x8)[t369,1] = t366()
    [D] PutI(136:I8x8)[t369,1] = 0x01()
    ptr->field_110 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t390,0] = 0x00()
    v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t405,0] = 0x00()
    [D] PutI(72:F64x8)[t416,0] = t419()
    [D] PutI(136:I8x8)[t416,0] = 0x01()
    [D] PutI(72:F64x8)[t429,0] = t430()
    [D] PutI(136:I8x8)[t429,0] = 0x01()
    [D] PutI(72:F64x8)[t444,0] = t448()
    [D] PutI(136:I8x8)[t444,0] = 0x01()
    [D] PutI(72:F64x8)[t444,3] = t441()
    [D] PutI(136:I8x8)[t444,3] = 0x01()
    [D] PutI(72:F64x8)[t461,0] = t462()
    [D] PutI(136:I8x8)[t461,0] = 0x01()
    ptr->field_114 = 1036831949;
    [D] PutI(72:F64x8)[t479,0] = t483()
    [D] PutI(136:I8x8)[t479,0] = 0x01()
    [D] PutI(72:F64x8)[t479,3] = t476()
    [D] PutI(136:I8x8)[t479,3] = 0x01()
    v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t500,0] = 0x00()
    [D] PutI(72:F64x8)[t512,0] = t516()
    [D] PutI(136:I8x8)[t512,0] = 0x01()
    [D] PutI(72:F64x8)[t512,2] = t509()
    [D] PutI(136:I8x8)[t512,2] = 0x01()
    ptr->field_10c = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    ptr->field_118 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t545,0] = 0x00()
    [D] PutI(72:F64x8)[t556,0] = t557()
    [D] PutI(136:I8x8)[t556,0] = 0x01()
    [D] PutI(72:F64x8)[t571,0] = t575()
    [D] PutI(136:I8x8)[t571,0] = 0x01()
    [D] PutI(72:F64x8)[t571,1] = t568()
    [D] PutI(136:I8x8)[t571,1] = 0x01()
    ptr->field_124 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t592,0] = 0x00()
    ptr->field_11c = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    ptr->field_120 = 1036831949;
    ptr->field_128 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t622,0] = 0x00()
    ptr->field_12c = 1036831949;
    [D] PutI(72:F64x8)[t636,0] = t639()
    [D] PutI(136:I8x8)[t636,0] = 0x01()
    [D] PutI(72:F64x8)[t649,0] = t650()
    [D] PutI(136:I8x8)[t649,0] = 0x01()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t679,0] = 0x00()
    v28 = v26 + 2;
    if (!((char)((((unsigned short)v28 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x44bb8000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        v5 = 0x44bb8000;
    v29 = v28 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v30 = v29 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v30 = v29 - 1;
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
    ptr8 = &ptr->field_130;
    v32 = v30 - 1;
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
    v34 = v33 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v35 = v34 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v35 = v34 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t48,0] = t49()
    [D] PutI(136:I8x8)[t48,0] = 0x01()
    [D] PutI(72:F64x8)[t67,0] = t70()
    [D] PutI(136:I8x8)[t67,0] = 0x01()
    [D] PutI(72:F64x8)[t78,0] = t79()
    [D] PutI(136:I8x8)[t78,0] = 0x01()
    [D] PutI(72:F64x8)[t98,0] = t102()
    [D] PutI(136:I8x8)[t98,0] = 0x01()
    [D] PutI(72:F64x8)[t98,1] = t95()
    [D] PutI(136:I8x8)[t98,1] = 0x01()
    *((int *)&ptr8->padding_0[0]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t126,0] = t130()
    [D] PutI(136:I8x8)[t126,0] = 0x01()
    [D] PutI(72:F64x8)[t126,1] = t123()
    [D] PutI(136:I8x8)[t126,1] = 0x01()
    ptr->field_134 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t156,0] = t160()
    [D] PutI(136:I8x8)[t156,0] = 0x01()
    [D] PutI(72:F64x8)[t156,3] = t153()
    [D] PutI(136:I8x8)[t156,3] = 0x01()
    [D] PutI(72:F64x8)[t173,0] = t174()
    [D] PutI(136:I8x8)[t173,0] = 0x01()
    [D] PutI(72:F64x8)[t188,0] = t192()
    [D] PutI(136:I8x8)[t188,0] = 0x01()
    [D] PutI(72:F64x8)[t188,3] = t185()
    [D] PutI(136:I8x8)[t188,3] = 0x01()
    ptr->field_140 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t209,0] = 0x00()
    [D] PutI(72:F64x8)[t221,0] = t225()
    [D] PutI(136:I8x8)[t221,0] = 0x01()
    [D] PutI(72:F64x8)[t221,2] = t218()
    [D] PutI(136:I8x8)[t221,2] = 0x01()
    ptr->field_13c = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    v36 = &ptr->field_13c;
    ptr->field_148 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t259,0] = 0x00()
    [D] PutI(72:F64x8)[t270,0] = t271()
    [D] PutI(136:I8x8)[t270,0] = 0x01()
    ptr->field_138 = v5;
    ptr->field_144 = v5;
    [D] PutI(72:F64x8)[t291,0] = t295()
    [D] PutI(136:I8x8)[t291,0] = 0x01()
    [D] PutI(72:F64x8)[t291,1] = t288()
    [D] PutI(136:I8x8)[t291,1] = 0x01()
    ptr->field_154 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t312,0] = 0x00()
    ptr->field_14c = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    ptr->field_150 = v5;
    ptr->field_15c = v5;
    ptr->field_158 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t345,0] = 0x00()
    cur = &ptr->field_a0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    idx5 = sub_452480();
    *((unsigned int *)&cur->padding_0[0]) = idx5[0];
    *((unsigned int *)&cur->padding_0[4]) = idx5[1];
    *((unsigned int *)&cur->padding_0[8]) = idx5[2];
    *((unsigned int *)&cur->padding_0[12]) = idx5[3];
    idx7 = sub_452480(&v9, &v6, v36, &ptr->field_148);
    p = &ptr->field_b0;
    *((unsigned int *)&p->padding_0[0]) = idx7[0];
    *((unsigned int *)&p->padding_0[4]) = idx7[1];
    *((unsigned int *)&p->padding_0[8]) = idx7[2];
    *((unsigned int *)&p->padding_0[12]) = idx7[3];
    idx9 = sub_452480(&v9, &v6, ptr8, v36);
    addr = &ptr->field_c0;
    *((unsigned int *)&addr->padding_0[0]) = idx9[0];
    *((unsigned int *)&addr->padding_0[4]) = idx9[1];
    *((unsigned int *)&addr->padding_0[8]) = idx9[2];
    *((unsigned int *)&addr->padding_0[12]) = idx9[3];
    idx11 = sub_452480(&v9, &v6, &ptr->field_148, &ptr->field_154);
    ptr4 = &ptr->field_d0;
    *((unsigned int *)&ptr4->padding_0[0]) = idx11[0];
    *((unsigned int *)&ptr4->padding_0[4]) = idx11[1];
    *((unsigned int *)&ptr4->padding_0[8]) = idx11[2];
    *((unsigned int *)&ptr4->padding_0[12]) = idx11[3];
    idx13 = sub_452480(&v9, ptr8, v36, &ptr->field_148);
    ptr5 = &ptr->field_e0;
    *((unsigned int *)&ptr5->padding_0[0]) = idx13[0];
    *((unsigned int *)&ptr5->padding_0[4]) = idx13[1];
    *((unsigned int *)&ptr5->padding_0[8]) = idx13[2];
    *((unsigned int *)&ptr5->padding_0[12]) = idx13[3];
    ptr6 = &ptr->field_f0;
    off = sub_452480(&v9, &ptr->field_100, &ptr->field_10c, &ptr->field_118);
    *((unsigned int *)&ptr6->padding_0[0]) = off[0];
    v49 = v35 - -2;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v50 = v49 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v50 = v49 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v51 = v50 - 1;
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
    *((unsigned int *)&ptr6->padding_0[4]) = off[1];
    *((unsigned int *)&ptr6->padding_0[8]) = off[2];
    *((unsigned int *)&ptr6->padding_0[12]) = off[3];
    i = 4;
    do
    {
        [D] PutI(72:F64x8)[t7,0] = t10()
        [D] PutI(136:I8x8)[t7,0] = 0x01()
        [D] PutI(72:F64x8)[t18,2] = t19()
        [D] PutI(136:I8x8)[t18,2] = 0x01()
        [D] PutI(136:I8x8)[t18,0] = 0x00()
        [D] PutI(72:F64x8)[t40,0] = t41()
        [D] PutI(136:I8x8)[t40,0] = 0x01()
        [D] PutI(72:F64x8)[t54,0] = t57()
        [D] PutI(136:I8x8)[t54,0] = 0x01()
        [D] PutI(72:F64x8)[t65,3] = t66()
        [D] PutI(136:I8x8)[t65,3] = 0x01()
        [D] PutI(136:I8x8)[t65,0] = 0x00()
        i -= 1;
    } while (i != 1);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v57 = v54 + 1;
    }
    else
    {
        v7 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v57 = v54 + 1;
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v58 = v57 + 1;
    }
    else
    {
        v6 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v58 = v57 + 1;
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v59 = v58 + 1;
    }
    else
    {
        v8 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v59 = v58 + 1;
    }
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
        v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v62 = v61 + 1;
    }
    else
    {
        v6 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v62 = v61 + 1;
    }
    v63 = v62 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v64 = v63 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v64 = v63 - 1;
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
        v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v65 = v64 + 1;
    }
    else
    {
        v7 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v65 = v64 + 1;
    }
    v66 = v65 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v67 = v66 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v67 = v66 - 1;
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
        v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v68 = v67 + 1;
    }
    else
    {
        v8 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v68 = v67 + 1;
    }
    v69 = 6;
    do
    {
        v70 = v69;
        [D] PutI(72:F64x8)[t13,0] = t16()
        [D] PutI(136:I8x8)[t13,0] = 0x01()
        [D] PutI(72:F64x8)[t26,0] = t27()
        [D] PutI(136:I8x8)[t26,0] = 0x01()
        [D] PutI(72:F64x8)[t40,0] = t43()
        [D] PutI(136:I8x8)[t40,0] = 0x01()
        [D] PutI(72:F64x8)[t53,0] = t54()
        [D] PutI(136:I8x8)[t53,0] = 0x01()
        [D] PutI(72:F64x8)[t67,0] = t70()
        [D] PutI(136:I8x8)[t67,0] = 0x01()
        [D] PutI(72:F64x8)[t80,0] = t81()
        [D] PutI(136:I8x8)[t80,0] = 0x01()
        [D] PutI(72:F64x8)[t95,0] = t99()
        [D] PutI(136:I8x8)[t95,0] = 0x01()
        [D] PutI(72:F64x8)[t95,1] = t92()
        [D] PutI(136:I8x8)[t95,1] = 0x01()
        [D] PutI(72:F64x8)[t110,2] = t111()
        [D] PutI(136:I8x8)[t110,2] = 0x01()
        [D] PutI(136:I8x8)[t110,0] = 0x00()
        [D] PutI(72:F64x8)[t130,1] = t131()
        [D] PutI(136:I8x8)[t130,1] = 0x01()
        [D] PutI(136:I8x8)[t130,0] = 0x00()
        [D] PutI(72:F64x8)[t152,0] = t153()
        [D] PutI(136:I8x8)[t152,0] = 0x01()
        [D] PutI(136:I8x8)[t171,0] = 0x00()
        v72 = v68;
        v73 = v72;
        if (((char)((((unsigned short)v73 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            [D] PutI(72:F64x8)[t8,0] = t11()
            [D] PutI(136:I8x8)[t8,0] = 0x01()
            [D] PutI(72:F64x8)[t19,0] = t20()
            [D] PutI(136:I8x8)[t19,0] = 0x01()
            *((int *)&cur->padding_0[0]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t33,0] = 0x00()
            [D] PutI(72:F64x8)[t44,0] = t47()
            [D] PutI(136:I8x8)[t44,0] = 0x01()
            [D] PutI(72:F64x8)[t55,0] = t56()
            [D] PutI(136:I8x8)[t55,0] = 0x01()
            *((int *)&cur->padding_0[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t71,0] = 0x00()
            [D] PutI(72:F64x8)[t82,0] = t85()
            [D] PutI(136:I8x8)[t82,0] = 0x01()
            [D] PutI(72:F64x8)[t93,0] = t94()
            [D] PutI(136:I8x8)[t93,0] = 0x01()
            *((int *)&cur->padding_0[8]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t109,0] = 0x00()
            [D] PutI(72:F64x8)[t120,0] = t123()
            [D] PutI(136:I8x8)[t120,0] = 0x01()
            [D] PutI(72:F64x8)[t131,0] = t132()
            [D] PutI(136:I8x8)[t131,0] = 0x01()
            *((int *)&cur->padding_0[12]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t147,0] = 0x00()
            v73 = v72;
        }
    } while ((v68 = v73, cur += 16, v74 = v70 - 1, v69 = v70 - 1, v70 != 1));
    return ((char)v72 & 7) * 0;
}
