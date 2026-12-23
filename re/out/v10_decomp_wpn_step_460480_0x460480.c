// wpn_step_460480 @ 0x460480 size=1357
typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[36];
    unsigned long long field_40;
    unsigned long long field_48;
    unsigned long long field_50;
    char padding_58[24];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[16];
    int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    char padding_20[32];
    int field_40;
} struct_0;

int sub_460480(struct_1 *ptr, unsigned int a1)
{
    int v22;  // edi
    int v23;  // esi
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    int v24;  // ebx
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    struct_1 *cur;  // edi
    unsigned int v42;  // ebp
    unsigned int v43;  // eax
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v25;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    int v51;  // esi
    int v52;  // eax
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned short v56;  // ftop
    unsigned short v57;  // ftop
    unsigned short v58;  // ftop
    unsigned int *j;  // eax
    unsigned int v61;  // ecx
    unsigned int *k;  // eax
    unsigned int v64;  // ecx
    unsigned int *i;  // eax
    char iter[4];  // edi
    unsigned int v28;  // ecx
    int v0;  // [bp-0x12c], Other Possible Types: unsigned int
    unsigned int v1;  // [bp-0x128]
    unsigned int v2;  // [bp-0x124]
    unsigned int ptr6;  // [bp-0x120]
    unsigned int ptr4;  // [bp-0x11c]
    unsigned int addr;  // [bp-0x118]
    unsigned int p;  // [bp-0x114]
    unsigned int v7;  // [bp-0x110]
    unsigned int v8;  // [bp-0x10c]
    unsigned int v9;  // [bp-0x108]
    unsigned int v10;  // [bp-0x104]
    unsigned int v11;  // [bp-0x100]
    unsigned int v12;  // [bp-0xfc]
    char v13;  // [bp-0xf8], Other Possible Types: unsigned long
    unsigned int flag;  // [bp-0xf0]
    char v15;  // [bp-0xdc]
    int v16;  // [bp-0xd8]
    unsigned int v17;  // [bp-0xac]
    unsigned int choice;  // [bp-0x80]
    unsigned int v19;  // [bp-0x7c]
    unsigned int v20;  // [bp-0x78]
    unsigned int v21;  // [bp-0x74]

    ptr4 = &ptr->field_70->field_40;
    sub_450f30(vvar_196{r28|4b}, v22, v23, v24);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v34 = v25 + 1;
    }
    else
    {
        v0 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v34 = v25 + 1;
    }
    ptr6 = &ptr->field_70->field_10;
    p = ptr6 + 4;
    i = sub_45cb60();
    iter = &v13;
    for (v28 = 31; v28; i += 1)
    {
        v28 -= 1;
        *((unsigned int *)&iter[0]) = *(i);
        iter += 1;
    }
    if (v0 <= -0x80000000 && v0 <= 1064514355)
    {
        v29 = v34 - 1;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            v19 = nan;
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v34 = v30 + 1;
        if (((char)((((unsigned short)v34 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            goto LABEL_460526;
        v32 = v34 - 1;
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
            v17 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v34 = v33 + 1;
        }
        else
        {
            v17 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v34 = v33 + 1;
        }
    }
    else
    {
LABEL_460526:
        v17 = *((unsigned int *)(&v16 + 60));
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
    [D] PutI(72:F64x8)[t100,0] = t104()
    [D] PutI(136:I8x8)[t100,0] = 0x01()
    [D] PutI(72:F64x8)[t100,1] = t97()
    [D] PutI(136:I8x8)[t100,1] = 0x01()
    [D] PutI(72:F64x8)[t115,2] = t116()
    [D] PutI(136:I8x8)[t115,2] = 0x01()
    [D] PutI(136:I8x8)[t115,0] = 0x00()
    [D] PutI(72:F64x8)[t137,0] = t140()
    [D] PutI(136:I8x8)[t137,0] = 0x01()
    [D] PutI(72:F64x8)[t150,0] = t151()
    [D] PutI(136:I8x8)[t150,0] = 0x01()
    [D] PutI(72:F64x8)[t165,0] = t169()
    [D] PutI(136:I8x8)[t165,0] = 0x01()
    [D] PutI(72:F64x8)[t165,1] = t162()
    [D] PutI(136:I8x8)[t165,1] = 0x01()
    [D] PutI(72:F64x8)[t180,2] = t181()
    [D] PutI(136:I8x8)[t180,2] = 0x01()
    [D] PutI(136:I8x8)[t180,0] = 0x00()
    [D] PutI(72:F64x8)[t202,0] = t205()
    [D] PutI(136:I8x8)[t202,0] = 0x01()
    [D] PutI(72:F64x8)[t215,0] = t216()
    [D] PutI(136:I8x8)[t215,0] = 0x01()
    [D] PutI(72:F64x8)[t229,0] = t232()
    [D] PutI(136:I8x8)[t229,0] = 0x01()
    [D] PutI(72:F64x8)[t242,0] = t243()
    [D] PutI(136:I8x8)[t242,0] = 0x01()
    [D] PutI(72:F64x8)[t257,0] = t261()
    [D] PutI(136:I8x8)[t257,0] = 0x01()
    [D] PutI(72:F64x8)[t257,3] = t254()
    [D] PutI(136:I8x8)[t257,3] = 0x01()
    v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t278,0] = 0x00()
    [D] PutI(72:F64x8)[t287,1] = t288()
    [D] PutI(136:I8x8)[t287,1] = 0x01()
    [D] PutI(136:I8x8)[t287,0] = 0x00()
    [D] PutI(72:F64x8)[t309,0] = t312()
    [D] PutI(136:I8x8)[t309,0] = 0x01()
    [D] PutI(72:F64x8)[t322,0] = t323()
    [D] PutI(136:I8x8)[t322,0] = 0x01()
    [D] PutI(72:F64x8)[t337,0] = t341()
    [D] PutI(136:I8x8)[t337,0] = 0x01()
    [D] PutI(72:F64x8)[t337,2] = t334()
    [D] PutI(136:I8x8)[t337,2] = 0x01()
    [D] PutI(72:F64x8)[t352,1] = t353()
    [D] PutI(136:I8x8)[t352,1] = 0x01()
    [D] PutI(136:I8x8)[t352,0] = 0x00()
    [D] PutI(72:F64x8)[t374,0] = t377()
    [D] PutI(136:I8x8)[t374,0] = 0x01()
    [D] PutI(72:F64x8)[t387,0] = t388()
    [D] PutI(136:I8x8)[t387,0] = 0x01()
    [D] PutI(72:F64x8)[t401,0] = t404()
    [D] PutI(136:I8x8)[t401,0] = 0x01()
    [D] PutI(72:F64x8)[t414,0] = t415()
    [D] PutI(136:I8x8)[t414,0] = 0x01()
    [D] PutI(72:F64x8)[t429,0] = t433()
    [D] PutI(136:I8x8)[t429,0] = 0x01()
    [D] PutI(72:F64x8)[t429,2] = t426()
    [D] PutI(136:I8x8)[t429,2] = 0x01()
    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t450,0] = 0x00()
    [D] PutI(72:F64x8)[t459,2] = t460()
    [D] PutI(136:I8x8)[t459,2] = 0x01()
    [D] PutI(136:I8x8)[t459,0] = 0x00()
    cur = &ptr->field_18;
    [D] PutI(72:F64x8)[t481,1] = t482()
    [D] PutI(136:I8x8)[t481,1] = 0x01()
    [D] PutI(136:I8x8)[t481,0] = 0x00()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t507,0] = 0x00()
    v19 = v0;
    v20 = v1;
    v21 = v2;
    v10 = v19;
    v11 = v20;
    v12 = v21;
    [D] PutI(72:F64x8)[t554,0] = t557()
    [D] PutI(136:I8x8)[t554,0] = 0x01()
    [D] PutI(72:F64x8)[t567,0] = t568()
    [D] PutI(136:I8x8)[t567,0] = 0x01()
    [D] PutI(72:F64x8)[t581,0] = t584()
    [D] PutI(136:I8x8)[t581,0] = 0x01()
    [D] PutI(72:F64x8)[t594,0] = t595()
    [D] PutI(136:I8x8)[t594,0] = 0x01()
    [D] PutI(72:F64x8)[t609,0] = t613()
    [D] PutI(136:I8x8)[t609,0] = 0x01()
    [D] PutI(72:F64x8)[t609,1] = t606()
    [D] PutI(136:I8x8)[t609,1] = 0x01()
    [D] PutI(72:F64x8)[t626,0] = t627()
    [D] PutI(136:I8x8)[t626,0] = 0x01()
    [D] PutI(72:F64x8)[t640,0] = t643()
    [D] PutI(136:I8x8)[t640,0] = 0x01()
    [D] PutI(72:F64x8)[t653,0] = t654()
    [D] PutI(136:I8x8)[t653,0] = 0x01()
    [D] PutI(72:F64x8)[t668,0] = t672()
    [D] PutI(136:I8x8)[t668,0] = 0x01()
    [D] PutI(72:F64x8)[t668,2] = t665()
    [D] PutI(136:I8x8)[t668,2] = 0x01()
    [D] PutI(72:F64x8)[t685,0] = t686()
    [D] PutI(136:I8x8)[t685,0] = 0x01()
    [D] PutI(72:F64x8)[t700,0] = t704()
    [D] PutI(136:I8x8)[t700,0] = 0x01()
    [D] PutI(72:F64x8)[t700,1] = t697()
    [D] PutI(136:I8x8)[t700,1] = 0x01()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t721,0] = 0x00()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t736,0] = 0x00()
    [D] PutI(72:F64x8)[t747,0] = t748()
    [D] PutI(136:I8x8)[t747,0] = 0x01()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t769,0] = 0x00()
    v16 = (int)_INSERT(*((uint576_t *)&v16), 0, v19);
    *((unsigned int *)&(&v16)[4]) = v20;
    [D] PutI(72:F64x8)[t789,0] = t792()
    [D] PutI(136:I8x8)[t789,0] = 0x01()
    [D] PutI(72:F64x8)[t802,0] = t805()
    [D] PutI(136:I8x8)[t802,0] = 0x01()
    [D] PutI(72:F64x8)[t815,0] = t818()
    [D] PutI(136:I8x8)[t815,0] = 0x01()
    *((unsigned int *)&(&v16)[8]) = v21;
    [D] PutI(72:F64x8)[t831,0] = t832()
    [D] PutI(136:I8x8)[t831,0] = 0x01()
    [D] PutI(72:F64x8)[t845,0] = t848()
    [D] PutI(136:I8x8)[t845,0] = 0x01()
    [D] PutI(72:F64x8)[t858,0] = t859()
    [D] PutI(136:I8x8)[t858,0] = 0x01()
    [D] PutI(72:F64x8)[t873,0] = t877()
    [D] PutI(136:I8x8)[t873,0] = 0x01()
    [D] PutI(72:F64x8)[t873,2] = t870()
    [D] PutI(136:I8x8)[t873,2] = 0x01()
    [D] PutI(72:F64x8)[t890,0] = t891()
    [D] PutI(136:I8x8)[t890,0] = 0x01()
    [D] PutI(72:F64x8)[t905,0] = t909()
    [D] PutI(136:I8x8)[t905,0] = 0x01()
    [D] PutI(72:F64x8)[t905,3] = t902()
    [D] PutI(136:I8x8)[t905,3] = 0x01()
    [D] PutI(72:F64x8)[t922,0] = t923()
    [D] PutI(136:I8x8)[t922,0] = 0x01()
    [D] PutI(72:F64x8)[t936,0] = t939()
    [D] PutI(136:I8x8)[t936,0] = 0x01()
    [D] PutI(72:F64x8)[t949,0] = t950()
    [D] PutI(136:I8x8)[t949,0] = 0x01()
    [D] PutI(72:F64x8)[t964,0] = t968()
    [D] PutI(136:I8x8)[t964,0] = 0x01()
    [D] PutI(72:F64x8)[t964,4] = t961()
    [D] PutI(136:I8x8)[t964,4] = 0x01()
    [D] PutI(72:F64x8)[t979,1] = t980()
    [D] PutI(136:I8x8)[t979,1] = 0x01()
    [D] PutI(136:I8x8)[t979,0] = 0x00()
    [D] PutI(72:F64x8)[t1001,0] = t1004()
    [D] PutI(136:I8x8)[t1001,0] = 0x01()
    [D] PutI(72:F64x8)[t1014,0] = t1015()
    [D] PutI(136:I8x8)[t1014,0] = 0x01()
    [D] PutI(72:F64x8)[t1029,0] = t1033()
    [D] PutI(136:I8x8)[t1029,0] = 0x01()
    [D] PutI(72:F64x8)[t1029,2] = t1026()
    [D] PutI(136:I8x8)[t1029,2] = 0x01()
    [D] PutI(72:F64x8)[t1044,1] = t1045()
    [D] PutI(136:I8x8)[t1044,1] = 0x01()
    [D] PutI(136:I8x8)[t1044,0] = 0x00()
    [D] PutI(72:F64x8)[t1066,0] = t1069()
    [D] PutI(136:I8x8)[t1066,0] = 0x01()
    [D] PutI(72:F64x8)[t1079,0] = t1080()
    [D] PutI(136:I8x8)[t1079,0] = 0x01()
    [D] PutI(72:F64x8)[t1094,0] = t1098()
    [D] PutI(136:I8x8)[t1094,0] = 0x01()
    [D] PutI(72:F64x8)[t1094,1] = t1091()
    [D] PutI(136:I8x8)[t1094,1] = 0x01()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t1115,0] = 0x00()
    [D] PutI(72:F64x8)[t1127,0] = t1131()
    [D] PutI(136:I8x8)[t1127,0] = 0x01()
    [D] PutI(72:F64x8)[t1127,3] = t1124()
    [D] PutI(136:I8x8)[t1127,3] = 0x01()
    [D] PutI(72:F64x8)[t1142,2] = t1143()
    [D] PutI(136:I8x8)[t1142,2] = 0x01()
    [D] PutI(136:I8x8)[t1142,0] = 0x00()
    [D] PutI(72:F64x8)[t1164,0] = t1167()
    [D] PutI(136:I8x8)[t1164,0] = 0x01()
    [D] PutI(72:F64x8)[t1177,0] = t1178()
    [D] PutI(136:I8x8)[t1177,0] = 0x01()
    [D] PutI(72:F64x8)[t1192,0] = t1196()
    [D] PutI(136:I8x8)[t1192,0] = 0x01()
    [D] PutI(72:F64x8)[t1192,1] = t1189()
    [D] PutI(136:I8x8)[t1192,1] = 0x01()
    [D] PutI(72:F64x8)[t1,2] = t2()
    [D] PutI(136:I8x8)[t1,2] = 0x01()
    [D] PutI(136:I8x8)[t1,0] = 0x00()
    [D] PutI(72:F64x8)[t23,0] = t26()
    [D] PutI(136:I8x8)[t23,0] = 0x01()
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
    [D] PutI(72:F64x8)[t22,0] = t26()
    [D] PutI(136:I8x8)[t22,0] = 0x01()
    [D] PutI(72:F64x8)[t22,2] = t19()
    [D] PutI(136:I8x8)[t22,2] = 0x01()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t43,0] = 0x00()
    [D] PutI(72:F64x8)[t52,2] = t53()
    [D] PutI(136:I8x8)[t52,2] = 0x01()
    [D] PutI(136:I8x8)[t52,0] = 0x00()
    [D] PutI(72:F64x8)[t76,1] = t77()
    [D] PutI(136:I8x8)[t76,1] = 0x01()
    [D] PutI(136:I8x8)[t76,0] = 0x00()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t102,0] = 0x00()
    *((unsigned int *)&(&v16)[36]) = v19;
    *((unsigned int *)&(&v16)[40]) = v20;
    v42 = 0;
    *((unsigned int *)&(&v16)[44]) = v21;
    if (*((unsigned int *)(&v16 + 64)) > 0)
    {
        do
        { } while ((v42 = (unsigned int)sub_46a9b0(ptr), v43 = *((unsigned int *)((void*)&v16 + 64)) - 1, *((unsigned int *)&(&v16)[64]) = v43, v43 > 0));
    }
    if (!v42)
    {
        v42 = sub_45cfd0(ptr, &v16);
        if (v42)
        {
            flag = 0;
            addr = 4294967295;
        }
    }
    v44 = v40 - -2;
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
    v46 = v45 - 1;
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
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v48 = v47 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v49 = v48 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v49 = v48 - 1;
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
    [D] PutI(72:F64x8)[t29,0] = t33()
    [D] PutI(136:I8x8)[t29,0] = 0x01()
    [D] PutI(72:F64x8)[t29,2] = t26()
    [D] PutI(136:I8x8)[t29,2] = 0x01()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t65,0] = 0x00()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t80,0] = 0x00()
    v7 = v19;
    v8 = v20;
    v9 = v21;
    [D] PutI(72:F64x8)[t113,0] = t116()
    [D] PutI(136:I8x8)[t113,0] = 0x01()
    [D] PutI(72:F64x8)[t126,0] = t127()
    [D] PutI(136:I8x8)[t126,0] = 0x01()
    [D] PutI(72:F64x8)[t140,0] = t143()
    [D] PutI(136:I8x8)[t140,0] = 0x01()
    [D] PutI(72:F64x8)[t153,0] = t154()
    [D] PutI(136:I8x8)[t153,0] = 0x01()
    [D] PutI(72:F64x8)[t167,0] = t170()
    [D] PutI(136:I8x8)[t167,0] = 0x01()
    [D] PutI(72:F64x8)[t180,0] = t181()
    [D] PutI(136:I8x8)[t180,0] = 0x01()
    [D] PutI(72:F64x8)[t195,0] = t199()
    [D] PutI(136:I8x8)[t195,0] = 0x01()
    [D] PutI(72:F64x8)[t195,1] = t192()
    [D] PutI(136:I8x8)[t195,1] = 0x01()
    [D] PutI(72:F64x8)[t210,2] = t211()
    [D] PutI(136:I8x8)[t210,2] = 0x01()
    [D] PutI(136:I8x8)[t210,0] = 0x00()
    [D] PutI(72:F64x8)[t233,1] = t234()
    [D] PutI(136:I8x8)[t233,1] = 0x01()
    [D] PutI(136:I8x8)[t233,0] = 0x00()
    v50 = v49 - -2;
    [D] PutI(72:F64x8)[t253,0] = t254()
    [D] PutI(136:I8x8)[t253,0] = 0x01()
    [D] PutI(72:F64x8)[t263,0] = t264()
    [D] PutI(136:I8x8)[t263,0] = 0x01()
    if (!v42)
    {
        *((int *)ptr4) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t26,0] = 0x00()
        [D] PutI(72:F64x8)[t37,0] = t40()
        [D] PutI(136:I8x8)[t37,0] = 0x01()
        [D] PutI(72:F64x8)[t50,0] = t53()
        [D] PutI(136:I8x8)[t50,0] = 0x01()
        [D] PutI(72:F64x8)[t64,0] = t68()
        [D] PutI(136:I8x8)[t64,0] = 0x01()
        [D] PutI(72:F64x8)[t64,1] = t61()
        [D] PutI(136:I8x8)[t64,1] = 0x01()
        *((int *)&ptr->field_40) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t84,0] = 0x00()
        *((int *)&ptr->field_48) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t96,0] = 0x00()
        [D] PutI(72:F64x8)[t105,0] = t108()
        [D] PutI(136:I8x8)[t105,0] = 0x01()
        *((int *)&ptr->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t121,0] = 0x00()
        *((unsigned int *)p) = *((unsigned int *)(&v16 + 36));
        *((unsigned int *)(p + 4)) = *((unsigned int *)(&v16 + 40));
        *((unsigned int *)(p + 8)) = *((unsigned int *)(&v16 + 44));
        if (*((int *)ptr6) && sub_46add0(ptr, *((int *)ptr6)))
        {
            sub_45d350(ptr, *((int *)ptr6));
        }
        else
        {
            if (*((int *)ptr6))
                sub_41f6f0(*((int *)ptr6), "ordnc");
            v51 = sub_45d420(ptr, v13);
            sub_41f440(v51, "ordnc");
            v52 = sub_41f890(v51, "ordnc");
            *((int *)ptr6) = v52;
            if (v52)
            {
                sub_45d350(ptr, v52);
            }
            else
            {
                v53 = v50 - 0;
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
                v55 = v54 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v56 = v55 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v56 = v55 - 1;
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
                v57 = v56 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v58 = v57 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v58 = v57 - 1;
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
                [D] PutI(72:F64x8)[t9,0] = t13()
                [D] PutI(136:I8x8)[t9,0] = 0x01()
                [D] PutI(72:F64x8)[t9,1] = t6()
                [D] PutI(136:I8x8)[t9,1] = 0x01()
                [D] PutI(72:F64x8)[t24,2] = t25()
                [D] PutI(136:I8x8)[t24,2] = 0x01()
                [D] PutI(136:I8x8)[t24,0] = 0x00()
                [D] PutI(72:F64x8)[t44,1] = t45()
                [D] PutI(136:I8x8)[t44,1] = 0x01()
                [D] PutI(136:I8x8)[t44,0] = 0x00()
                [D] PutI(72:F64x8)[t64,0] = t65()
                [D] PutI(136:I8x8)[t64,0] = 0x01()
                [D] PutI(136:I8x8)[t82,0] = 0x00()
                if (!((char)(((v58 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                {
                    j = sub_4522e0(&v19);
                    for (v61 = 16; v61; j += 1)
                    {
                        v61 -= 1;
                        *((unsigned int *)&cur->padding_0[0]) = *(j);
                        cur = &cur->padding_0[4];
                    }
                }
            }
        }
    }
    else
    {
        *((int *)ptr4) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t17,0] = 0x00()
        [D] PutI(72:F64x8)[t28,0] = t31()
        [D] PutI(136:I8x8)[t28,0] = 0x01()
        [D] PutI(72:F64x8)[t41,0] = t42()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        [D] PutI(72:F64x8)[t55,0] = t58()
        [D] PutI(136:I8x8)[t55,0] = 0x01()
        [D] PutI(72:F64x8)[t68,0] = t69()
        [D] PutI(136:I8x8)[t68,0] = 0x01()
        [D] PutI(72:F64x8)[t82,0] = t85()
        [D] PutI(136:I8x8)[t82,0] = 0x01()
        [D] PutI(72:F64x8)[t95,0] = t96()
        [D] PutI(136:I8x8)[t95,0] = 0x01()
        [D] PutI(72:F64x8)[t110,0] = t114()
        [D] PutI(136:I8x8)[t110,0] = 0x01()
        [D] PutI(72:F64x8)[t110,1] = t107()
        [D] PutI(136:I8x8)[t110,1] = 0x01()
        [D] PutI(72:F64x8)[t125,2] = t126()
        [D] PutI(136:I8x8)[t125,2] = 0x01()
        [D] PutI(136:I8x8)[t125,0] = 0x00()
        [D] PutI(72:F64x8)[t145,1] = t146()
        [D] PutI(136:I8x8)[t145,1] = 0x01()
        [D] PutI(136:I8x8)[t145,0] = 0x00()
        [D] PutI(72:F64x8)[t165,0] = t166()
        [D] PutI(136:I8x8)[t165,0] = 0x01()
        [D] PutI(136:I8x8)[t183,0] = 0x00()
        if (!((char)((((unsigned short)(v50 - 1) + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
        {
            k = sub_4522e0(&v19);
            for (v64 = 16; v64; k += 1)
            {
                v64 -= 1;
                *((unsigned int *)&cur->padding_0[0]) = *(k);
                cur = &cur->padding_0[4];
            }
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
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t9,0] = t13()
            [D] PutI(136:I8x8)[t9,0] = 0x01()
            [D] PutI(72:F64x8)[t9,1] = t6()
            [D] PutI(136:I8x8)[t9,1] = 0x01()
            *((int *)&ptr->field_40) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t29,0] = 0x00()
            *((int *)&ptr->field_48) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t41,0] = 0x00()
            [D] PutI(72:F64x8)[t50,0] = t53()
            [D] PutI(136:I8x8)[t50,0] = 0x01()
            *((int *)&ptr->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t66,0] = 0x00()
        }
        choice = 0;
        v19 = 0;
        v20 = 0;
        *((unsigned int *)addr) = choice;
        *((unsigned int *)(addr + 4)) = v19;
        *((unsigned int *)(addr + 8)) = v20;
        sub_45c950(ptr, &v15, *((unsigned int *)((void*)&v13 + 4)), ptr4);
    }
    sub_46f170(ptr);
    return -(-(v42 < 1));
}
