// wpn_step_bomblets @ 0x45e720 size=2525
typedef struct struct_2 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[36];
    unsigned long long field_40;
    unsigned long long field_48;
    unsigned long long field_50;
    char padding_58[24];
    struct struct_0 *field_70;
} struct_2;

typedef struct struct_0 {
    char padding_0[44];
    int field_2c;
    unsigned int field_30;
    struct struct_1 *field_34;
    char padding_38[8];
    unsigned int field_40;
} struct_0;

typedef struct struct_3 {
    int field_0;
    unsigned int field_4;
    unsigned int field_8;
} struct_3;

typedef struct struct_4 {
    unsigned int field_0;
    int field_4;
    unsigned int field_8;
} struct_4;

typedef struct struct_1 {
    unsigned int field_0;
} struct_1;

extern int g_4dc478;
extern char g_5e1ab0;

int sub_45e720(struct_2 *ptr, int a1)
{
    struct_0 *v38;  // ebp
    unsigned int p;  // ebp
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // esi
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    int v40;  // edi
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int addr[3];  // eax
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int v67;  // ftop
    int v41;  // esi
    unsigned int v68;  // ftop
    unsigned int v69;  // ftop
    unsigned int v70;  // ftop
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int v74;  // ftop
    unsigned int v75;  // ftop
    unsigned int v76;  // ftop
    unsigned int v77;  // ftop
    int v42;  // ebx
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    unsigned int v81;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v87;  // ftop
    unsigned int *i;  // eax
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // ftop
    unsigned int v93;  // ftop
    unsigned int v95;  // ftop
    struct_3 *ptr3;  // eax
    unsigned int v97;  // ftop
    char cur[4];  // edi
    unsigned int v98;  // ftop
    unsigned int v99;  // ftop
    unsigned int v100;  // ftop
    unsigned int v101;  // ftop
    unsigned int v102;  // ftop
    unsigned int v103;  // ftop
    unsigned int v104;  // ftop
    unsigned int v105;  // ftop
    unsigned int v106;  // ftop
    unsigned int v107;  // ftop
    unsigned int v45;  // ecx
    unsigned int v108;  // ftop
    unsigned int v109;  // ftop
    struct_2 *iter;  // edi
    unsigned int *j;  // eax
    unsigned int v112;  // ecx
    unsigned int v113;  // ftop
    unsigned int v114;  // ftop
    unsigned int v115;  // ftop
    unsigned int v116;  // ftop
    unsigned int v117;  // ftop
    unsigned int v46;  // ftop
    struct_2 *node;  // edi
    unsigned int *k;  // eax
    unsigned int v120;  // ecx
    unsigned int v121;  // ftop
    unsigned int v122;  // ftop
    unsigned int v123;  // ftop
    unsigned int v124;  // ftop
    unsigned int v125;  // ftop
    unsigned int v126;  // ftop
    unsigned int v127;  // esi
    unsigned int v47;  // ftop
    unsigned int v128;  // ftop
    unsigned int v129;  // ftop
    unsigned int v130;  // ftop
    unsigned int v131;  // ftop
    unsigned int v132;  // ftop
    int v134;  // ecx
    unsigned int v135;  // ecx
    char v0;  // [bp-0x1ac], Other Possible Types: int
    unsigned int v1;  // [bp-0x1a8]
    unsigned int *ptr9;  // [bp-0x1a4], Other Possible Types: unsigned int
    unsigned int ptr5;  // [bp-0x1a0]
    unsigned int v4;  // [bp-0x19c]
    unsigned int v5;  // [bp-0x198]
    unsigned int v6;  // [bp-0x194]
    char v7;  // [bp-0x190], Other Possible Types: unsigned long
    unsigned int v8;  // [bp-0x188]
    unsigned int v9;  // [bp-0x180]
    unsigned int v10;  // [bp-0x174]
    int v11;  // [bp-0x170], Other Possible Types: unsigned int
    int v12;  // [bp-0x16c]
    int v13;  // [bp-0x168], Other Possible Types: unsigned int
    unsigned int v14;  // [bp-0x150]
    int v15;  // [bp-0x14c], Other Possible Types: unsigned int
    unsigned int v16;  // [bp-0x148]
    unsigned int v17;  // [bp-0x144]
    int l;  // [bp-0x134]
    unsigned int v19;  // [bp-0x114]
    unsigned int v20;  // [bp-0x110]
    unsigned int flag;  // [bp-0x10c]
    unsigned int v22;  // [bp-0x108]
    int v23;  // [bp-0x104], Other Possible Types: char, int, unsigned int
    int v24;  // [bp-0x100], Other Possible Types: unsigned int
    unsigned int *v25;  // [bp-0xfc], Other Possible Types: int, unsigned int
    struct_4 *ptr4;  // [bp-0x8c]
    unsigned int v27;  // [bp-0x88]
    char v28;  // [bp-0x84]
    unsigned int v29;  // [bp-0x24]
    unsigned int v30;  // [bp-0x20]
    unsigned int v31;  // [bp-0x1c]
    unsigned int v32;  // [bp-0x18]
    unsigned int v33;  // [bp-0x14]
    unsigned int v34;  // [bp-0x10]
    unsigned int v35;  // [bp-0xc]
    unsigned int v36;  // [bp-0x8]
    unsigned int v37;  // [bp-0x4]

    v38 = ptr->field_70;
    p = &v38->field_2c;
    ptr5 = &v38->field_40;
    v27 = &v38->padding_0[20];
    i = sub_45cb60(&v23, ptr, vvar_242{r28|4b}, v40, v41, v42);
    cur = &v7;
    for (v45 = 31; v45; i += 1)
    {
        v45 -= 1;
        *((unsigned int *)&cur[0]) = *(i);
        cur += 1;
    }
    v47 = v46 - 1;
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
    [D] PutI(72:F64x8)[t12,0] = t16()
    [D] PutI(136:I8x8)[t12,0] = 0x01()
    [D] PutI(72:F64x8)[t12,1] = t9()
    [D] PutI(136:I8x8)[t12,1] = 0x01()
    [D] PutI(72:F64x8)[t27,2] = t28()
    [D] PutI(136:I8x8)[t27,2] = 0x01()
    [D] PutI(136:I8x8)[t27,0] = 0x00()
    v53 = 0;
    [D] PutI(72:F64x8)[t47,1] = t48()
    [D] PutI(136:I8x8)[t47,1] = 0x01()
    [D] PutI(136:I8x8)[t47,0] = 0x00()
    [D] PutI(72:F64x8)[t67,0] = t68()
    [D] PutI(136:I8x8)[t67,0] = 0x01()
    [D] PutI(136:I8x8)[t85,0] = 0x00()
    v55 = v52 + 3;
    if (((char)((((unsigned short)v55 & 7) * 0x800 | (unsigned short)(CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x3f800000) * 0x100 & 0x4500) & 0x4700) >> 8) & 1))
    {
        v23 = v11;
        v53 = 1;
        v24 = v12;
        v25 = v13;
        sub_477290(v23, v24, v25, &v0, 0);
        v56 = v55 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v57 = v56 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v57 = v56 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v58 = v57 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v59 = v58 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v59 = v58 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t25,0] = t29()
        [D] PutI(136:I8x8)[t25,0] = 0x01()
        [D] PutI(72:F64x8)[t25,1] = t22()
        [D] PutI(136:I8x8)[t25,1] = 0x01()
        [D] PutI(136:I8x8)[t43,0] = 0x00()
        v12 = v0;
        [D] PutI(136:I8x8)[t58,0] = 0x00()
        v60 = v59 + 2;
        addr = sub_491bf0();
        v32 = addr[0];
        v33 = addr[1];
        v34 = addr[2];
    }
    else if (!sub_45f390(ptr, &v28, a1, &g_4dc478, 8))
    {
        v62 = v55 - 1;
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
        v64 = v63 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v65 = v64 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v65 = v64 - 1;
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t45,0] = t49()
        [D] PutI(136:I8x8)[t45,0] = 0x01()
        [D] PutI(72:F64x8)[t45,1] = t42()
        [D] PutI(136:I8x8)[t45,1] = 0x01()
        [D] PutI(72:F64x8)[t60,2] = t61()
        [D] PutI(136:I8x8)[t60,2] = 0x01()
        [D] PutI(136:I8x8)[t60,0] = 0x00()
        [D] PutI(72:F64x8)[t80,1] = t81()
        [D] PutI(136:I8x8)[t80,1] = 0x01()
        [D] PutI(136:I8x8)[t80,0] = 0x00()
        v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t106,0] = 0x00()
        [D] PutI(72:F64x8)[t117,0] = t120()
        [D] PutI(136:I8x8)[t117,0] = 0x01()
        [D] PutI(72:F64x8)[t130,0] = t131()
        [D] PutI(136:I8x8)[t130,0] = 0x01()
        [D] PutI(72:F64x8)[t144,0] = t147()
        [D] PutI(136:I8x8)[t144,0] = 0x01()
        [D] PutI(72:F64x8)[t157,0] = t158()
        [D] PutI(136:I8x8)[t157,0] = 0x01()
        [D] PutI(72:F64x8)[t171,0] = t174()
        [D] PutI(136:I8x8)[t171,0] = 0x01()
        [D] PutI(72:F64x8)[t184,0] = t185()
        [D] PutI(136:I8x8)[t184,0] = 0x01()
        [D] PutI(72:F64x8)[t199,0] = t203()
        [D] PutI(136:I8x8)[t199,0] = 0x01()
        [D] PutI(72:F64x8)[t199,1] = t196()
        [D] PutI(136:I8x8)[t199,1] = 0x01()
        [D] PutI(72:F64x8)[t214,2] = t215()
        [D] PutI(136:I8x8)[t214,2] = 0x01()
        [D] PutI(136:I8x8)[t214,0] = 0x00()
        [D] PutI(72:F64x8)[t234,1] = t235()
        [D] PutI(136:I8x8)[t234,1] = 0x01()
        [D] PutI(136:I8x8)[t234,0] = 0x00()
        v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t260,0] = 0x00()
        [D] PutI(72:F64x8)[t271,0] = t274()
        [D] PutI(136:I8x8)[t271,0] = 0x01()
        [D] PutI(72:F64x8)[t284,0] = t285()
        [D] PutI(136:I8x8)[t284,0] = 0x01()
        [D] PutI(72:F64x8)[t298,0] = t301()
        [D] PutI(136:I8x8)[t298,0] = 0x01()
        [D] PutI(72:F64x8)[t311,0] = t312()
        [D] PutI(136:I8x8)[t311,0] = 0x01()
        [D] PutI(72:F64x8)[t325,0] = t328()
        [D] PutI(136:I8x8)[t325,0] = 0x01()
        [D] PutI(72:F64x8)[t338,0] = t339()
        [D] PutI(136:I8x8)[t338,0] = 0x01()
        [D] PutI(72:F64x8)[t353,0] = t357()
        [D] PutI(136:I8x8)[t353,0] = 0x01()
        [D] PutI(72:F64x8)[t353,1] = t350()
        [D] PutI(136:I8x8)[t353,1] = 0x01()
        [D] PutI(72:F64x8)[t368,2] = t369()
        [D] PutI(136:I8x8)[t368,2] = 0x01()
        [D] PutI(136:I8x8)[t368,0] = 0x00()
        [D] PutI(72:F64x8)[t392,1] = t393()
        [D] PutI(136:I8x8)[t392,1] = 0x01()
        [D] PutI(136:I8x8)[t392,0] = 0x00()
        v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t418,0] = 0x00()
        v15 = v23;
        v16 = v24;
        v17 = v25;
        sub_471730();
        v68 = v67 - -2;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v69 = v68 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v69 = v68 - 1;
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
        v70 = v69 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v71 = v70 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v71 = v70 - 1;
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
        v72 = v71 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v73 = v72 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v73 = v72 - 1;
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
        [D] PutI(72:F64x8)[t35,1] = t32()
        [D] PutI(136:I8x8)[t35,1] = 0x01()
        [D] PutI(72:F64x8)[t50,2] = t51()
        [D] PutI(136:I8x8)[t50,2] = 0x01()
        [D] PutI(136:I8x8)[t50,0] = 0x00()
        [D] PutI(72:F64x8)[t70,1] = t71()
        [D] PutI(136:I8x8)[t70,1] = 0x01()
        [D] PutI(136:I8x8)[t70,0] = 0x00()
        v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t96,0] = 0x00()
        [D] PutI(72:F64x8)[t107,0] = t110()
        [D] PutI(136:I8x8)[t107,0] = 0x01()
        [D] PutI(72:F64x8)[t120,0] = t121()
        [D] PutI(136:I8x8)[t120,0] = 0x01()
        [D] PutI(72:F64x8)[t134,0] = t137()
        [D] PutI(136:I8x8)[t134,0] = 0x01()
        [D] PutI(72:F64x8)[t147,0] = t148()
        [D] PutI(136:I8x8)[t147,0] = 0x01()
        [D] PutI(72:F64x8)[t161,0] = t164()
        [D] PutI(136:I8x8)[t161,0] = 0x01()
        [D] PutI(72:F64x8)[t174,0] = t175()
        [D] PutI(136:I8x8)[t174,0] = 0x01()
        [D] PutI(72:F64x8)[t189,0] = t193()
        [D] PutI(136:I8x8)[t189,0] = 0x01()
        [D] PutI(72:F64x8)[t189,1] = t186()
        [D] PutI(136:I8x8)[t189,1] = 0x01()
        [D] PutI(72:F64x8)[t204,2] = t205()
        [D] PutI(136:I8x8)[t204,2] = 0x01()
        [D] PutI(136:I8x8)[t204,0] = 0x00()
        [D] PutI(72:F64x8)[t224,1] = t225()
        [D] PutI(136:I8x8)[t224,1] = 0x01()
        [D] PutI(136:I8x8)[t224,0] = 0x00()
        v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t250,0] = 0x00()
        [D] PutI(72:F64x8)[t261,0] = t264()
        [D] PutI(136:I8x8)[t261,0] = 0x01()
        [D] PutI(72:F64x8)[t274,0] = t275()
        [D] PutI(136:I8x8)[t274,0] = 0x01()
        [D] PutI(72:F64x8)[t288,0] = t291()
        [D] PutI(136:I8x8)[t288,0] = 0x01()
        [D] PutI(72:F64x8)[t301,0] = t302()
        [D] PutI(136:I8x8)[t301,0] = 0x01()
        [D] PutI(72:F64x8)[t315,0] = t318()
        [D] PutI(136:I8x8)[t315,0] = 0x01()
        [D] PutI(72:F64x8)[t328,0] = t329()
        [D] PutI(136:I8x8)[t328,0] = 0x01()
        [D] PutI(72:F64x8)[t343,0] = t347()
        [D] PutI(136:I8x8)[t343,0] = 0x01()
        [D] PutI(72:F64x8)[t343,1] = t340()
        [D] PutI(136:I8x8)[t343,1] = 0x01()
        [D] PutI(72:F64x8)[t358,2] = t359()
        [D] PutI(136:I8x8)[t358,2] = 0x01()
        [D] PutI(136:I8x8)[t358,0] = 0x00()
        [D] PutI(72:F64x8)[t378,1] = t379()
        [D] PutI(136:I8x8)[t378,1] = 0x01()
        [D] PutI(136:I8x8)[t378,0] = 0x00()
        v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t404,0] = 0x00()
        v60 = v73 + 3;
        v15 = v23;
        v16 = v24;
        v17 = v25;
    }
    else
    {
        v74 = v55 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v75 = v74 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v75 = v74 - 1;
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
        v76 = v75 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v77 = v76 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v77 = v76 - 1;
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
        v78 = v77 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v79 = v78 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v79 = v78 - 1;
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
        [D] PutI(72:F64x8)[t92,0] = t96()
        [D] PutI(136:I8x8)[t92,0] = 0x01()
        [D] PutI(72:F64x8)[t92,1] = t89()
        [D] PutI(136:I8x8)[t92,1] = 0x01()
        [D] PutI(72:F64x8)[t107,2] = t108()
        [D] PutI(136:I8x8)[t107,2] = 0x01()
        [D] PutI(136:I8x8)[t107,0] = 0x00()
        [D] PutI(72:F64x8)[t129,1] = t130()
        [D] PutI(136:I8x8)[t129,1] = 0x01()
        [D] PutI(136:I8x8)[t129,0] = 0x00()
        v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t155,0] = 0x00()
        [D] PutI(72:F64x8)[t166,0] = t169()
        [D] PutI(136:I8x8)[t166,0] = 0x01()
        [D] PutI(72:F64x8)[t179,0] = t180()
        [D] PutI(136:I8x8)[t179,0] = 0x01()
        [D] PutI(72:F64x8)[t193,0] = t196()
        [D] PutI(136:I8x8)[t193,0] = 0x01()
        [D] PutI(72:F64x8)[t206,0] = t207()
        [D] PutI(136:I8x8)[t206,0] = 0x01()
        [D] PutI(72:F64x8)[t220,0] = t223()
        [D] PutI(136:I8x8)[t220,0] = 0x01()
        [D] PutI(72:F64x8)[t233,0] = t234()
        [D] PutI(136:I8x8)[t233,0] = 0x01()
        [D] PutI(72:F64x8)[t248,0] = t252()
        [D] PutI(136:I8x8)[t248,0] = 0x01()
        [D] PutI(72:F64x8)[t248,1] = t245()
        [D] PutI(136:I8x8)[t248,1] = 0x01()
        [D] PutI(72:F64x8)[t263,2] = t264()
        [D] PutI(136:I8x8)[t263,2] = 0x01()
        [D] PutI(136:I8x8)[t263,0] = 0x00()
        [D] PutI(72:F64x8)[t283,1] = t284()
        [D] PutI(136:I8x8)[t283,1] = 0x01()
        [D] PutI(136:I8x8)[t283,0] = 0x00()
        v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t309,0] = 0x00()
        [D] PutI(72:F64x8)[t320,0] = t323()
        [D] PutI(136:I8x8)[t320,0] = 0x01()
        [D] PutI(72:F64x8)[t333,0] = t334()
        [D] PutI(136:I8x8)[t333,0] = 0x01()
        [D] PutI(72:F64x8)[t347,0] = t350()
        [D] PutI(136:I8x8)[t347,0] = 0x01()
        [D] PutI(72:F64x8)[t360,0] = t361()
        [D] PutI(136:I8x8)[t360,0] = 0x01()
        [D] PutI(72:F64x8)[t374,0] = t377()
        [D] PutI(136:I8x8)[t374,0] = 0x01()
        [D] PutI(72:F64x8)[t387,0] = t388()
        [D] PutI(136:I8x8)[t387,0] = 0x01()
        [D] PutI(72:F64x8)[t402,0] = t406()
        [D] PutI(136:I8x8)[t402,0] = 0x01()
        [D] PutI(72:F64x8)[t402,1] = t399()
        [D] PutI(136:I8x8)[t402,1] = 0x01()
        [D] PutI(72:F64x8)[t417,2] = t418()
        [D] PutI(136:I8x8)[t417,2] = 0x01()
        [D] PutI(136:I8x8)[t417,0] = 0x00()
        [D] PutI(72:F64x8)[t441,1] = t442()
        [D] PutI(136:I8x8)[t441,1] = 0x01()
        [D] PutI(136:I8x8)[t441,0] = 0x00()
        v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t467,0] = 0x00()
        v15 = v23;
        v16 = v24;
        v17 = v25;
        v32 = v29;
        v33 = v30;
        v34 = v31;
        [D] PutI(72:F64x8)[t510,0] = t513()
        [D] PutI(136:I8x8)[t510,0] = 0x01()
        [D] PutI(72:F64x8)[t523,0] = t524()
        [D] PutI(136:I8x8)[t523,0] = 0x01()
        [D] PutI(72:F64x8)[t537,0] = t540()
        [D] PutI(136:I8x8)[t537,0] = 0x01()
        [D] PutI(72:F64x8)[t550,0] = t551()
        [D] PutI(136:I8x8)[t550,0] = 0x01()
        [D] PutI(72:F64x8)[t564,0] = t567()
        [D] PutI(136:I8x8)[t564,0] = 0x01()
        [D] PutI(72:F64x8)[t577,0] = t578()
        [D] PutI(136:I8x8)[t577,0] = 0x01()
        [D] PutI(72:F64x8)[t591,0] = t594()
        [D] PutI(136:I8x8)[t591,0] = 0x01()
        [D] PutI(72:F64x8)[t605,0] = t609()
        [D] PutI(136:I8x8)[t605,0] = 0x01()
        [D] PutI(72:F64x8)[t605,3] = t602()
        [D] PutI(136:I8x8)[t605,3] = 0x01()
        [D] PutI(72:F64x8)[t620,0] = t621()
        [D] PutI(136:I8x8)[t620,0] = 0x01()
        [D] PutI(72:F64x8)[t635,0] = t639()
        [D] PutI(136:I8x8)[t635,0] = 0x01()
        [D] PutI(72:F64x8)[t635,1] = t632()
        [D] PutI(136:I8x8)[t635,1] = 0x01()
        [D] PutI(72:F64x8)[t650,0] = t651()
        [D] PutI(136:I8x8)[t650,0] = 0x01()
        [D] PutI(72:F64x8)[t665,0] = t669()
        [D] PutI(136:I8x8)[t665,0] = 0x01()
        [D] PutI(72:F64x8)[t665,2] = t662()
        [D] PutI(136:I8x8)[t665,2] = 0x01()
        [D] PutI(72:F64x8)[t680,0] = t681()
        [D] PutI(136:I8x8)[t680,0] = 0x01()
        [D] PutI(72:F64x8)[t694,0] = t697()
        [D] PutI(136:I8x8)[t694,0] = 0x01()
        [D] PutI(72:F64x8)[t705,0] = t706()
        [D] PutI(136:I8x8)[t705,0] = 0x01()
        [D] PutI(72:F64x8)[t720,0] = t724()
        [D] PutI(136:I8x8)[t720,0] = 0x01()
        [D] PutI(72:F64x8)[t720,1] = t717()
        [D] PutI(136:I8x8)[t720,1] = 0x01()
        [D] PutI(72:F64x8)[t735,2] = t736()
        [D] PutI(136:I8x8)[t735,2] = 0x01()
        [D] PutI(136:I8x8)[t735,0] = 0x00()
        [D] PutI(72:F64x8)[t758,0] = t762()
        [D] PutI(136:I8x8)[t758,0] = 0x01()
        [D] PutI(72:F64x8)[t758,2] = t755()
        [D] PutI(136:I8x8)[t758,2] = 0x01()
        [D] PutI(72:F64x8)[t773,1] = t774()
        [D] PutI(136:I8x8)[t773,1] = 0x01()
        [D] PutI(136:I8x8)[t773,0] = 0x00()
        [D] PutI(72:F64x8)[t793,2] = t794()
        [D] PutI(136:I8x8)[t793,2] = 0x01()
        [D] PutI(72:F64x8)[t813,0] = t817()
        [D] PutI(136:I8x8)[t813,0] = 0x01()
        [D] PutI(72:F64x8)[t813,1] = t810()
        [D] PutI(136:I8x8)[t813,1] = 0x01()
        [D] PutI(72:F64x8)[t828,2] = t829()
        [D] PutI(136:I8x8)[t828,2] = 0x01()
        [D] PutI(136:I8x8)[t828,0] = 0x00()
        [D] PutI(72:F64x8)[t851,0] = t855()
        [D] PutI(136:I8x8)[t851,0] = 0x01()
        [D] PutI(72:F64x8)[t851,1] = t848()
        [D] PutI(136:I8x8)[t851,1] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t872,0] = 0x00()
        [D] PutI(72:F64x8)[t883,0] = t886()
        [D] PutI(136:I8x8)[t883,0] = 0x01()
        [D] PutI(72:F64x8)[t894,0] = t895()
        [D] PutI(136:I8x8)[t894,0] = 0x01()
        [D] PutI(72:F64x8)[t913,0] = t916()
        [D] PutI(136:I8x8)[t913,0] = 0x01()
        [D] PutI(72:F64x8)[t924,0] = t925()
        [D] PutI(136:I8x8)[t924,0] = 0x01()
        [D] PutI(72:F64x8)[t936,1] = t937()
        [D] PutI(136:I8x8)[t936,1] = 0x01()
        [D] PutI(136:I8x8)[t936,0] = 0x00()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t962,0] = 0x00()
        [D] PutI(72:F64x8)[t973,0] = t974()
        [D] PutI(136:I8x8)[t973,0] = 0x01()
        [D] PutI(72:F64x8)[t987,0] = t990()
        [D] PutI(136:I8x8)[t987,0] = 0x01()
        [D] PutI(72:F64x8)[t998,0] = t999()
        [D] PutI(136:I8x8)[t998,0] = 0x01()
        [D] PutI(72:F64x8)[t1010,1] = t1011()
        [D] PutI(136:I8x8)[t1010,1] = 0x01()
        [D] PutI(136:I8x8)[t1010,0] = 0x00()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t1036,0] = 0x00()
        v35 = v4;
        v36 = v5;
        v37 = v6;
        [D] PutI(72:F64x8)[t1063,0] = t1066()
        [D] PutI(136:I8x8)[t1063,0] = 0x01()
        [D] PutI(72:F64x8)[t1076,0] = t1077()
        [D] PutI(136:I8x8)[t1076,0] = 0x01()
        [D] PutI(72:F64x8)[t1090,0] = t1093()
        [D] PutI(136:I8x8)[t1090,0] = 0x01()
        [D] PutI(72:F64x8)[t1103,0] = t1104()
        [D] PutI(136:I8x8)[t1103,0] = 0x01()
        [D] PutI(72:F64x8)[t1117,0] = t1120()
        [D] PutI(136:I8x8)[t1117,0] = 0x01()
        [D] PutI(72:F64x8)[t1130,0] = t1131()
        [D] PutI(136:I8x8)[t1130,0] = 0x01()
        [D] PutI(72:F64x8)[t1145,0] = t1149()
        [D] PutI(136:I8x8)[t1145,0] = 0x01()
        [D] PutI(72:F64x8)[t1145,1] = t1142()
        [D] PutI(136:I8x8)[t1145,1] = 0x01()
        [D] PutI(72:F64x8)[t1160,2] = t1161()
        [D] PutI(136:I8x8)[t1160,2] = 0x01()
        [D] PutI(136:I8x8)[t1160,0] = 0x00()
        [D] PutI(72:F64x8)[t1180,1] = t1181()
        [D] PutI(136:I8x8)[t1180,1] = 0x01()
        [D] PutI(136:I8x8)[t1180,0] = 0x00()
        v80 = v79 - -2;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v81 = v80 + 1;
        }
        else
        {
            v0 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v81 = v80 + 1;
        }
        v82 = v81 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v83 = v82 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v83 = v82 - 1;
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
        v84 = v83 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v85 = v84 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v85 = v84 - 1;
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
        v86 = v85 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v87 = v86 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v87 = v86 - 1;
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
        [D] PutI(72:F64x8)[t81,0] = t85()
        [D] PutI(136:I8x8)[t81,0] = 0x01()
        [D] PutI(72:F64x8)[t81,1] = t78()
        [D] PutI(136:I8x8)[t81,1] = 0x01()
        [D] PutI(72:F64x8)[t96,2] = t97()
        [D] PutI(136:I8x8)[t96,2] = 0x01()
        [D] PutI(136:I8x8)[t96,0] = 0x00()
        [D] PutI(72:F64x8)[t116,1] = t117()
        [D] PutI(136:I8x8)[t116,1] = 0x01()
        [D] PutI(136:I8x8)[t116,0] = 0x00()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t142,0] = 0x00()
        [D] PutI(72:F64x8)[t153,0] = t156()
        [D] PutI(136:I8x8)[t153,0] = 0x01()
        [D] PutI(72:F64x8)[t166,0] = t167()
        [D] PutI(136:I8x8)[t166,0] = 0x01()
        [D] PutI(72:F64x8)[t180,0] = t183()
        [D] PutI(136:I8x8)[t180,0] = 0x01()
        [D] PutI(72:F64x8)[t193,0] = t194()
        [D] PutI(136:I8x8)[t193,0] = 0x01()
        [D] PutI(72:F64x8)[t207,0] = t210()
        [D] PutI(136:I8x8)[t207,0] = 0x01()
        [D] PutI(72:F64x8)[t220,0] = t221()
        [D] PutI(136:I8x8)[t220,0] = 0x01()
        [D] PutI(72:F64x8)[t235,0] = t239()
        [D] PutI(136:I8x8)[t235,0] = 0x01()
        [D] PutI(72:F64x8)[t235,1] = t232()
        [D] PutI(136:I8x8)[t235,1] = 0x01()
        [D] PutI(72:F64x8)[t250,2] = t251()
        [D] PutI(136:I8x8)[t250,2] = 0x01()
        [D] PutI(136:I8x8)[t250,0] = 0x00()
        [D] PutI(72:F64x8)[t270,1] = t271()
        [D] PutI(136:I8x8)[t270,1] = 0x01()
        [D] PutI(136:I8x8)[t270,0] = 0x00()
        ptr9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t296,0] = 0x00()
        [D] PutI(72:F64x8)[t307,0] = t310()
        [D] PutI(136:I8x8)[t307,0] = 0x01()
        [D] PutI(72:F64x8)[t320,0] = t321()
        [D] PutI(136:I8x8)[t320,0] = 0x01()
        [D] PutI(72:F64x8)[t334,0] = t337()
        [D] PutI(136:I8x8)[t334,0] = 0x01()
        [D] PutI(72:F64x8)[t347,0] = t348()
        [D] PutI(136:I8x8)[t347,0] = 0x01()
        [D] PutI(72:F64x8)[t359,1] = t360()
        [D] PutI(136:I8x8)[t359,1] = 0x01()
        [D] PutI(136:I8x8)[t359,0] = 0x00()
        v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t385,0] = 0x00()
        [D] PutI(72:F64x8)[t396,0] = t399()
        [D] PutI(136:I8x8)[t396,0] = 0x01()
        [D] PutI(72:F64x8)[t409,0] = t410()
        [D] PutI(136:I8x8)[t409,0] = 0x01()
        [D] PutI(72:F64x8)[t423,0] = t426()
        [D] PutI(136:I8x8)[t423,0] = 0x01()
        [D] PutI(72:F64x8)[t436,0] = t437()
        [D] PutI(136:I8x8)[t436,0] = 0x01()
        [D] PutI(72:F64x8)[t448,1] = t449()
        [D] PutI(136:I8x8)[t448,1] = 0x01()
        [D] PutI(136:I8x8)[t448,0] = 0x00()
        v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t474,0] = 0x00()
        [D] PutI(72:F64x8)[t485,0] = t488()
        [D] PutI(136:I8x8)[t485,0] = 0x01()
        [D] PutI(72:F64x8)[t498,0] = t499()
        [D] PutI(136:I8x8)[t498,0] = 0x01()
        [D] PutI(72:F64x8)[t512,0] = t515()
        [D] PutI(136:I8x8)[t512,0] = 0x01()
        [D] PutI(72:F64x8)[t525,0] = t526()
        [D] PutI(136:I8x8)[t525,0] = 0x01()
        [D] PutI(72:F64x8)[t541,1] = t542()
        [D] PutI(136:I8x8)[t541,1] = 0x01()
        [D] PutI(136:I8x8)[t541,0] = 0x00()
        v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t567,0] = 0x00()
        [D] PutI(72:F64x8)[t578,0] = t581()
        [D] PutI(136:I8x8)[t578,0] = 0x01()
        [D] PutI(72:F64x8)[t591,0] = t592()
        [D] PutI(136:I8x8)[t591,0] = 0x01()
        [D] PutI(72:F64x8)[t605,0] = t608()
        [D] PutI(136:I8x8)[t605,0] = 0x01()
        [D] PutI(72:F64x8)[t618,0] = t619()
        [D] PutI(136:I8x8)[t618,0] = 0x01()
        [D] PutI(72:F64x8)[t633,0] = t636()
        [D] PutI(136:I8x8)[t633,0] = 0x01()
        [D] PutI(72:F64x8)[t646,0] = t647()
        [D] PutI(136:I8x8)[t646,0] = 0x01()
        [D] PutI(72:F64x8)[t661,0] = t665()
        [D] PutI(136:I8x8)[t661,0] = 0x01()
        [D] PutI(72:F64x8)[t661,1] = t658()
        [D] PutI(136:I8x8)[t661,1] = 0x01()
        [D] PutI(72:F64x8)[t676,2] = t677()
        [D] PutI(136:I8x8)[t676,2] = 0x01()
        [D] PutI(136:I8x8)[t676,0] = 0x00()
        v19 = v23;
        [D] PutI(72:F64x8)[t702,0] = t705()
        [D] PutI(136:I8x8)[t702,0] = 0x01()
        [D] PutI(72:F64x8)[t716,0] = t720()
        [D] PutI(136:I8x8)[t716,0] = 0x01()
        [D] PutI(72:F64x8)[t716,1] = t713()
        [D] PutI(136:I8x8)[t716,1] = 0x01()
        [D] PutI(72:F64x8)[t731,2] = t732()
        [D] PutI(136:I8x8)[t731,2] = 0x01()
        [D] PutI(136:I8x8)[t731,0] = 0x00()
        v20 = v24;
        [D] PutI(72:F64x8)[t760,0] = t764()
        [D] PutI(136:I8x8)[t760,0] = 0x01()
        [D] PutI(72:F64x8)[t760,1] = t757()
        [D] PutI(136:I8x8)[t760,1] = 0x01()
        [D] PutI(72:F64x8)[t775,0] = t776()
        [D] PutI(136:I8x8)[t775,0] = 0x01()
        flag = v25;
        [D] PutI(72:F64x8)[t790,1] = t791()
        [D] PutI(136:I8x8)[t790,1] = 0x01()
        [D] PutI(72:F64x8)[t809,0] = t812()
        [D] PutI(136:I8x8)[t809,0] = 0x01()
        [D] PutI(72:F64x8)[t820,0] = t821()
        [D] PutI(136:I8x8)[t820,0] = 0x01()
        [D] PutI(72:F64x8)[t839,0] = t842()
        [D] PutI(136:I8x8)[t839,0] = 0x01()
        [D] PutI(72:F64x8)[t852,0] = t853()
        [D] PutI(136:I8x8)[t852,0] = 0x01()
        [D] PutI(72:F64x8)[t867,0] = t871()
        [D] PutI(136:I8x8)[t867,0] = 0x01()
        [D] PutI(72:F64x8)[t867,3] = t864()
        [D] PutI(136:I8x8)[t867,3] = 0x01()
        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t888,0] = 0x00()
        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t903,0] = 0x00()
        [D] PutI(72:F64x8)[t914,0] = t915()
        [D] PutI(136:I8x8)[t914,0] = 0x01()
        [D] PutI(72:F64x8)[t929,0] = t933()
        [D] PutI(136:I8x8)[t929,0] = 0x01()
        [D] PutI(72:F64x8)[t929,1] = t926()
        [D] PutI(136:I8x8)[t929,1] = 0x01()
        [D] PutI(72:F64x8)[t946,0] = t947()
        [D] PutI(136:I8x8)[t946,0] = 0x01()
        [D] PutI(72:F64x8)[t960,0] = t963()
        [D] PutI(136:I8x8)[t960,0] = 0x01()
        [D] PutI(72:F64x8)[t973,0] = t976()
        [D] PutI(136:I8x8)[t973,0] = 0x01()
        [D] PutI(72:F64x8)[t987,0] = t991()
        [D] PutI(136:I8x8)[t987,0] = 0x01()
        [D] PutI(72:F64x8)[t987,3] = t984()
        [D] PutI(136:I8x8)[t987,3] = 0x01()
        flag = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t1008,0] = 0x00()
        [D] PutI(72:F64x8)[t1020,0] = t1024()
        [D] PutI(136:I8x8)[t1020,0] = 0x01()
        [D] PutI(72:F64x8)[t1020,1] = t1017()
        [D] PutI(136:I8x8)[t1020,1] = 0x01()
        v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t1041,0] = 0x00()
        [D] PutI(72:F64x8)[t1052,0] = t1053()
        [D] PutI(136:I8x8)[t1052,0] = 0x01()
        [D] PutI(72:F64x8)[t1066,0] = t1067()
        [D] PutI(136:I8x8)[t1066,0] = 0x01()
        v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t1084,0] = 0x00()
        [D] PutI(72:F64x8)[t1095,0] = t1096()
        [D] PutI(136:I8x8)[t1095,0] = 0x01()
        [D] PutI(72:F64x8)[t1109,0] = t1110()
        [D] PutI(136:I8x8)[t1109,0] = 0x01()
        v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t1127,0] = 0x00()
        v11 = v23;
        v12 = v24;
        v13 = v25;
        v88 = v87 - -2;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v89 = v88 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v89 = v88 - 1;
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
        v90 = v89 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v91 = v90 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v91 = v90 - 1;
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
        v92 = v91 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v93 = v92 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v93 = v92 - 1;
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
        v95 = v93 + 3;
        if (((char)((((unsigned short)v95 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x3f800000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            sub_468580(&(&g_5e1ab0)[200 * v9], 0, 0);
            v23 = v11;
            v24 = v12;
            v25 = v13;
            sub_477290(v23, v24, v25, &v0, 0);
            v12 = v0;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            v15 = v23;
            v16 = v24;
            v53 = 1;
            v17 = v25;
        }
        ptr3 = sub_45f830(&v23, &v35, (struct struct_2 *)&ptr->field_18);
        v15 = ptr3->field_0;
        v16 = ptr3->field_4;
        v17 = ptr3->field_8;
        v97 = v95 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v98 = v97 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v98 = v97 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v23 = *((int *)p);
        v99 = v98 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v100 = v99 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v100 = v99 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v24 = *((int *)(p + 4));
        v101 = v100 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v102 = v101 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v102 = v101 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v25 = *((int *)(p + 8));
        [D] PutI(72:F64x8)[t28,0] = t32()
        [D] PutI(136:I8x8)[t28,0] = 0x01()
        [D] PutI(72:F64x8)[t28,2] = t25()
        [D] PutI(136:I8x8)[t28,2] = 0x01()
        [D] PutI(72:F64x8)[t45,0] = t46()
        [D] PutI(136:I8x8)[t45,0] = 0x01()
        v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t63,0] = 0x00()
        [D] PutI(72:F64x8)[t74,0] = t75()
        [D] PutI(136:I8x8)[t74,0] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t92,0] = 0x00()
        [D] PutI(72:F64x8)[t103,0] = t104()
        [D] PutI(136:I8x8)[t103,0] = 0x01()
        ptr9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t121,0] = 0x00()
        v60 = v102 + 3;
        *((int *)p) = v0;
        *((unsigned int *)(p + 4)) = v1;
        *((unsigned int **)(p + 8)) = ptr9;
    }
    v103 = v60 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v104 = v103 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v104 = v103 - 1;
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
    v105 = v104 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v106 = v105 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v106 = v105 - 1;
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
    v107 = v106 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v108 = v107 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v108 = v107 - 1;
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
    [D] PutI(72:F64x8)[t21,2] = t18()
    [D] PutI(136:I8x8)[t21,2] = 0x01()
    v23 = (int)_INSERT(v23 CONCAT 0, 0, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
    [D] PutI(136:I8x8)[t42,0] = 0x00()
    *((int *)&(&v23)[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t57,0] = 0x00()
    *((int *)&(&v23)[8]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t72,0] = 0x00()
    [D] PutI(72:F64x8)[t83,0] = t86()
    [D] PutI(136:I8x8)[t83,0] = 0x01()
    [D] PutI(72:F64x8)[t96,0] = t97()
    [D] PutI(136:I8x8)[t96,0] = 0x01()
    [D] PutI(72:F64x8)[t110,0] = t113()
    [D] PutI(136:I8x8)[t110,0] = 0x01()
    [D] PutI(72:F64x8)[t123,0] = t124()
    [D] PutI(136:I8x8)[t123,0] = 0x01()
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
    [D] PutI(72:F64x8)[t203,1] = t204()
    [D] PutI(136:I8x8)[t203,1] = 0x01()
    [D] PutI(136:I8x8)[t203,0] = 0x00()
    v109 = v108 - -2;
    [D] PutI(72:F64x8)[t223,0] = t224()
    [D] PutI(136:I8x8)[t223,0] = 0x01()
    [D] PutI(72:F64x8)[t233,0] = t234()
    [D] PutI(136:I8x8)[t233,0] = 0x01()
    if (v53)
    {
        *((int *)ptr5) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t12,0] = 0x00()
        iter = &ptr->field_18;
        j = sub_452170(&v23);
        for (v112 = 16; v112; j += 1)
        {
            v112 -= 1;
            *((unsigned int *)&iter->padding_0[0]) = *(j);
            iter = &iter->padding_0[4];
        }
        v113 = v109 - 0;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v114 = v113 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v114 = v113 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v115 = v114 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v116 = v115 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v116 = v115 - 1;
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
        v117 = v116 + 2;
        [D] PutI(72:F64x8)[t50,0] = t53()
        [D] PutI(136:I8x8)[t50,0] = 0x01()
        *((int *)&ptr->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t66,0] = 0x00()
    }
    else
    {
        *((int *)ptr5) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t39,0] = 0x00()
        [D] PutI(72:F64x8)[t55,0] = t58()
        [D] PutI(136:I8x8)[t55,0] = 0x01()
        [D] PutI(72:F64x8)[t68,0] = t71()
        [D] PutI(136:I8x8)[t68,0] = 0x01()
        *((int *)&v23) = *((int *)p);
        [D] PutI(72:F64x8)[t82,0] = t85()
        [D] PutI(136:I8x8)[t82,0] = 0x01()
        node = &ptr->field_18;
        *((int *)&(&v23)[4]) = *((int *)(p + 4));
        *((int *)&(&v23)[8]) = *((int *)(p + 8));
        [D] PutI(72:F64x8)[t115,0] = t119()
        [D] PutI(136:I8x8)[t115,0] = 0x01()
        [D] PutI(72:F64x8)[t115,2] = t112()
        [D] PutI(136:I8x8)[t115,2] = 0x01()
        *((int *)&ptr->field_40) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t135,0] = 0x00()
        *((int *)&ptr->field_48) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t147,0] = 0x00()
        *((int *)&ptr->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t159,0] = 0x00()
        v117 = v109 + 1;
        k = sub_471d40(&v23, node, *((unsigned int *)&v23), *((unsigned int *)(&v23 + 4)), *((unsigned int *)(&v23 + 8)), a1);
        for (v120 = 16; v120; k += 1)
        {
            v120 -= 1;
            *((unsigned int *)&node->padding_0[0]) = *(k);
            node = &node->padding_0[4];
        }
    }
    ptr4->field_0 = v14;
    ptr4->field_4 = v15;
    ptr4->field_8 = v16;
    v121 = v117 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v122 = v121 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v122 = v121 - 1;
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
    v123 = v122 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v124 = v123 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v124 = v123 - 1;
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
    v125 = v124 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v126 = v125 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v126 = v125 - 1;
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
    v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t65,0] = 0x00()
    v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t80,0] = 0x00()
    [D] PutI(72:F64x8)[t91,0] = t94()
    [D] PutI(136:I8x8)[t91,0] = 0x01()
    [D] PutI(72:F64x8)[t104,0] = t105()
    [D] PutI(136:I8x8)[t104,0] = 0x01()
    [D] PutI(72:F64x8)[t118,0] = t121()
    [D] PutI(136:I8x8)[t118,0] = 0x01()
    [D] PutI(72:F64x8)[t131,0] = t132()
    [D] PutI(136:I8x8)[t131,0] = 0x01()
    [D] PutI(72:F64x8)[t145,0] = t148()
    [D] PutI(136:I8x8)[t145,0] = 0x01()
    [D] PutI(72:F64x8)[t158,0] = t159()
    [D] PutI(136:I8x8)[t158,0] = 0x01()
    [D] PutI(72:F64x8)[t173,0] = t177()
    [D] PutI(136:I8x8)[t173,0] = 0x01()
    [D] PutI(72:F64x8)[t173,1] = t170()
    [D] PutI(136:I8x8)[t173,1] = 0x01()
    [D] PutI(72:F64x8)[t188,2] = t189()
    [D] PutI(136:I8x8)[t188,2] = 0x01()
    [D] PutI(136:I8x8)[t188,0] = 0x00()
    v127 = 0;
    [D] PutI(72:F64x8)[t211,1] = t212()
    [D] PutI(136:I8x8)[t211,1] = 0x01()
    [D] PutI(136:I8x8)[t211,0] = 0x00()
    [D] PutI(72:F64x8)[t231,0] = t232()
    [D] PutI(136:I8x8)[t231,0] = 0x01()
    [D] PutI(72:F64x8)[t241,0] = t242()
    [D] PutI(136:I8x8)[t241,0] = 0x01()
    *(ptr9) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t257,0] = 0x00()
    v128 = v126 + 3;
    if (l > 0)
    {
        do
        {
            v129 = v128 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v130 = v129 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v130 = v129 - 1;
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
            v131 = v130 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v132 = v131 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v132 = v131 - 1;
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
            v22 = v10;
            v23 = v11;
            [D] PutI(72:F64x8)[t37,0] = t41()
            [D] PutI(136:I8x8)[t37,0] = 0x01()
            [D] PutI(72:F64x8)[t37,1] = t34()
            [D] PutI(136:I8x8)[t37,1] = 0x01()
            v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t58,0] = 0x00()
            [D] PutI(136:I8x8)[t75,0] = 0x00()
            v128 = v132 + 2;
            v24 = v12;
            v134 = 0;
            if (((char)((((unsigned short)v128 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x40000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                v134 = v6;
            if (sub_46a9b0(ptr, v134, &v10, &v7 + 4, &flag))
                v127 = 1;
            v10 = v22;
            v11 = v23;
            l -= 1;
            v12 = v24;
        } while (l > 0);
    }
    if (v127)
    {
        sub_45c950(ptr, &v10, *((unsigned int *)((void*)&v7 + 4)), flag);
        v135 = *((unsigned int *)((void*)&v7 + 4));
        if (v135 && flag == 1)
        {
            if (v8 != 15)
            {
                if (v8 == 16)
                    v135 = *((unsigned int *)((void*)&v7 + 4));
                else
                    return -(-(v127 < 1));
            }
            sub_475db0(v135);
        }
    }
    return -(-(v127 < 1));
}
