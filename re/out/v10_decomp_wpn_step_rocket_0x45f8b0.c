// wpn_step_rocket @ 0x45f8b0 size=1062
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
    char padding_0[64];
    int field_40;
} struct_0;

int sub_45f8b0(struct_1 *ptr, unsigned int a1)
{
    int v20;  // edi
    int v21;  // esi
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // fc3210
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    int v22;  // ebx
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    struct_1 *cur;  // edi
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    int v46;  // ebp
    unsigned int v23;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned short v50;  // ftop
    unsigned short v51;  // ftop
    unsigned short v52;  // ftop
    unsigned int *j;  // eax
    unsigned int v54;  // ecx
    unsigned int p[3];  // edx
    unsigned int v24;  // ftop
    unsigned int *k;  // eax
    unsigned int v58;  // ecx
    unsigned int addr[3];  // edx
    unsigned int *i;  // eax
    char iter[4];  // edi
    unsigned int v27;  // ecx
    unsigned int v0;  // [bp-0x110]
    unsigned int v1;  // [bp-0x10c]
    unsigned int v2;  // [bp-0x108]
    unsigned int v3;  // [bp-0x104]
    unsigned int v4[3];  // [bp-0x100]
    unsigned int ptr5;  // [bp-0xfc]
    char v6;  // [bp-0xf8], Other Possible Types: unsigned long
    unsigned int flag;  // [bp-0xf0]
    char v8;  // [bp-0xdc]
    char v9;  // [bp-0xd8]
    unsigned int v10;  // [bp-0xb8]
    unsigned int v11;  // [bp-0xb4]
    unsigned int v12;  // [bp-0xb0]
    unsigned int v13;  // [bp-0xac]
    unsigned int v14;  // [bp-0x9c]
    int v15;  // [bp-0x98]
    unsigned int choice;  // [bp-0x80]
    int v17;  // [bp-0x7c], Other Possible Types: unsigned int
    unsigned int v18;  // [bp-0x78]
    unsigned int v19;  // [bp-0x74]

    ptr5 = &ptr->field_70->padding_0[20];
    sub_450f30(vvar_200{r28|4b}, v20, v21, v22, ptr5 + 44);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v24 = v23 + 1;
    }
    else
    {
        v4 = (unsigned int)nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v24 = v23 + 1;
    }
    i = sub_45cb60();
    iter = &v6;
    for (v27 = 31; v27; i += 1)
    {
        v27 -= 1;
        *((unsigned int *)&iter[0]) = *(i);
        iter += 1;
    }
    v28 = v24 - 1;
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
    v30 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v17 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v31 = v29 + 1;
    }
    else
    {
        v17 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v31 = v29 + 1;
    }
    if (!((char)((((unsigned short)v31 & 7) * 0x800 | (unsigned short)v30 & 0x4700) >> 8) & 1) && v17 <= 1064514355)
    {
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            v17 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            v17 = nan;
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v31 = v33 + 1;
        if (((char)((((unsigned short)v31 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            goto LABEL_45f961;
        v35 = v31 - 1;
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
            v13 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v31 = v36 + 1;
        }
        else
        {
            v13 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v31 = v36 + 1;
        }
    }
    else
    {
LABEL_45f961:
        v13 = v14;
    }
    v37 = v31 - 1;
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
    [D] PutI(72:F64x8)[t50,0] = t54()
    [D] PutI(136:I8x8)[t50,0] = 0x01()
    [D] PutI(72:F64x8)[t50,1] = t47()
    [D] PutI(136:I8x8)[t50,1] = 0x01()
    [D] PutI(72:F64x8)[t65,2] = t66()
    [D] PutI(136:I8x8)[t65,2] = 0x01()
    [D] PutI(136:I8x8)[t65,0] = 0x00()
    [D] PutI(72:F64x8)[t87,0] = t90()
    [D] PutI(136:I8x8)[t87,0] = 0x01()
    [D] PutI(72:F64x8)[t100,0] = t101()
    [D] PutI(136:I8x8)[t100,0] = 0x01()
    [D] PutI(72:F64x8)[t115,0] = t119()
    [D] PutI(136:I8x8)[t115,0] = 0x01()
    [D] PutI(72:F64x8)[t115,1] = t112()
    [D] PutI(136:I8x8)[t115,1] = 0x01()
    [D] PutI(72:F64x8)[t130,2] = t131()
    [D] PutI(136:I8x8)[t130,2] = 0x01()
    [D] PutI(136:I8x8)[t130,0] = 0x00()
    [D] PutI(72:F64x8)[t152,0] = t155()
    [D] PutI(136:I8x8)[t152,0] = 0x01()
    [D] PutI(72:F64x8)[t165,0] = t166()
    [D] PutI(136:I8x8)[t165,0] = 0x01()
    [D] PutI(72:F64x8)[t179,0] = t182()
    [D] PutI(136:I8x8)[t179,0] = 0x01()
    [D] PutI(72:F64x8)[t192,0] = t193()
    [D] PutI(136:I8x8)[t192,0] = 0x01()
    [D] PutI(72:F64x8)[t207,0] = t211()
    [D] PutI(136:I8x8)[t207,0] = 0x01()
    [D] PutI(72:F64x8)[t207,3] = t204()
    [D] PutI(136:I8x8)[t207,3] = 0x01()
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t228,0] = 0x00()
    [D] PutI(72:F64x8)[t237,1] = t238()
    [D] PutI(136:I8x8)[t237,1] = 0x01()
    [D] PutI(136:I8x8)[t237,0] = 0x00()
    [D] PutI(72:F64x8)[t259,0] = t262()
    [D] PutI(136:I8x8)[t259,0] = 0x01()
    [D] PutI(72:F64x8)[t272,0] = t273()
    [D] PutI(136:I8x8)[t272,0] = 0x01()
    [D] PutI(72:F64x8)[t287,0] = t291()
    [D] PutI(136:I8x8)[t287,0] = 0x01()
    [D] PutI(72:F64x8)[t287,2] = t284()
    [D] PutI(136:I8x8)[t287,2] = 0x01()
    [D] PutI(72:F64x8)[t302,1] = t303()
    [D] PutI(136:I8x8)[t302,1] = 0x01()
    [D] PutI(136:I8x8)[t302,0] = 0x00()
    [D] PutI(72:F64x8)[t324,0] = t327()
    [D] PutI(136:I8x8)[t324,0] = 0x01()
    [D] PutI(72:F64x8)[t337,0] = t338()
    [D] PutI(136:I8x8)[t337,0] = 0x01()
    [D] PutI(72:F64x8)[t351,0] = t354()
    [D] PutI(136:I8x8)[t351,0] = 0x01()
    [D] PutI(72:F64x8)[t364,0] = t365()
    [D] PutI(136:I8x8)[t364,0] = 0x01()
    [D] PutI(72:F64x8)[t379,0] = t383()
    [D] PutI(136:I8x8)[t379,0] = 0x01()
    [D] PutI(72:F64x8)[t379,2] = t376()
    [D] PutI(136:I8x8)[t379,2] = 0x01()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t400,0] = 0x00()
    [D] PutI(72:F64x8)[t409,2] = t410()
    [D] PutI(136:I8x8)[t409,2] = 0x01()
    [D] PutI(136:I8x8)[t409,0] = 0x00()
    cur = &ptr->field_18;
    [D] PutI(72:F64x8)[t435,1] = t436()
    [D] PutI(136:I8x8)[t435,1] = 0x01()
    [D] PutI(136:I8x8)[t435,0] = 0x00()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t461,0] = 0x00()
    v11 = v17;
    v12 = v18;
    v13 = v19;
    sub_471730();
    v44 = v42 - -2;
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
    [D] PutI(72:F64x8)[t47,0] = t50()
    [D] PutI(136:I8x8)[t47,0] = 0x01()
    [D] PutI(72:F64x8)[t60,0] = t61()
    [D] PutI(136:I8x8)[t60,0] = 0x01()
    [D] PutI(72:F64x8)[t74,0] = t77()
    [D] PutI(136:I8x8)[t74,0] = 0x01()
    [D] PutI(72:F64x8)[t87,0] = t88()
    [D] PutI(136:I8x8)[t87,0] = 0x01()
    [D] PutI(72:F64x8)[t102,0] = t106()
    [D] PutI(136:I8x8)[t102,0] = 0x01()
    [D] PutI(72:F64x8)[t102,1] = t99()
    [D] PutI(136:I8x8)[t102,1] = 0x01()
    [D] PutI(72:F64x8)[t117,2] = t118()
    [D] PutI(136:I8x8)[t117,2] = 0x01()
    [D] PutI(136:I8x8)[t117,0] = 0x00()
    [D] PutI(72:F64x8)[t139,0] = t142()
    [D] PutI(136:I8x8)[t139,0] = 0x01()
    [D] PutI(72:F64x8)[t152,0] = t153()
    [D] PutI(136:I8x8)[t152,0] = 0x01()
    [D] PutI(72:F64x8)[t167,0] = t171()
    [D] PutI(136:I8x8)[t167,0] = 0x01()
    [D] PutI(72:F64x8)[t167,1] = t164()
    [D] PutI(136:I8x8)[t167,1] = 0x01()
    [D] PutI(72:F64x8)[t182,2] = t183()
    [D] PutI(136:I8x8)[t182,2] = 0x01()
    [D] PutI(136:I8x8)[t182,0] = 0x00()
    [D] PutI(72:F64x8)[t204,0] = t207()
    [D] PutI(136:I8x8)[t204,0] = 0x01()
    [D] PutI(72:F64x8)[t217,0] = t218()
    [D] PutI(136:I8x8)[t217,0] = 0x01()
    [D] PutI(72:F64x8)[t231,0] = t234()
    [D] PutI(136:I8x8)[t231,0] = 0x01()
    [D] PutI(72:F64x8)[t244,0] = t245()
    [D] PutI(136:I8x8)[t244,0] = 0x01()
    [D] PutI(72:F64x8)[t259,0] = t263()
    [D] PutI(136:I8x8)[t259,0] = 0x01()
    [D] PutI(72:F64x8)[t259,3] = t256()
    [D] PutI(136:I8x8)[t259,3] = 0x01()
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t280,0] = 0x00()
    [D] PutI(72:F64x8)[t289,1] = t290()
    [D] PutI(136:I8x8)[t289,1] = 0x01()
    [D] PutI(136:I8x8)[t289,0] = 0x00()
    [D] PutI(72:F64x8)[t311,0] = t314()
    [D] PutI(136:I8x8)[t311,0] = 0x01()
    [D] PutI(72:F64x8)[t324,0] = t325()
    [D] PutI(136:I8x8)[t324,0] = 0x01()
    [D] PutI(72:F64x8)[t339,0] = t343()
    [D] PutI(136:I8x8)[t339,0] = 0x01()
    [D] PutI(72:F64x8)[t339,2] = t336()
    [D] PutI(136:I8x8)[t339,2] = 0x01()
    [D] PutI(72:F64x8)[t354,1] = t355()
    [D] PutI(136:I8x8)[t354,1] = 0x01()
    [D] PutI(136:I8x8)[t354,0] = 0x00()
    [D] PutI(72:F64x8)[t376,0] = t379()
    [D] PutI(136:I8x8)[t376,0] = 0x01()
    [D] PutI(72:F64x8)[t389,0] = t390()
    [D] PutI(136:I8x8)[t389,0] = 0x01()
    [D] PutI(72:F64x8)[t403,0] = t406()
    [D] PutI(136:I8x8)[t403,0] = 0x01()
    [D] PutI(72:F64x8)[t416,0] = t417()
    [D] PutI(136:I8x8)[t416,0] = 0x01()
    [D] PutI(72:F64x8)[t431,0] = t435()
    [D] PutI(136:I8x8)[t431,0] = 0x01()
    [D] PutI(72:F64x8)[t431,2] = t428()
    [D] PutI(136:I8x8)[t431,2] = 0x01()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t452,0] = 0x00()
    [D] PutI(72:F64x8)[t461,2] = t462()
    [D] PutI(136:I8x8)[t461,2] = 0x01()
    [D] PutI(136:I8x8)[t461,0] = 0x00()
    [D] PutI(72:F64x8)[t481,1] = t482()
    [D] PutI(136:I8x8)[t481,1] = 0x01()
    [D] PutI(136:I8x8)[t481,0] = 0x00()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t507,0] = 0x00()
    v11 = v17;
    v12 = v18;
    v46 = 0;
    v13 = v19;
    if (v15 > 0)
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
                if (!sub_46a9b0(ptr, v6))
                    continue;
            }
            v46 = 1;
        } while ((v15 = (int)(v15 - 1), v15 > 0));
    }
    if (!v46)
    {
        v46 = sub_45cfd0(ptr, &v9);
        if (v46)
        {
            flag = 0;
            v0 = 4294967295;
        }
    }
    v47 = v45 - 0;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v48 = v47 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v48 = v47 - 1;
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
    v49 = v48 - 1;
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
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t65,0] = 0x00()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t80,0] = 0x00()
    v1 = v17;
    v2 = v18;
    v3 = v19;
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
    [D] PutI(72:F64x8)[t253,0] = t254()
    [D] PutI(136:I8x8)[t253,0] = 0x01()
    [D] PutI(72:F64x8)[t263,0] = t264()
    [D] PutI(136:I8x8)[t263,0] = 0x01()
    if (!v46)
    {
        *((int *)(ptr5 + 44)) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        j = sub_4522e0(&v17);
        for (v54 = 16; v54; j += 1)
        {
            v54 -= 1;
            *((unsigned int *)&cur->padding_0[0]) = *(j);
            cur = &cur->padding_0[4];
        }
        p = v4;
        p[0] = v10;
        p[1] = v11;
        p[2] = v12;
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
        if (!((char)(((v52 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
        {
            k = sub_4522e0(&v17);
            for (v58 = 16; v58; k += 1)
            {
                v58 -= 1;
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
        addr = v4;
        choice = 0;
        v17 = 0;
        v18 = 0;
        addr[0] = choice;
        addr[1] = v17;
        addr[2] = v18;
        sub_45c950(ptr, &v8, *((unsigned int *)((void*)&v6 + 4)), ptr5 + 44);
    }
    sub_46f170(ptr);
    return -(-(v46 < 1));
}
