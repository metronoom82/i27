// physics_a @ 0x431de0 size=2825
typedef struct struct_2 {
    unsigned int field_0;
    char padding_4[20];
    unsigned int field_18;
    char padding_1c[20];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[52];
    struct struct_0 *field_70;
} struct_2;

typedef struct struct_0 {
    char padding_0[172];
    int field_ac;
    char padding_b0[12];
    unsigned int field_bc;
    unsigned int field_c0;
    unsigned int field_c4;
    unsigned int field_c8;
    unsigned int field_cc;
    unsigned int field_d0;
    char padding_d4[12];
    unsigned int field_e0;
    unsigned int field_e4;
    char padding_e8[876];
    unsigned int field_454;
    char padding_458[176];
    struct struct_1 *field_508;
} struct_0;

typedef struct struct_1 {
    char padding_0[12];
    unsigned int field_c;
    unsigned int field_10;
} struct_1;

unsigned int * sub_431de0(struct_2 *ptr, unsigned int *addr, unsigned int *ptr15, unsigned int *ptr3, unsigned int a4, int *a5, unsigned int *i, int a7)
{
    unsigned int v36;  // ebx
    unsigned int v37;  // esi
    unsigned int v46;  // ftop
    unsigned int v135;  // ftop
    unsigned int v136;  // ftop
    unsigned int v137;  // ftop
    unsigned int v138;  // ftop
    unsigned int v139;  // ftop
    unsigned int v141;  // ftop
    unsigned int v142;  // ftop
    unsigned int v143;  // fc3210
    unsigned int v144;  // ftop
    unsigned int v47;  // ftop
    unsigned int v145;  // ftop
    unsigned int v146;  // ftop
    unsigned int v147;  // ftop
    unsigned int v148;  // ftop
    unsigned int v149;  // ftop
    unsigned int v150;  // ftop
    unsigned int v151;  // ftop
    unsigned int v152;  // ftop
    unsigned int v153;  // ftop
    unsigned int v154;  // ftop
    unsigned int v48;  // ftop
    unsigned int v155;  // ftop
    unsigned int v156;  // fc3210
    unsigned int v157;  // ftop
    unsigned int v158;  // ftop
    unsigned int v159;  // ftop
    unsigned int v160;  // ftop
    unsigned int v161;  // ftop
    unsigned int v162;  // ftop
    unsigned int v163;  // fc3210
    unsigned int v164;  // ftop
    unsigned int v49;  // ftop
    unsigned int v165;  // ftop
    unsigned int v167;  // ftop
    unsigned int v168;  // ftop
    int ptr4[3];  // edx
    unsigned int v170;  // ftop
    unsigned int v171;  // ftop
    unsigned int v172;  // ftop
    unsigned int v173;  // ftop
    unsigned int v174;  // ftop
    unsigned int v50;  // ftop
    unsigned int v175;  // ftop
    unsigned int v176;  // ftop
    unsigned int v177;  // ftop
    unsigned int v178;  // ftop
    unsigned int v179;  // ftop
    unsigned int v180;  // ftop
    unsigned int v181;  // ftop
    unsigned int v182;  // ftop
    unsigned int v183;  // ftop
    unsigned short v184;  // ftop
    unsigned int ptr5;  // edx
    unsigned short v185;  // ftop
    unsigned short v186;  // ftop
    unsigned int *l;  // eax
    char cur[4];  // edi
    unsigned int v190;  // ecx
    char m[4];  // esi
    int iter[3];  // edi
    unsigned int v193;  // ecx
    unsigned int v52;  // ebx
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v38;  // edi
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    char node[4];  // edi
    unsigned int v63;  // ecx
    unsigned int v64;  // d
    unsigned int v65;  // ftop
    unsigned int v39;  // ftop
    unsigned int v66;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // ftop
    unsigned int v70;  // ftop
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int ptr12;  // ecx
    unsigned int v75;  // ftop
    unsigned int v40;  // ftop
    unsigned int v76;  // ftop
    unsigned int v77;  // fc3210
    unsigned int v78;  // ftop
    char ptr13[4];  // edi
    struct_2 *j;  // ebp
    unsigned int v81;  // ecx
    unsigned int idx10;  // ecx
    int ptr6[3];  // edx
    unsigned int *k;  // eax
    char ptr14[4];  // edi
    unsigned int v41;  // ftop
    unsigned int v86;  // ecx
    unsigned int v87;  // ftop
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // ftop
    unsigned int v93;  // fc3210
    unsigned int v94;  // ftop
    unsigned int v95;  // ftop
    struct_0 *ptr7;  // edi
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v99;  // ftop
    unsigned int v100;  // ftop
    unsigned int ptr8;  // ecx
    unsigned int v103;  // ftop
    unsigned int v104;  // ftop
    unsigned int p[5];  // esi
    unsigned int v105;  // ftop
    unsigned int v106;  // ftop
    unsigned int v107;  // ftop
    unsigned int v108;  // ftop
    unsigned int v109;  // ftop
    unsigned int v111;  // ftop
    unsigned int v112;  // ftop
    unsigned int v113;  // ftop
    unsigned int v114;  // ftop
    unsigned int v44;  // ftop
    unsigned int v115;  // ftop
    unsigned int v116;  // ftop
    unsigned int v117;  // ftop
    unsigned int v118;  // ftop
    unsigned int v119;  // ftop
    unsigned int v120;  // ftop
    unsigned int v121;  // ftop
    unsigned int v122;  // ftop
    unsigned int v123;  // ftop
    unsigned int v124;  // ftop
    unsigned int v45;  // ftop
    unsigned int v125;  // ftop
    unsigned int v126;  // ftop
    unsigned int v127;  // ftop
    unsigned int v128;  // ftop
    unsigned int v129;  // ftop
    unsigned int v130;  // ftop
    unsigned int v131;  // ftop
    unsigned int v132;  // ftop
    unsigned int v133;  // ftop
    unsigned int v134;  // ftop
    unsigned long v0;  // [bp-0xfc], Other Possible Types: unsigned long long
    unsigned int v1;  // [bp-0xf0]
    unsigned int v2;  // [bp-0xec]
    unsigned int v3;  // [bp-0xe8]
    int v4;  // [bp-0xe4]
    char v5;  // [bp-0xe0], Other Possible Types: unsigned int
    unsigned int v6;  // [bp-0xdc]
    int v7;  // [bp-0xd8], Other Possible Types: unsigned int
    int v8;  // [bp-0xd4], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0xd0]
    unsigned int v10;  // [bp-0xcc]
    unsigned int v11;  // [bp-0xc8]
    unsigned int v12;  // [bp-0xc4]
    unsigned int v13;  // [bp-0xc0]
    unsigned int v14;  // [bp-0xbc]
    unsigned int v15;  // [bp-0xb8]
    int v16;  // [bp-0xb4], Other Possible Types: unsigned int
    int v17;  // [bp-0xb0], Other Possible Types: unsigned int
    int v18;  // [bp-0xac], Other Possible Types: unsigned int
    unsigned int v19;  // [bp-0x74]
    int v20;  // [bp-0x70], Other Possible Types: unsigned int
    int v21;  // [bp-0x6c], Other Possible Types: unsigned int
    unsigned int v22;  // [bp-0x68]
    unsigned int v23;  // [bp-0x64]
    unsigned int v24;  // [bp-0x60]
    unsigned int v25;  // [bp-0x5c]
    unsigned int v26;  // [bp-0x58]
    unsigned int v27;  // [bp-0x54]
    unsigned int v28;  // [bp-0x50]
    unsigned int v29;  // [bp-0x4c]
    unsigned int v30;  // [bp-0x48]
    struct_0 *ptr16;  // [bp-0x44]
    char v32;  // [bp-0x40]
    unsigned long v33;  // [bp-0x1c]
    unsigned long v34;  // [bp-0x14]
    unsigned long v35;  // [bp-0xc]

    v3 = v36;
    v2 = v37;
    v1 = v38;
    v40 = v39 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v41 = v40 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v41 = v40 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    ptr7 = ptr->field_70;
    p = ptr7->field_508;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v16 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v44 = v41 + 1;
    }
    else
    {
        v16 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v44 = v41 + 1;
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
        v18 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v50 = v49 + 1;
    }
    else
    {
        v18 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v50 = v49 + 1;
    }
    v19 = v16;
    v20 = v17;
    v21 = v18;
    ptr5 = &ptr7->field_bc;
    v10 = *((int *)ptr5);
    v11 = *((int *)(ptr5 + 4));
    v12 = *((int *)(ptr5 + 8));
    v6 = v10;
    v7 = v11;
    v8 = v12;
    v52 = ptr7->field_454;
    v4 = ptr7->field_ac;
    v16 = ptr->field_30;
    v17 = ptr->field_34;
    v18 = ptr->field_38;
    v22 = v16;
    v23 = v17;
    v24 = v18;
    v23 = 0;
    v53 = v50 - 1;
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
    [D] PutI(72:F64x8)[t2,1] = t3()
    [D] PutI(136:I8x8)[t2,1] = 0x01()
    [D] PutI(136:I8x8)[t2,0] = 0x00()
    [D] PutI(136:I8x8)[t25,0] = 0x00()
    sub_4529a0();
    v57 = v56 - -1;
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
    [D] PutI(72:F64x8)[t28,0] = t29()
    [D] PutI(136:I8x8)[t28,0] = 0x01()
    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t51,0] = 0x00()
    [D] PutI(72:F64x8)[t62,0] = t65()
    [D] PutI(136:I8x8)[t62,0] = 0x01()
    [D] PutI(72:F64x8)[t73,0] = t74()
    [D] PutI(136:I8x8)[t73,0] = 0x01()
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t96,0] = 0x00()
    [D] PutI(72:F64x8)[t107,0] = t108()
    [D] PutI(136:I8x8)[t107,0] = 0x01()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t125,0] = 0x00()
    v22 = v16;
    v23 = v17;
    v24 = v18;
    v16 = ptr->field_18;
    [D] PutI(72:F64x8)[t160,0] = t163()
    [D] PutI(136:I8x8)[t160,0] = 0x01()
    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t185,0] = t186()
    [D] PutI(136:I8x8)[t185,0] = 0x01()
    [D] PutI(72:F64x8)[t199,0] = t202()
    [D] PutI(136:I8x8)[t199,0] = 0x01()
    [D] PutI(72:F64x8)[t212,0] = t213()
    [D] PutI(136:I8x8)[t212,0] = 0x01()
    [D] PutI(72:F64x8)[t224,1] = t225()
    [D] PutI(136:I8x8)[t224,1] = 0x01()
    [D] PutI(136:I8x8)[t224,0] = 0x00()
    [D] PutI(136:I8x8)[t247,0] = 0x00()
    sub_4529a0();
    v59 = v58 - -1;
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
    [D] PutI(72:F64x8)[t19,0] = t20()
    [D] PutI(136:I8x8)[t19,0] = 0x01()
    v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t42,0] = 0x00()
    [D] PutI(72:F64x8)[t53,0] = t54()
    [D] PutI(136:I8x8)[t53,0] = 0x01()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t71,0] = 0x00()
    v61 = v60 + 2;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v25 = v16;
    v26 = v17;
    v27 = v18;
    if (((char)v52 & 16))
    {
        node = &v32;
        for (v63 = 16; v63; i = &i[v64])
        {
            v63 -= 1;
            *((unsigned int *)&node[0]) = *(i);
            node = &node[v64];
        }
        v65 = v61 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v66 = v65 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v66 = v65 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v16 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v67 = v66 + 1;
        }
        else
        {
            v16 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v67 = v66 + 1;
        }
        v68 = v67 - 1;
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
        ptr16 = ptr->field_70;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v17 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v70 = v69 + 1;
        }
        else
        {
            v17 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v70 = v69 + 1;
        }
        v71 = v70 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v72 = v71 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v72 = v71 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v18 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v73 = v72 + 1;
        }
        else
        {
            v18 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v73 = v72 + 1;
        }
        v6 = v16;
        v7 = v17;
        v8 = v18;
        ptr12 = &ptr16->field_bc;
        v13 = ptr16->field_bc;
        v14 = *((int *)(ptr12 + 4));
        v15 = *((int *)(ptr12 + 8));
        sub_4719a0();
        sub_477290(v6, v7, v8, &v5, 0);
        v75 = v73 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v76 = v75 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v76 = v75 - 1;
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
            v77 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v7) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v78 = v76 + 1;
        }
        else
        {
            v77 = CmpF(nan, v7) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v78 = v76 + 1;
        }
        if (!((char)((((unsigned short)v78 & 7) * 0x800 | (unsigned short)v77 & 0x4700) >> 8) & 1))
        {
            v7 = v5;
            v14 = 0;
        }
        ptr13 = &v32;
        j = &ptr->field_18;
        for (v81 = 16; v81; j = &(&j->field_0)[v64])
        {
            v81 -= 1;
            *((unsigned int *)&ptr13[0]) = j->field_0;
            ptr13 = &ptr13[v64];
        }
        sub_432ab0(&v32, &v6);
        v10 = v13;
        v11 = v14;
        v12 = v15;
        idx10 = &ptr16->field_c8;
        ptr6 = a5;
        ptr6[0] = ptr16->field_c8;
        ptr6[1] = *((int *)(idx10 + 4));
        ptr6[2] = *((int *)(idx10 + 8));
        k = sub_471d40(&v16, &v32, *(a5), a5[1], a5[2], a7);
        ptr14 = &v32;
        for (v86 = 16; v86; k = &k[v64])
        {
            v86 -= 1;
            *((unsigned int *)&ptr14[0]) = *(k);
            ptr14 = &ptr14[v64];
        }
        v87 = v78 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v88 = v87 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v88 = v87 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v89 = v88 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v90 = v89 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v90 = v89 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t32,0] = t36()
        [D] PutI(136:I8x8)[t32,0] = 0x01()
        [D] PutI(72:F64x8)[t32,1] = t29()
        [D] PutI(136:I8x8)[t32,1] = 0x01()
        v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t68,0] = 0x00()
        [D] PutI(72:F64x8)[t79,0] = t82()
        [D] PutI(136:I8x8)[t79,0] = 0x01()
        v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t99,0] = 0x00()
        v19 = v16;
        v20 = v17;
        v21 = v18;
        sub_477290();
        v91 = v90 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v92 = v91 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v92 = v91 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v93 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v9) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v61 = v92 + 1;
        }
        else
        {
            v93 = CmpF(nan, v9) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v61 = v92 + 1;
        }
        if (((char)((((unsigned short)v61 & 7) * 0x800 | (unsigned short)v93 & 0x4700) >> 8) & 64))
            v52 |= 32;
    }
    else if (!((char)v52 & 128))
    {
        if (v20 < 0x41200000)
        {
            p[3] = 0;
            p[4] = 0;
        }
        else
        {
            if (a7 <= -0x80000000 && a7 <= 1064514355)
            {
                v94 = v61 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v95 = v94 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v95 = v94 - 1;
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
                v61 = v95 + 1;
                if (((char)((((unsigned short)v61 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                {
                    p[3] = ptr7->field_e4;
                }
                else
                {
                    v97 = v61 - 1;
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
                        p[3] = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v61 = v98 + 1;
                    }
                    else
                    {
                        p[3] = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v61 = v98 + 1;
                    }
                }
            }
            else
            {
                p[3] = ptr7->field_e4;
            }
            if (a7 <= -0x80000000 && a7 <= 1064514355)
            {
                v99 = v61 - 1;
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
                ptr8 = &p[4];
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    v16 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                else
                    v16 = nan;
                [D] PutI(72:F64x8)[t4,0] = t5()
                [D] PutI(136:I8x8)[t4,0] = 0x01()
                [D] PutI(136:I8x8)[t21,0] = 0x00()
                v61 = v100 + 1;
                if (((char)((((unsigned short)v61 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                    goto LABEL_43224b;
                v103 = v61 - 1;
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
                [D] PutI(72:F64x8)[t2,0] = t3()
                [D] PutI(136:I8x8)[t2,0] = 0x01()
                *((int *)ptr8) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t18,0] = 0x00()
                v61 = v104 + 1;
            }
            else
            {
                ptr8 = &p[4];
LABEL_43224b:
                *((unsigned int *)ptr8) = ptr7->field_e0;
            }
        }
        v105 = v61 - 1;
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t10,0] = t13()
        [D] PutI(136:I8x8)[t10,0] = 0x01()
        [D] PutI(72:F64x8)[t21,0] = t22()
        [D] PutI(136:I8x8)[t21,0] = 0x01()
        [D] PutI(72:F64x8)[t36,0] = t40()
        [D] PutI(136:I8x8)[t36,0] = 0x01()
        [D] PutI(72:F64x8)[t36,1] = t33()
        [D] PutI(136:I8x8)[t36,1] = 0x01()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t57,0] = 0x00()
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t72,0] = 0x00()
        v107 = v106 + 1;
        if (v5 <= 0 && !((v0 = (unsigned long)_INSERT(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4, ptr), sub_42e620(*((unsigned int *)((void*)&v0 + 4))))))
        {
            v108 = v107 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v109 = v108 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v109 = v108 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t24,0] = 0x00()
            v111 = v109 + 1;
            if (((char)((((unsigned short)v111 & 7) * 0x800 | (unsigned short)(CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v4) * 0x100 & 0x4500) & 0x4700) >> 8) & 1))
            {
                v112 = v111 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v113 = v112 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v113 = v112 - 1;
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
                v114 = v113 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v115 = v114 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v115 = v114 - 1;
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
                v116 = v115 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v117 = v116 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v117 = v116 - 1;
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
                [D] PutI(72:F64x8)[t16,0] = t20()
                [D] PutI(136:I8x8)[t16,0] = 0x01()
                [D] PutI(72:F64x8)[t16,1] = t13()
                [D] PutI(136:I8x8)[t16,1] = 0x01()
                [D] PutI(72:F64x8)[t31,2] = t32()
                [D] PutI(136:I8x8)[t31,2] = 0x01()
                [D] PutI(136:I8x8)[t31,0] = 0x00()
                [D] PutI(72:F64x8)[t53,0] = t56()
                [D] PutI(136:I8x8)[t53,0] = 0x01()
                [D] PutI(72:F64x8)[t66,0] = t67()
                [D] PutI(136:I8x8)[t66,0] = 0x01()
                [D] PutI(72:F64x8)[t80,0] = t81()
                [D] PutI(136:I8x8)[t80,0] = 0x01()
                [D] PutI(72:F64x8)[t95,0] = t99()
                [D] PutI(136:I8x8)[t95,0] = 0x01()
                [D] PutI(72:F64x8)[t95,2] = t92()
                [D] PutI(136:I8x8)[t95,2] = 0x01()
                v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t116,0] = 0x00()
                v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t131,0] = 0x00()
                [D] PutI(72:F64x8)[t142,0] = t145()
                [D] PutI(136:I8x8)[t142,0] = 0x01()
                [D] PutI(72:F64x8)[t155,0] = t156()
                [D] PutI(136:I8x8)[t155,0] = 0x01()
                [D] PutI(72:F64x8)[t169,1] = t170()
                [D] PutI(136:I8x8)[t169,1] = 0x01()
                [D] PutI(136:I8x8)[t169,0] = 0x00()
                v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t195,0] = 0x00()
                v111 = v117 + 3;
            }
            else if (v4 > 0x3f800000)
            {
                v118 = v111 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v119 = v118 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v119 = v118 - 1;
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
                v120 = v119 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v121 = v120 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v121 = v120 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t14,0] = t15()
                [D] PutI(136:I8x8)[t14,0] = 0x01()
                [D] PutI(72:F64x8)[t27,0] = t31()
                [D] PutI(136:I8x8)[t27,0] = 0x01()
                [D] PutI(72:F64x8)[t27,1] = t24()
                [D] PutI(136:I8x8)[t27,1] = 0x01()
                [D] PutI(72:F64x8)[t44,0] = t45()
                [D] PutI(136:I8x8)[t44,0] = 0x01()
                [D] PutI(72:F64x8)[t58,0] = t61()
                [D] PutI(136:I8x8)[t58,0] = 0x01()
                [D] PutI(72:F64x8)[t71,0] = t72()
                [D] PutI(136:I8x8)[t71,0] = 0x01()
                [D] PutI(72:F64x8)[t86,0] = t90()
                [D] PutI(136:I8x8)[t86,0] = 0x01()
                [D] PutI(72:F64x8)[t86,1] = t83()
                [D] PutI(136:I8x8)[t86,1] = 0x01()
                v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t107,0] = 0x00()
                [D] PutI(72:F64x8)[t118,0] = t119()
                [D] PutI(136:I8x8)[t118,0] = 0x01()
                [D] PutI(72:F64x8)[t133,0] = t137()
                [D] PutI(136:I8x8)[t133,0] = 0x01()
                [D] PutI(72:F64x8)[t133,1] = t130()
                [D] PutI(136:I8x8)[t133,1] = 0x01()
                v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t154,0] = 0x00()
                v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t169,0] = 0x00()
                v111 = v121 + 2;
            }
            else if (v4 > 0)
            {
                v16 = v6;
                v17 = v7;
                v18 = v8;
                v122 = v111 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v123 = v122 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v123 = v122 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t5,0] = t6()
                [D] PutI(136:I8x8)[t5,0] = 0x01()
                v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t21,0] = 0x00()
                [D] PutI(72:F64x8)[t32,0] = t35()
                [D] PutI(136:I8x8)[t32,0] = 0x01()
                [D] PutI(72:F64x8)[t43,0] = t44()
                [D] PutI(136:I8x8)[t43,0] = 0x01()
                v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t60,0] = 0x00()
                v111 = v123 + 1;
                [D] PutI(72:F64x8)[t71,0] = t74()
                [D] PutI(136:I8x8)[t71,0] = 0x01()
                [D] PutI(72:F64x8)[t82,0] = t83()
                [D] PutI(136:I8x8)[t82,0] = 0x01()
                v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t98,0] = 0x00()
            }
            else
            {
                v4 = 0;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                v6 = v16;
                v7 = v17;
                v8 = v18;
            }
        }
        else
        {
            v124 = v107 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v125 = v124 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v125 = v124 - 1;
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
            v126 = v125 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v127 = v126 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v127 = v126 - 1;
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
            [D] PutI(72:F64x8)[t10,1] = t11()
            [D] PutI(136:I8x8)[t10,1] = 0x01()
            [D] PutI(136:I8x8)[t10,0] = 0x00()
            v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t36,0] = 0x00()
            [D] PutI(72:F64x8)[t47,0] = t50()
            [D] PutI(136:I8x8)[t47,0] = 0x01()
            [D] PutI(72:F64x8)[t60,0] = t61()
            [D] PutI(136:I8x8)[t60,0] = 0x01()
            v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t78,0] = 0x00()
            v111 = v127 + 2;
            [D] PutI(72:F64x8)[t89,0] = t92()
            [D] PutI(136:I8x8)[t89,0] = 0x01()
            [D] PutI(72:F64x8)[t102,0] = t103()
            [D] PutI(136:I8x8)[t102,0] = 0x01()
            [D] PutI(72:F64x8)[t116,0] = t119()
            [D] PutI(136:I8x8)[t116,0] = 0x01()
            [D] PutI(72:F64x8)[t129,0] = t130()
            [D] PutI(136:I8x8)[t129,0] = 0x01()
            [D] PutI(72:F64x8)[t143,1] = t144()
            [D] PutI(136:I8x8)[t143,1] = 0x01()
            [D] PutI(136:I8x8)[t143,0] = 0x00()
            v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t169,0] = 0x00()
        }
        v25 = v16;
        v26 = v17;
        v27 = v18;
        if (v4 > 0x3f800000)
        {
            v128 = v111 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v129 = v128 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v129 = v128 - 1;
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
            v130 = v129 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v131 = v130 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v131 = v130 - 1;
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
            v132 = v131 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v133 = v132 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v133 = v132 - 1;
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
            [D] PutI(72:F64x8)[t79,0] = t80()
            [D] PutI(136:I8x8)[t79,0] = 0x01()
            [D] PutI(72:F64x8)[t94,0] = t98()
            [D] PutI(136:I8x8)[t94,0] = 0x01()
            [D] PutI(72:F64x8)[t94,1] = t91()
            [D] PutI(136:I8x8)[t94,1] = 0x01()
            [D] PutI(72:F64x8)[t111,0] = t112()
            [D] PutI(136:I8x8)[t111,0] = 0x01()
            [D] PutI(72:F64x8)[t126,0] = t130()
            [D] PutI(136:I8x8)[t126,0] = 0x01()
            [D] PutI(72:F64x8)[t126,2] = t123()
            [D] PutI(136:I8x8)[t126,2] = 0x01()
            [D] PutI(72:F64x8)[t141,0] = t142()
            [D] PutI(136:I8x8)[t141,0] = 0x01()
            [D] PutI(72:F64x8)[t156,0] = t160()
            [D] PutI(136:I8x8)[t156,0] = 0x01()
            [D] PutI(72:F64x8)[t156,1] = t153()
            [D] PutI(136:I8x8)[t156,1] = 0x01()
            [D] PutI(72:F64x8)[t173,0] = t174()
            [D] PutI(136:I8x8)[t173,0] = 0x01()
            [D] PutI(72:F64x8)[t188,0] = t192()
            [D] PutI(136:I8x8)[t188,0] = 0x01()
            [D] PutI(72:F64x8)[t188,1] = t185()
            [D] PutI(136:I8x8)[t188,1] = 0x01()
            [D] PutI(72:F64x8)[t205,0] = t206()
            [D] PutI(136:I8x8)[t205,0] = 0x01()
            v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t227,0] = 0x00()
            [D] PutI(72:F64x8)[t239,0] = t243()
            [D] PutI(136:I8x8)[t239,0] = 0x01()
            [D] PutI(72:F64x8)[t239,1] = t236()
            [D] PutI(136:I8x8)[t239,1] = 0x01()
            v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t260,0] = 0x00()
            v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t275,0] = 0x00()
            v111 = v133 + 3;
            v25 = v16;
            v26 = v17;
            v27 = v18;
        }
        v10 = v6;
        v11 = v7;
        v12 = v8;
        sub_471730(&v19, &v10, &v25, a7);
        if (!sub_42e620(ptr) && p[3] > 0x80000000)
        {
            v134 = v111 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v135 = v134 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v135 = v134 - 1;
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
            v136 = v135 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v137 = v136 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v137 = v136 - 1;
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
            v138 = v137 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v139 = v138 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v139 = v138 - 1;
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
            [D] PutI(136:I8x8)[t72,0] = 0x00()
            v111 = v139 + 3;
            if (((char)((((unsigned short)v111 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            {
                v16 = 0;
                v17 = 0;
                v18 = 0;
                v10 = v16;
                v11 = v17;
                v12 = v18;
                v25 = v16;
                v26 = v17;
                v27 = v18;
            }
        }
        v16 = v19;
        v17 = v20;
        v18 = v21;
        sub_477290(v16, v17, v18, &v6, 0);
        v141 = v111 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v142 = v141 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v142 = v141 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v143 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v6) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v144 = v142 + 1;
        }
        else
        {
            v143 = CmpF(nan, v6) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v144 = v142 + 1;
        }
        if (((char)((((unsigned short)v144 & 7) * 0x800 | (unsigned short)v143 & 0x4700) >> 8) & 1))
        {
            v16 = 0;
            v17 = 0;
            v18 = 0;
            v10 = v16;
            v11 = v17;
            v12 = v18;
            v52 |= 32;
            v25 = v16;
            v26 = v17;
            v27 = v18;
        }
        v145 = v144 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v146 = v145 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v146 = v145 - 1;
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
            v16 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v147 = v146 + 1;
        }
        else
        {
            v16 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v147 = v146 + 1;
        }
        v148 = v147 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v149 = v148 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v149 = v148 - 1;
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
            v17 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v150 = v149 + 1;
        }
        else
        {
            v17 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v150 = v149 + 1;
        }
        v151 = v150 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v152 = v151 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v152 = v151 - 1;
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
            v18 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v153 = v152 + 1;
        }
        else
        {
            v18 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v153 = v152 + 1;
        }
        sub_477290();
        v154 = v153 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v155 = v154 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v155 = v154 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v156 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v6) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v157 = v155 + 1;
        }
        else
        {
            v156 = CmpF(nan, v6) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v157 = v155 + 1;
        }
        v158 = v157 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v159 = v158 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v159 = v158 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if (!((char)((((unsigned short)v157 & 7) * 0x800 | (unsigned short)v156 & 0x4700) >> 8) & 65))
        {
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
        else
        {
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
            v13 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v160 = v159 + 1;
        }
        else
        {
            v13 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v160 = v159 + 1;
        }
        v161 = v160 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v162 = v161 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v162 = v161 - 1;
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
        v163 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v16 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v61 = v162 + 1;
        }
        else
        {
            v16 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v61 = v162 + 1;
        }
        if (!((char)((((unsigned short)v61 & 7) * 0x800 | (unsigned short)v163 & 0x4700) >> 8) & 1) && v16 <= 1064514355)
        {
            v164 = v61 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v165 = v164 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v165 = v164 - 1;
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
            v61 = v165 + 1;
            if (((char)((((unsigned short)v61 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                goto LABEL_4326c0;
            v167 = v61 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v168 = v167 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v168 = v167 - 1;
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
                v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v61 = v168 + 1;
            }
            else
            {
                v20 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v61 = v168 + 1;
            }
        }
        else
        {
LABEL_4326c0:
            v20 = v13;
        }
    }
    if (!((char)v52 & 16))
    {
        v16 = 0;
        v17 = 0;
        v18 = 0;
        ptr4 = a5;
        ptr4[0] = v16;
        ptr4[1] = v17;
        ptr4[2] = v18;
        v170 = v61 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v171 = v170 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v171 = v170 - 1;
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
        v28 = v25;
        v29 = v26;
        v30 = v27;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v29 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v172 = v171 + 1;
        }
        else
        {
            v29 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v172 = v171 + 1;
        }
        v173 = v172 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v174 = v173 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v174 = v173 - 1;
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
        v175 = v174 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v176 = v175 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v176 = v175 - 1;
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
        v177 = v176 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v178 = v177 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v178 = v177 - 1;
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
        [D] PutI(72:F64x8)[t45,1] = t46()
        [D] PutI(136:I8x8)[t45,1] = 0x01()
        [D] PutI(136:I8x8)[t45,0] = 0x00()
        [D] PutI(136:I8x8)[t68,0] = 0x00()
        sub_4529a0();
        v179 = v178 - -2;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v180 = v179 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v180 = v179 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t22,0] = t23()
        [D] PutI(136:I8x8)[t22,0] = 0x01()
        [D] PutI(72:F64x8)[t41,0] = t44()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        [D] PutI(72:F64x8)[t52,0] = t53()
        [D] PutI(136:I8x8)[t52,0] = 0x01()
        [D] PutI(72:F64x8)[t72,0] = t76()
        [D] PutI(136:I8x8)[t72,0] = 0x01()
        [D] PutI(72:F64x8)[t72,1] = t69()
        [D] PutI(136:I8x8)[t72,1] = 0x01()
        v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t93,0] = 0x00()
        v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t108,0] = 0x00()
        [D] PutI(72:F64x8)[t119,0] = t120()
        [D] PutI(136:I8x8)[t119,0] = 0x01()
        v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t141,0] = 0x00()
        v28 = v16;
        v29 = v17;
        v30 = v18;
        if (v4 >= 0x3f800000)
        {
            v181 = v180 - -1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v182 = v181 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v182 = v181 - 1;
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
            v183 = v182 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v184 = v183 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v184 = v183 - 1;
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
            v185 = v184 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v186 = v185 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v186 = v185 - 1;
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
            [D] PutI(136:I8x8)[t72,0] = 0x00()
            if (((char)(((v186 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                goto LABEL_432803;
            v0 = _INSERT(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4, &v16);
        }
        else
        {
LABEL_432803:
            v0 = _INSERT(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4, &v16);
        }
        l = sub_452170(*((unsigned int *)((void*)&v0 + 4)));
        cur = &ptr16;
        for (v190 = 16; v190; l = &l[v64])
        {
            v190 -= 1;
            *((unsigned int *)&cur[0]) = *(l);
            cur = &cur[v64];
        }
    }
    *(ptr3) = v24;
    ptr3[1] = v25;
    ptr3[2] = v26;
    *(addr) = v9;
    addr[1] = v10;
    addr[2] = v11;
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
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t19,0] = t23()
    [D] PutI(136:I8x8)[t19,0] = 0x01()
    [D] PutI(72:F64x8)[t19,1] = t16()
    [D] PutI(136:I8x8)[t19,1] = 0x01()
    [D] PutI(72:F64x8)[t34,2] = t35()
    [D] PutI(136:I8x8)[t34,2] = 0x01()
    [D] PutI(136:I8x8)[t34,0] = 0x00()
    [D] PutI(72:F64x8)[t57,1] = t58()
    [D] PutI(136:I8x8)[t57,1] = 0x01()
    [D] PutI(136:I8x8)[t57,0] = 0x00()
    [D] PutI(72:F64x8)[t77,0] = t78()
    [D] PutI(136:I8x8)[t77,0] = 0x01()
    *(ptr15) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t91,0] = 0x00()
    [D] PutI(72:F64x8)[t102,0] = t105()
    [D] PutI(136:I8x8)[t102,0] = 0x01()
    m = &ptr16;
    v33 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t123,0] = 0x00()
    [D] PutI(72:F64x8)[t132,0] = t135()
    [D] PutI(136:I8x8)[t132,0] = 0x01()
    iter = a5;
    v193 = 16;
    v34 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t151,0] = 0x00()
    [D] PutI(72:F64x8)[t160,0] = t163()
    [D] PutI(136:I8x8)[t160,0] = 0x01()
    v35 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t176,0] = 0x00()
    for (ptr->field_0 = v52; v193; m = &m[v64])
    {
        v193 -= 1;
        *((char [4])&iter[0]) = *(m);
        iter = &iter[v64];
    }
    return ptr15;
}
