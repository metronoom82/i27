// wpn_step_460f40 @ 0x460f40 size=1019
typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[84];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[64];
    int field_40;
} struct_0;

int sub_460f40(struct_1 *ptr, int a1)
{
    int v19;  // edi
    int v20;  // esi
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    int v21;  // ebx
    unsigned int v37;  // ftop
    struct_1 *cur;  // edi
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    int v41;  // ebp
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v22;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned short v51;  // ftop
    unsigned short v52;  // ftop
    unsigned short v53;  // ftop
    unsigned int *j;  // eax
    unsigned int v55;  // ecx
    unsigned int p[3];  // edx
    unsigned int *k;  // eax
    unsigned int v59;  // ecx
    unsigned int addr[3];  // edx
    unsigned int *i;  // eax
    char iter[4];  // edi
    unsigned int v25;  // ecx
    unsigned int v26;  // ftop
    unsigned int v27;  // ftop
    unsigned int v0;  // [bp-0x10c]
    unsigned int v1;  // [bp-0x108]
    unsigned int v2;  // [bp-0x104]
    unsigned int v3[3];  // [bp-0x100]
    unsigned int ptr5;  // [bp-0xfc]
    char v5;  // [bp-0xf8], Other Possible Types: unsigned long
    unsigned int flag;  // [bp-0xf0]
    char v7;  // [bp-0xdc]
    char v8;  // [bp-0xd8]
    unsigned int v9;  // [bp-0xb8]
    unsigned int v10;  // [bp-0xb4]
    unsigned int v11;  // [bp-0xb0]
    unsigned int v12;  // [bp-0xac]
    unsigned int v13;  // [bp-0x9c]
    int v14;  // [bp-0x98]
    unsigned int choice;  // [bp-0x80]
    char v16;  // [bp-0x7c], Other Possible Types: unsigned int
    unsigned int v17;  // [bp-0x78]
    unsigned int v18[3];  // [bp-0x74], Other Possible Types: unsigned int

    ptr5 = &ptr->field_70->padding_0[20];
    sub_450f30(vvar_202{r28|4b}, v19, v20, v21, ptr5 + 44);
    [D] PutI(72:F64x8)[t6,0] = t7()
    [D] PutI(136:I8x8)[t6,0] = 0x01()
    [D] PutI(136:I8x8)[t6,0] = 0x00()
    v31 = v22 + 1;
    i = sub_45cb60(&v16, ptr);
    iter = &v5;
    for (v25 = 31; v25; i += 1)
    {
        v25 -= 1;
        *((unsigned int *)&iter[0]) = *(i);
        iter += 1;
    }
    if (a1 <= -0x80000000 && a1 <= 1064514355)
    {
        v26 = v31 - 1;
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
            v16 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            v16 = nan;
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v31 = v27 + 1;
        if (((char)((((unsigned short)v31 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            goto LABEL_460fd7;
        v29 = v31 - 1;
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
            v12 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v31 = v30 + 1;
        }
        else
        {
            v12 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v31 = v30 + 1;
        }
    }
    else
    {
LABEL_460fd7:
        v12 = v13;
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
    v36 = v35 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v37 = v36 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v37 = v36 - 1;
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
    [D] PutI(72:F64x8)[t60,0] = t64()
    [D] PutI(136:I8x8)[t60,0] = 0x01()
    [D] PutI(72:F64x8)[t60,1] = t57()
    [D] PutI(136:I8x8)[t60,1] = 0x01()
    [D] PutI(72:F64x8)[t75,2] = t76()
    [D] PutI(136:I8x8)[t75,2] = 0x01()
    [D] PutI(136:I8x8)[t75,0] = 0x00()
    [D] PutI(72:F64x8)[t97,0] = t100()
    [D] PutI(136:I8x8)[t97,0] = 0x01()
    [D] PutI(72:F64x8)[t110,0] = t113()
    [D] PutI(136:I8x8)[t110,0] = 0x01()
    [D] PutI(72:F64x8)[t124,0] = t128()
    [D] PutI(136:I8x8)[t124,0] = 0x01()
    [D] PutI(72:F64x8)[t124,2] = t121()
    [D] PutI(136:I8x8)[t124,2] = 0x01()
    [D] PutI(72:F64x8)[t139,3] = t140()
    [D] PutI(136:I8x8)[t139,3] = 0x01()
    [D] PutI(136:I8x8)[t139,0] = 0x00()
    [D] PutI(72:F64x8)[t161,0] = t164()
    [D] PutI(136:I8x8)[t161,0] = 0x01()
    cur = &ptr->field_18;
    [D] PutI(72:F64x8)[t177,0] = t181()
    [D] PutI(136:I8x8)[t177,0] = 0x01()
    [D] PutI(72:F64x8)[t177,3] = t174()
    [D] PutI(136:I8x8)[t177,3] = 0x01()
    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t198,0] = 0x00()
    [D] PutI(72:F64x8)[t209,0] = t210()
    [D] PutI(136:I8x8)[t209,0] = 0x01()
    [D] PutI(72:F64x8)[t223,0] = t226()
    [D] PutI(136:I8x8)[t223,0] = 0x01()
    [D] PutI(72:F64x8)[t237,0] = t241()
    [D] PutI(136:I8x8)[t237,0] = 0x01()
    [D] PutI(72:F64x8)[t237,2] = t234()
    [D] PutI(136:I8x8)[t237,2] = 0x01()
    [D] PutI(72:F64x8)[t254,0] = t255()
    [D] PutI(136:I8x8)[t254,0] = 0x01()
    [D] PutI(72:F64x8)[t269,0] = t273()
    [D] PutI(136:I8x8)[t269,0] = 0x01()
    [D] PutI(72:F64x8)[t269,3] = t266()
    [D] PutI(136:I8x8)[t269,3] = 0x01()
    [D] PutI(72:F64x8)[t286,0] = t287()
    [D] PutI(136:I8x8)[t286,0] = 0x01()
    [D] PutI(72:F64x8)[t301,0] = t305()
    [D] PutI(136:I8x8)[t301,0] = 0x01()
    [D] PutI(72:F64x8)[t301,3] = t298()
    [D] PutI(136:I8x8)[t301,3] = 0x01()
    [D] PutI(72:F64x8)[t316,1] = t317()
    [D] PutI(136:I8x8)[t316,1] = 0x01()
    [D] PutI(136:I8x8)[t316,0] = 0x00()
    [D] PutI(72:F64x8)[t338,0] = t341()
    [D] PutI(136:I8x8)[t338,0] = 0x01()
    [D] PutI(72:F64x8)[t352,0] = t356()
    [D] PutI(136:I8x8)[t352,0] = 0x01()
    [D] PutI(72:F64x8)[t352,3] = t349()
    [D] PutI(136:I8x8)[t352,3] = 0x01()
    [D] PutI(72:F64x8)[t367,1] = t368()
    [D] PutI(136:I8x8)[t367,1] = 0x01()
    [D] PutI(136:I8x8)[t367,0] = 0x00()
    [D] PutI(72:F64x8)[t389,0] = t392()
    [D] PutI(136:I8x8)[t389,0] = 0x01()
    [D] PutI(72:F64x8)[t403,0] = t407()
    [D] PutI(136:I8x8)[t403,0] = 0x01()
    [D] PutI(72:F64x8)[t403,1] = t400()
    [D] PutI(136:I8x8)[t403,1] = 0x01()
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t424,0] = 0x00()
    [D] PutI(72:F64x8)[t435,0] = t436()
    [D] PutI(136:I8x8)[t435,0] = 0x01()
    [D] PutI(72:F64x8)[t450,0] = t454()
    [D] PutI(136:I8x8)[t450,0] = 0x01()
    [D] PutI(72:F64x8)[t450,2] = t447()
    [D] PutI(136:I8x8)[t450,2] = 0x01()
    [D] PutI(72:F64x8)[t467,0] = t468()
    [D] PutI(136:I8x8)[t467,0] = 0x01()
    [D] PutI(72:F64x8)[t482,0] = t486()
    [D] PutI(136:I8x8)[t482,0] = 0x01()
    [D] PutI(72:F64x8)[t482,1] = t479()
    [D] PutI(136:I8x8)[t482,1] = 0x01()
    [D] PutI(72:F64x8)[t499,0] = t500()
    [D] PutI(136:I8x8)[t499,0] = 0x01()
    [D] PutI(72:F64x8)[t515,1] = t516()
    [D] PutI(136:I8x8)[t515,1] = 0x01()
    [D] PutI(136:I8x8)[t515,0] = 0x00()
    [D] PutI(72:F64x8)[t535,1] = t536()
    [D] PutI(136:I8x8)[t535,1] = 0x01()
    [D] PutI(136:I8x8)[t535,0] = 0x00()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t561,0] = 0x00()
    v10 = v16;
    v11 = v17;
    v12 = v18;
    sub_471730();
    v39 = v37 - -2;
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
    [D] PutI(72:F64x8)[t58,0] = t61()
    [D] PutI(136:I8x8)[t58,0] = 0x01()
    [D] PutI(72:F64x8)[t71,0] = t72()
    [D] PutI(136:I8x8)[t71,0] = 0x01()
    [D] PutI(72:F64x8)[t85,0] = t88()
    [D] PutI(136:I8x8)[t85,0] = 0x01()
    [D] PutI(72:F64x8)[t98,0] = t99()
    [D] PutI(136:I8x8)[t98,0] = 0x01()
    [D] PutI(72:F64x8)[t113,0] = t117()
    [D] PutI(136:I8x8)[t113,0] = 0x01()
    [D] PutI(72:F64x8)[t113,1] = t110()
    [D] PutI(136:I8x8)[t113,1] = 0x01()
    [D] PutI(72:F64x8)[t128,2] = t129()
    [D] PutI(136:I8x8)[t128,2] = 0x01()
    [D] PutI(136:I8x8)[t128,0] = 0x00()
    [D] PutI(72:F64x8)[t150,0] = t153()
    [D] PutI(136:I8x8)[t150,0] = 0x01()
    [D] PutI(72:F64x8)[t163,0] = t166()
    [D] PutI(136:I8x8)[t163,0] = 0x01()
    [D] PutI(72:F64x8)[t177,0] = t181()
    [D] PutI(136:I8x8)[t177,0] = 0x01()
    [D] PutI(72:F64x8)[t177,2] = t174()
    [D] PutI(136:I8x8)[t177,2] = 0x01()
    [D] PutI(72:F64x8)[t192,3] = t193()
    [D] PutI(136:I8x8)[t192,3] = 0x01()
    [D] PutI(136:I8x8)[t192,0] = 0x00()
    [D] PutI(72:F64x8)[t214,0] = t217()
    [D] PutI(136:I8x8)[t214,0] = 0x01()
    [D] PutI(72:F64x8)[t228,0] = t232()
    [D] PutI(136:I8x8)[t228,0] = 0x01()
    [D] PutI(72:F64x8)[t228,3] = t225()
    [D] PutI(136:I8x8)[t228,3] = 0x01()
    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t249,0] = 0x00()
    [D] PutI(72:F64x8)[t260,0] = t261()
    [D] PutI(136:I8x8)[t260,0] = 0x01()
    [D] PutI(72:F64x8)[t274,0] = t277()
    [D] PutI(136:I8x8)[t274,0] = 0x01()
    [D] PutI(72:F64x8)[t288,0] = t292()
    [D] PutI(136:I8x8)[t288,0] = 0x01()
    [D] PutI(72:F64x8)[t288,2] = t285()
    [D] PutI(136:I8x8)[t288,2] = 0x01()
    [D] PutI(72:F64x8)[t305,0] = t306()
    [D] PutI(136:I8x8)[t305,0] = 0x01()
    [D] PutI(72:F64x8)[t320,0] = t324()
    [D] PutI(136:I8x8)[t320,0] = 0x01()
    [D] PutI(72:F64x8)[t320,3] = t317()
    [D] PutI(136:I8x8)[t320,3] = 0x01()
    [D] PutI(72:F64x8)[t337,0] = t338()
    [D] PutI(136:I8x8)[t337,0] = 0x01()
    [D] PutI(72:F64x8)[t352,0] = t356()
    [D] PutI(136:I8x8)[t352,0] = 0x01()
    [D] PutI(72:F64x8)[t352,3] = t349()
    [D] PutI(136:I8x8)[t352,3] = 0x01()
    [D] PutI(72:F64x8)[t367,1] = t368()
    [D] PutI(136:I8x8)[t367,1] = 0x01()
    [D] PutI(136:I8x8)[t367,0] = 0x00()
    [D] PutI(72:F64x8)[t389,0] = t392()
    [D] PutI(136:I8x8)[t389,0] = 0x01()
    [D] PutI(72:F64x8)[t403,0] = t407()
    [D] PutI(136:I8x8)[t403,0] = 0x01()
    [D] PutI(72:F64x8)[t403,3] = t400()
    [D] PutI(136:I8x8)[t403,3] = 0x01()
    [D] PutI(72:F64x8)[t418,1] = t419()
    [D] PutI(136:I8x8)[t418,1] = 0x01()
    [D] PutI(136:I8x8)[t418,0] = 0x00()
    [D] PutI(72:F64x8)[t440,0] = t443()
    [D] PutI(136:I8x8)[t440,0] = 0x01()
    [D] PutI(72:F64x8)[t454,0] = t458()
    [D] PutI(136:I8x8)[t454,0] = 0x01()
    [D] PutI(72:F64x8)[t454,1] = t451()
    [D] PutI(136:I8x8)[t454,1] = 0x01()
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t475,0] = 0x00()
    [D] PutI(72:F64x8)[t486,0] = t487()
    [D] PutI(136:I8x8)[t486,0] = 0x01()
    [D] PutI(72:F64x8)[t501,0] = t505()
    [D] PutI(136:I8x8)[t501,0] = 0x01()
    [D] PutI(72:F64x8)[t501,2] = t498()
    [D] PutI(136:I8x8)[t501,2] = 0x01()
    [D] PutI(72:F64x8)[t518,0] = t519()
    [D] PutI(136:I8x8)[t518,0] = 0x01()
    [D] PutI(72:F64x8)[t533,0] = t537()
    [D] PutI(136:I8x8)[t533,0] = 0x01()
    [D] PutI(72:F64x8)[t533,1] = t530()
    [D] PutI(136:I8x8)[t533,1] = 0x01()
    [D] PutI(72:F64x8)[t550,0] = t551()
    [D] PutI(136:I8x8)[t550,0] = 0x01()
    [D] PutI(72:F64x8)[t562,1] = t563()
    [D] PutI(136:I8x8)[t562,1] = 0x01()
    [D] PutI(136:I8x8)[t562,0] = 0x00()
    [D] PutI(72:F64x8)[t582,1] = t583()
    [D] PutI(136:I8x8)[t582,1] = 0x01()
    [D] PutI(136:I8x8)[t582,0] = 0x00()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t608,0] = 0x00()
    v10 = v16;
    v11 = v17;
    v41 = 0;
    v12 = v18;
    flag = 0;
    if (v14 > 0)
    {
        do
        {
            if (*((int *)(ptr5 + 44)) > 0x428c0000)
            {
                if (!sub_46a9b0(ptr, 0))
                    continue;
            }
            else
            {
                if (!sub_46a9b0(ptr, v5))
                    continue;
            }
            v41 = 1;
        } while ((v14 = (int)(v14 - 1), v14 > 0));
    }
    if (!v41)
    {
        v41 = sub_45cfd0(ptr, &v8);
        if (v41)
        {
            flag = 0;
            v0 = 4294967295;
        }
    }
    v42 = v40 - 0;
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v16 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v44 = v43 + 1;
    }
    else
    {
        v16 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v44 = v43 + 1;
    }
    v45 = v44 - 1;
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v17 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v47 = v46 + 1;
    }
    else
    {
        v17 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v47 = v46 + 1;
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
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : (unsigned int)nan);
    v1 = v16;
    v2 = v17;
    v3 = v18;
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
    v50 = v49 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v51 = v50 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v51 = v50 - 1;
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
    v52 = v51 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v53 = v52 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v53 = v52 - 1;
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
    [D] PutI(72:F64x8)[t10,0] = t14()
    [D] PutI(136:I8x8)[t10,0] = 0x01()
    [D] PutI(72:F64x8)[t10,1] = t7()
    [D] PutI(136:I8x8)[t10,1] = 0x01()
    [D] PutI(72:F64x8)[t25,2] = t26()
    [D] PutI(136:I8x8)[t25,2] = 0x01()
    [D] PutI(136:I8x8)[t25,0] = 0x00()
    [D] PutI(72:F64x8)[t48,1] = t49()
    [D] PutI(136:I8x8)[t48,1] = 0x01()
    [D] PutI(136:I8x8)[t48,0] = 0x00()
    [D] PutI(72:F64x8)[t68,0] = t69()
    [D] PutI(136:I8x8)[t68,0] = 0x01()
    [D] PutI(72:F64x8)[t78,0] = t79()
    [D] PutI(136:I8x8)[t78,0] = 0x01()
    if (!v41)
    {
        *((int *)(ptr5 + 44)) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        j = sub_4522e0(&v16);
        for (v55 = 16; v55; j += 1)
        {
            v55 -= 1;
            *((unsigned int *)&cur->padding_0[0]) = *(j);
            cur = &cur->padding_0[4];
        }
        p = v3;
        p[0] = v9;
        p[1] = v10;
        p[2] = v11;
    }
    else
    {
        *((int *)(ptr5 + 44)) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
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
        if (!((char)(((v53 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
        {
            k = sub_4522e0(&v16);
            for (v59 = 16; v59; k += 1)
            {
                v59 -= 1;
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
                *((int *)&ptr->padding_1c[36]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
            }
            else
            {
                *((unsigned long long *)&ptr->padding_1c[36]) = nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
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
                *((int *)&ptr->padding_1c[44]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
            }
            else
            {
                *((unsigned long long *)&ptr->padding_1c[44]) = nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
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
                *((int *)&ptr->padding_1c[52]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
            }
            else
            {
                *((unsigned long long *)&ptr->padding_1c[52]) = nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
            }
        }
        choice = 0;
        v16 = 0;
        v17 = 0;
        addr = v3;
        addr[0] = choice;
        addr[1] = v16;
        addr[2] = v17;
        sub_45c950(ptr, &v7, *((unsigned int *)((void*)&v5 + 4)), ptr5 + 44);
    }
    sub_46f170(ptr);
    return -(-(v41 < 1));
}
