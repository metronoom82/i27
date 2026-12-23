// dmg_470030 @ 0x470030 size=3170
typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
    unsigned int field_1c;
    int field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[4];
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    char padding_58[24];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    char padding_38[144];
    unsigned int field_c8;
    char padding_cc[4];
    unsigned int field_d0;
    char padding_d4[724];
    unsigned int field_3a8;
    unsigned int field_3ac;
    unsigned int field_3b0;
    int field_3b4;
    unsigned int field_3b8;
    unsigned int field_3bc;
    char padding_3c0[156];
    int field_45c;
    unsigned int field_460;
    unsigned int field_464;
    unsigned int field_468;
    char padding_46c[12];
    unsigned int field_478;
} struct_0;

typedef struct struct_2 {
    unsigned int field_0;
    int field_4;
    unsigned int field_8;
} struct_2;

unsigned int sub_470030(struct_1 *ptr, int a1, unsigned int a2, unsigned int a3, int a4)
{
    struct_0 *p;  // ebx
    int v48;  // edi
    unsigned int v57;  // ftop
    unsigned int v146;  // ftop
    unsigned int v147;  // ftop
    unsigned int v148;  // ftop
    unsigned int *j;  // eax
    char cur[4];  // edi
    unsigned int v151;  // ecx
    unsigned int v152;  // ftop
    unsigned int v153;  // ftop
    unsigned int addr[3];  // eax
    unsigned int ptr3[3];  // eax
    unsigned int v58;  // ftop
    unsigned int ptr4[3];  // eax
    unsigned int ptr5[3];  // eax
    unsigned int v158;  // ftop
    unsigned int v159;  // ftop
    unsigned int v160;  // ftop
    unsigned int v161;  // ftop
    unsigned int v162;  // ftop
    unsigned int v163;  // ftop
    unsigned int v164;  // ftop
    unsigned int v165;  // ftop
    unsigned int v59;  // ftop
    unsigned int v166;  // ftop
    unsigned int v167;  // ftop
    unsigned int v168;  // ftop
    unsigned int v169;  // ftop
    unsigned int v170;  // ftop
    unsigned int v171;  // ftop
    unsigned int v172;  // ftop
    unsigned int v173;  // ftop
    unsigned int v174;  // ftop
    unsigned int v175;  // ftop
    unsigned int v60;  // ftop
    unsigned int v176;  // ftop
    unsigned int v177;  // ftop
    unsigned int v178;  // ftop
    unsigned int v179;  // ftop
    unsigned int v180;  // ftop
    unsigned int v181;  // ftop
    unsigned int v182;  // ftop
    unsigned int v183;  // ftop
    struct_2 *ptr6;  // eax
    unsigned int v185;  // ftop
    unsigned int v61;  // ftop
    unsigned short v186;  // ftop
    unsigned short v187;  // ftop
    unsigned short v188;  // ftop
    char k[4];  // esi
    struct_1 *iter;  // edi
    unsigned int v192;  // ecx
    struct_1 *node;  // edi
    unsigned int *l;  // eax
    unsigned int v195;  // ecx
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // fc3210
    unsigned int v66;  // ftop
    int v49;  // esi
    unsigned int ptr7;  // ecx
    unsigned int ptr8;  // ecx
    unsigned int ptr9;  // ecx
    unsigned int ptr10;  // ecx
    unsigned int v71;  // ftop
    unsigned int v72;  // fc3210
    unsigned int v73;  // ftop
    unsigned int v74;  // fc3210
    unsigned int v75;  // ftop
    unsigned int v76;  // fc3210
    int v50;  // ebx
    unsigned int v77;  // ftop
    unsigned int v78;  // fc3210
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    unsigned int v81;  // ftop
    unsigned int v82;  // fc3210
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v51;  // ftop
    unsigned int v87;  // ftop
    unsigned int v88;  // ftop
    unsigned int v89;  // fc3210
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // ftop
    unsigned int v93;  // ftop
    unsigned int v94;  // ftop
    unsigned int v95;  // ftop
    unsigned int v96;  // fc3210
    unsigned int v52;  // ftop
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v99;  // ftop
    unsigned int v100;  // ftop
    unsigned int v101;  // ftop
    unsigned int v102;  // ftop
    unsigned int v103;  // ftop
    unsigned int v104;  // ftop
    unsigned int v105;  // fc3210
    unsigned int v106;  // ftop
    unsigned int v53;  // ftop
    unsigned int v107;  // ftop
    unsigned int v108;  // ftop
    unsigned int v109;  // ftop
    unsigned int v110;  // ftop
    unsigned int v111;  // fc3210
    unsigned int v112;  // ftop
    unsigned int v113;  // ftop
    unsigned int v114;  // ftop
    unsigned int v116;  // ftop
    unsigned int v54;  // ftop
    unsigned int v117;  // ftop
    unsigned int v118;  // ftop
    unsigned int v119;  // ftop
    unsigned int v121;  // ftop
    unsigned int v122;  // ftop
    unsigned int ptr11;  // ecx
    unsigned int v124;  // ftop
    unsigned int v125;  // ftop
    unsigned int v55;  // ftop
    unsigned int v126;  // ftop
    unsigned int v127;  // ftop
    unsigned int v128;  // ftop
    unsigned int v129;  // ftop
    unsigned int v130;  // ftop
    unsigned int v131;  // ftop
    unsigned int v132;  // fc3210
    unsigned int v133;  // ftop
    unsigned int v134;  // ftop
    unsigned int v135;  // ftop
    unsigned int v56;  // ftop
    unsigned int v136;  // fc3210
    unsigned int v137;  // ftop
    unsigned int v138;  // ftop
    unsigned int v139;  // fc3210
    char ptr15[4];  // edi
    struct_1 *i;  // esi
    unsigned int v142;  // ecx
    unsigned int v143;  // ftop
    unsigned int v144;  // ftop
    unsigned int v145;  // ftop
    unsigned int v0;  // [bp-0x114]
    unsigned int v1;  // [bp-0x110]
    unsigned int v2;  // [bp-0x10c]
    unsigned int v3;  // [bp-0x108]
    unsigned int v4;  // [bp-0x104]
    unsigned int v5;  // [bp-0x100]
    unsigned int v6;  // [bp-0xfc]
    unsigned int v7;  // [bp-0xf8]
    unsigned int v8;  // [bp-0xf4]
    unsigned long v9;  // [bp-0xf0], Other Possible Types: unsigned int
    int v10;  // [bp-0xec], Other Possible Types: unsigned int
    unsigned long v11;  // [bp-0xe8], Other Possible Types: unsigned int
    unsigned long v12;  // [bp-0xe0]
    char v13;  // [bp-0xb0]
    char v14;  // [bp-0xac]
    unsigned long v15;  // [bp-0xa8], Other Possible Types: unsigned int
    unsigned int v16;  // [bp-0xa4]
    unsigned int v17;  // [bp-0xa0]
    unsigned int v18;  // [bp-0x9c]
    int v19;  // [bp-0x98]
    unsigned int v20;  // [bp-0x94]
    unsigned long v21;  // [bp-0x90], Other Possible Types: unsigned int
    unsigned int v22;  // [bp-0x8c]
    unsigned long v23;  // [bp-0x88], Other Possible Types: unsigned int
    unsigned long v24;  // [bp-0x80]
    unsigned long v25;  // [bp-0x78]
    unsigned int v26;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned int v27;  // [bp-0x6c]
    unsigned int v28;  // [bp-0x68]
    unsigned int v29;  // [bp-0x64]
    unsigned int v30;  // [bp-0x60]
    unsigned int v31;  // [bp-0x5c]
    unsigned long v32;  // [bp-0x48]
    unsigned long v33;  // [bp-0x40]
    unsigned long v34;  // [bp-0x38]
    unsigned int v35;  // [bp-0x30]
    unsigned int v36;  // [bp-0x2c]
    unsigned int v37;  // [bp-0x28]
    unsigned int v38;  // [bp-0x24]
    unsigned int v39;  // [bp-0x20]
    unsigned int v40;  // [bp-0x1c]
    unsigned int v41;  // [bp-0x18]
    unsigned int v42;  // [bp-0x14]
    unsigned int v43;  // [bp-0x10]
    unsigned int v44;  // [bp-0xc]
    unsigned int v45;  // [bp-0x8]
    unsigned int v46;  // [bp-0x4]

    p = ptr->field_70;
    v5 = p->field_3ac;
    v6 = p->field_3a8;
    v7 = p->field_3bc;
    v8 = p->field_3b8;
    v21 = p->field_3b0;
    v26 = ptr->field_30;
    (&v26)[1] = ptr->field_34;
    v28 = ptr->field_38;
    v35 = v26;
    v36 = *((unsigned int *)((void*)&v26 + 4));
    v37 = v28;
    v9 = ptr->field_18;
    v10 = ptr->field_1c;
    sub_470ca0(a1, v26, *((unsigned int *)((void*)&v26 + 4)), v28, v9, v10, ptr->field_20, &v14, &v13, vvar_415{r28|4b}, v48, v49, v50);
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        v54 = v53 + 1;
    }
    else
    {
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        v54 = v53 + 1;
    }
    sub_42ffb0();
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        v57 = v56 + 1;
    }
    else
    {
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        v57 = v56 + 1;
    }
    sub_42ffb0();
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
    [D] PutI(72:F64x8)[t21,0] = t22()
    [D] PutI(136:I8x8)[t21,0] = 0x01()
    [D] PutI(136:I8x8)[t42,0] = 0x00()
    sub_42ffb0();
    v60 = v59 - 0;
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
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        v62 = v61 + 1;
    }
    else
    {
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        v62 = v61 + 1;
    }
    sub_42ffb0();
    if (p->field_3b4)
        sub_42ffb0(p->field_3b4, 0, 0, a4, p->field_45c);
    if (v21)
        sub_42ffb0(v21, 0, 0, a4, p->field_45c);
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
        v65 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), p->field_478) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v66 = v64 + 1;
    }
    else
    {
        v65 = CmpF(nan, p->field_478) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v66 = v64 + 1;
    }
    if (!((char)((((unsigned short)v66 & 7) * 0x800 | (unsigned short)v65 & 0x4700) >> 8) & 65))
    {
        v26 = *((int *)(sub_430140(&v9, v5) + 4));
        v21 = *((int *)(sub_430140(&v9, v6) + 4));
        v15 = *((int *)(sub_430140(&v9, v7) + 4));
        v25 = *((int *)(sub_430140(&v9, v8) + 4));
    }
    else
    {
        ptr7 = &p->field_4;
        v9 = *((int *)ptr7);
        v10 = *((int *)(ptr7 + 4));
        v11 = *((int *)(ptr7 + 8));
        v10 = p->field_34;
        sub_452740(&v9, &v9, 1, (struct struct_1 *)&ptr->field_18);
        v15 = v10;
        ptr8 = &p->field_10;
        v9 = *((int *)ptr8);
        v10 = *((int *)(ptr8 + 4));
        v11 = *((int *)(ptr8 + 8));
        v10 = p->field_34;
        sub_452740(&v9, &v9, 1, (struct struct_1 *)&ptr->field_18);
        v25 = v10;
        ptr9 = &p->field_1c;
        v9 = *((int *)ptr9);
        v10 = *((int *)(ptr9 + 4));
        v11 = *((int *)(ptr9 + 8));
        v10 = p->field_34;
        sub_452740(&v9, &v9, 1, (struct struct_1 *)&ptr->field_18);
        v21 = v10;
        ptr10 = &p->field_28;
        v9 = *((int *)ptr10);
        v10 = *((int *)(ptr10 + 4));
        v11 = *((int *)(ptr10 + 8));
        v10 = p->field_34;
        sub_452740(&v9, &v9, 1, (struct struct_1 *)&ptr->field_18);
        v26 = v10;
    }
    sub_430120(v5);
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
        v71 = v66 + 1;
    }
    else
    {
        v0 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v71 = v66 + 1;
    }
    sub_430120();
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
    v72 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v0) * 0x100 & 0x4500 : CmpF(nan, v0) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v73 = v71 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v73 = v71 + 1;
    }
    if (!((char)((((unsigned short)v73 & 7) * 0x800 | (unsigned short)v72 & 0x4700) >> 8) & 65))
        v0 = v9;
    sub_430120(v7);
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
    v74 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v0) * 0x100 & 0x4500 : CmpF(nan, v0) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v75 = v73 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v75 = v73 + 1;
    }
    if (!((char)((((unsigned short)v75 & 7) * 0x800 | (unsigned short)v74 & 0x4700) >> 8) & 65))
        v0 = v9;
    sub_430120(v8);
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
    v76 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v0) * 0x100 & 0x4500 : CmpF(nan, v0) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v77 = v75 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v77 = v75 + 1;
    }
    if (!((char)((((unsigned short)v77 & 7) * 0x800 | (unsigned short)v76 & 0x4700) >> 8) & 65))
        v0 = v9;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v4 = 0;
    v1 = v9;
    v2 = v10;
    v3 = v11;
    sub_430120(v5);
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
        v78 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 953267991) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v79 = v77 + 1;
    }
    else
    {
        v78 = CmpF(nan, 953267991) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v79 = v77 + 1;
    }
    if (!((char)((((unsigned short)v79 & 7) * 0x800 | (unsigned short)v78 & 0x4700) >> 8) & 65))
    {
        v80 = v79 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v81 = v80 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v81 = v80 - 1;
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
        v4 = 8;
        v1 = 3226013659;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v79 = v81 + 1;
        }
        else
        {
            v3 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v79 = v81 + 1;
        }
    }
    sub_430120(v6);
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
        v82 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 953267991) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v83 = v79 + 1;
    }
    else
    {
        v82 = CmpF(nan, 953267991) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v83 = v79 + 1;
    }
    if (!((char)((((unsigned short)v83 & 7) * 0x800 | (unsigned short)v82 & 0x4700) >> 8) & 65))
    {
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        v4 |= 4;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v86 = v85 + 1;
        }
        else
        {
            v1 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v86 = v85 + 1;
        }
        v87 = v86 - 1;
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
            v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v83 = v88 + 1;
        }
        else
        {
            v3 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v83 = v88 + 1;
        }
    }
    sub_430120(v7);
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
        v89 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 953267991) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v90 = v83 + 1;
    }
    else
    {
        v89 = CmpF(nan, 953267991) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v90 = v83 + 1;
    }
    if (!((char)((((unsigned short)v90 & 7) * 0x800 | (unsigned short)v89 & 0x4700) >> 8) & 65))
    {
        v91 = v90 - 1;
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        v4 |= 2;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v93 = v92 + 1;
        }
        else
        {
            v1 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v93 = v92 + 1;
        }
        v94 = v93 - 1;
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
            v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v90 = v95 + 1;
        }
        else
        {
            v3 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v90 = v95 + 1;
        }
    }
    sub_430120(v8);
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
        v96 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 953267991) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v97 = v90 + 1;
    }
    else
    {
        v96 = CmpF(nan, 953267991) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v97 = v90 + 1;
    }
    if (!((char)((((unsigned short)v97 & 7) * 0x800 | (unsigned short)v96 & 0x4700) >> 8) & 65))
    {
        v98 = v97 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v99 = v98 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v99 = v98 - 1;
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
        v4 |= 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v100 = v99 + 1;
        }
        else
        {
            v1 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v100 = v99 + 1;
        }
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
            v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v97 = v102 + 1;
        }
        else
        {
            v3 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v97 = v102 + 1;
        }
    }
    v103 = v97 - 1;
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
        v105 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), p->field_478) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v106 = v104 + 1;
    }
    else
    {
        v105 = CmpF(nan, p->field_478) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v106 = v104 + 1;
    }
    if (((char)((((unsigned short)v106 & 7) * 0x800 | (unsigned short)v105 & 0x4700) >> 8) & 65))
    {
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
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t19,0] = 0x00()
        v106 = v108 + 1;
        [D] PutI(72:F64x8)[t30,0] = t33()
        [D] PutI(136:I8x8)[t30,0] = 0x01()
        [D] PutI(72:F64x8)[t41,0] = t42()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t57,0] = 0x00()
    }
    v109 = v106 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v110 = v109 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v110 = v109 - 1;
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
    v111 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v26 = _INSERT(v26 CONCAT 0, 0, [D] unsupported_<class 'pyvex.expr.GetI'>());
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v112 = v110 + 1;
    }
    else
    {
        v26 = _INSERT(v26 CONCAT 0, 0, nan);
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v112 = v110 + 1;
    }
    if (!((char)((((unsigned short)v112 & 7) * 0x800 | (unsigned short)v111 & 0x4700) >> 8) & 1) && v26 <= 1064514355)
    {
        v113 = v112 - 1;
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
            v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            v9 = nan;
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v112 = v114 + 1;
        if (!((char)((((unsigned short)v112 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            v116 = v112 - 1;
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
                v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v112 = v117 + 1;
            }
            else
            {
                v1 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v112 = v117 + 1;
            }
        }
    }
    if (v26 <= 0x80000000 && v26 <= 1064514355)
    {
        v118 = v112 - 1;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            v9 = nan;
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v112 = v119 + 1;
        if (!((char)((((unsigned short)v112 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            v121 = v112 - 1;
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
                v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v112 = v122 + 1;
            }
            else
            {
                v3 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v112 = v122 + 1;
            }
        }
    }
    ptr11 = &p->field_460;
    v9 = *((int *)ptr11);
    v10 = *((int *)(ptr11 + 4));
    v11 = *((int *)(ptr11 + 8));
    v124 = v112 - 1;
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
    v128 = v127 - 1;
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
    [D] PutI(72:F64x8)[t28,3] = t29()
    [D] PutI(136:I8x8)[t28,3] = 0x01()
    [D] PutI(72:F64x8)[t48,0] = t52()
    [D] PutI(136:I8x8)[t48,0] = 0x01()
    [D] PutI(72:F64x8)[t48,3] = t45()
    [D] PutI(136:I8x8)[t48,3] = 0x01()
    [D] PutI(72:F64x8)[t65,0] = t66()
    [D] PutI(136:I8x8)[t65,0] = 0x01()
    v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t81,0] = 0x00()
    [D] PutI(72:F64x8)[t91,0] = t95()
    [D] PutI(136:I8x8)[t91,0] = 0x01()
    [D] PutI(72:F64x8)[t91,1] = t88()
    [D] PutI(136:I8x8)[t91,1] = 0x01()
    [D] PutI(72:F64x8)[t106,0] = t107()
    [D] PutI(136:I8x8)[t106,0] = 0x01()
    [D] PutI(72:F64x8)[t125,0] = t126()
    [D] PutI(136:I8x8)[t125,0] = 0x01()
    v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t141,0] = 0x00()
    [D] PutI(72:F64x8)[t148,1] = t149()
    [D] PutI(136:I8x8)[t148,1] = 0x01()
    [D] PutI(136:I8x8)[t148,0] = 0x00()
    [D] PutI(72:F64x8)[t170,0] = t171()
    [D] PutI(136:I8x8)[t170,0] = 0x01()
    v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t186,0] = 0x00()
    ptr->field_44 = *((unsigned int *)((void*)&v9 + 4));
    ptr->field_40 = v9;
    ptr->field_4c = *((unsigned int *)((void*)&v11 + 4));
    [D] PutI(72:F64x8)[t213,0] = t216()
    [D] PutI(136:I8x8)[t213,0] = 0x01()
    [D] PutI(72:F64x8)[t226,0] = t227()
    [D] PutI(136:I8x8)[t226,0] = 0x01()
    ptr->field_48 = v11;
    v132 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 841731190) * 0x100 & 0x4500;
    [D] PutI(136:I8x8)[t252,0] = 0x00()
    v133 = v131 + 4;
    ptr->field_54 = *((unsigned int *)((void*)&v12 + 4));
    ptr->field_50 = v12;
    if (((char)((((unsigned short)v133 & 7) * 0x800 | (unsigned short)v132 & 0x4700) >> 8) & 1))
    {
        v134 = v133 - 1;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v136 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 841731190) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            v133 = v135 + 1;
        }
        else
        {
            v136 = CmpF(nan, 841731190) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            v133 = v135 + 1;
        }
        if (((char)((((unsigned short)v133 & 7) * 0x800 | (unsigned short)v136 & 0x4700) >> 8) & 1))
        {
            v137 = v133 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v138 = v137 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v138 = v137 - 1;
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
                v139 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 841731190) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t9,0] = 0x00()
                v133 = v138 + 1;
            }
            else
            {
                v139 = CmpF(nan, 841731190) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t9,0] = 0x00()
                v133 = v138 + 1;
            }
            if (((char)((((unsigned short)v133 & 7) * 0x800 | (unsigned short)v139 & 0x4700) >> 8) & 1))
            {
                ptr15 = &v26;
                i = &ptr->field_18;
                for (v142 = 16; v142; i = &i->padding_0[4])
                {
                    v142 -= 1;
                    *((int *)&ptr15[0]) = *((int *)&i->padding_0[0]);
                    ptr15 += 1;
                }
                goto LABEL_470861;
            }
        }
    }
    v143 = v133 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v144 = v143 - 1;
        [D] PutI(72:F64x8)[t6,0] = t9()
        [D] PutI(136:I8x8)[t6,0] = 0x01()
    }
    else
    {
        v144 = v143 - 1;
        [D] PutI(72:F64x8)[t6,0] = t9()
        [D] PutI(136:I8x8)[t6,0] = 0x01()
    }
    v145 = v144 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v146 = v145 - 1;
        [D] PutI(72:F64x8)[t6,0] = t9()
        [D] PutI(136:I8x8)[t6,0] = 0x01()
    }
    else
    {
        v146 = v145 - 1;
        [D] PutI(72:F64x8)[t6,0] = t9()
        [D] PutI(136:I8x8)[t6,0] = 0x01()
    }
    v147 = v146 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v148 = v147 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v148 = v147 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t42,0] = t43()
    [D] PutI(136:I8x8)[t42,0] = 0x01()
    [D] PutI(72:F64x8)[t61,0] = t64()
    [D] PutI(136:I8x8)[t61,0] = 0x01()
    [D] PutI(72:F64x8)[t72,0] = t73()
    [D] PutI(136:I8x8)[t72,0] = 0x01()
    [D] PutI(72:F64x8)[t89,1] = t90()
    [D] PutI(136:I8x8)[t89,1] = 0x01()
    [D] PutI(136:I8x8)[t89,0] = 0x00()
    [D] PutI(72:F64x8)[t111,0] = t114()
    [D] PutI(136:I8x8)[t111,0] = 0x01()
    [D] PutI(72:F64x8)[t122,0] = t123()
    [D] PutI(136:I8x8)[t122,0] = 0x01()
    [D] PutI(72:F64x8)[t141,0] = t144()
    [D] PutI(136:I8x8)[t141,0] = 0x01()
    [D] PutI(72:F64x8)[t152,0] = t153()
    [D] PutI(136:I8x8)[t152,0] = 0x01()
    [D] PutI(72:F64x8)[t169,1] = t170()
    [D] PutI(136:I8x8)[t169,1] = 0x01()
    [D] PutI(136:I8x8)[t169,0] = 0x00()
    [D] PutI(72:F64x8)[t192,0] = t196()
    [D] PutI(136:I8x8)[t192,0] = 0x01()
    [D] PutI(72:F64x8)[t192,2] = t189()
    [D] PutI(136:I8x8)[t192,2] = 0x01()
    [D] PutI(72:F64x8)[t209,0] = t210()
    [D] PutI(136:I8x8)[t209,0] = 0x01()
    [D] PutI(72:F64x8)[t223,0] = t226()
    [D] PutI(136:I8x8)[t223,0] = 0x01()
    [D] PutI(72:F64x8)[t234,0] = t235()
    [D] PutI(136:I8x8)[t234,0] = 0x01()
    [D] PutI(72:F64x8)[t251,1] = t252()
    [D] PutI(136:I8x8)[t251,1] = 0x01()
    [D] PutI(136:I8x8)[t251,0] = 0x00()
    [D] PutI(72:F64x8)[t274,0] = t278()
    [D] PutI(136:I8x8)[t274,0] = 0x01()
    [D] PutI(72:F64x8)[t274,1] = t271()
    [D] PutI(136:I8x8)[t274,1] = 0x01()
    v26 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t294,0] = 0x00()
    [D] PutI(72:F64x8)[t304,0] = t308()
    [D] PutI(136:I8x8)[t304,0] = 0x01()
    [D] PutI(72:F64x8)[t304,1] = t301()
    [D] PutI(136:I8x8)[t304,1] = 0x01()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t324,0] = 0x00()
    v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t336,0] = 0x00()
    [D] PutI(72:F64x8)[t345,0] = t348()
    [D] PutI(136:I8x8)[t345,0] = 0x01()
    [D] PutI(72:F64x8)[t357,0] = t358()
    [D] PutI(136:I8x8)[t357,0] = 0x01()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t373,0] = 0x00()
    [D] PutI(72:F64x8)[t382,0] = t385()
    [D] PutI(136:I8x8)[t382,0] = 0x01()
    [D] PutI(72:F64x8)[t394,0] = t395()
    [D] PutI(136:I8x8)[t394,0] = 0x01()
    v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t413,0] = 0x00()
    [D] PutI(72:F64x8)[t422,0] = t425()
    [D] PutI(136:I8x8)[t422,0] = 0x01()
    [D] PutI(72:F64x8)[t434,0] = t435()
    [D] PutI(136:I8x8)[t434,0] = 0x01()
    v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t453,0] = 0x00()
    [D] PutI(72:F64x8)[t472,0] = t473()
    [D] PutI(136:I8x8)[t472,0] = 0x01()
    [D] PutI(136:I8x8)[t472,0] = 0x00()
    j = sub_471d40();
    cur = &v26;
    for (v151 = 16; v151; j += 1)
    {
        v151 -= 1;
        *((unsigned int *)&cur[0]) = *(j);
        cur += 1;
    }
    v152 = v148 - -2;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v153 = v152 - 1;
        [D] PutI(72:F64x8)[t6,0] = t9()
        [D] PutI(136:I8x8)[t6,0] = 0x01()
    }
    else
    {
        v153 = v152 - 1;
        [D] PutI(72:F64x8)[t6,0] = t9()
        [D] PutI(136:I8x8)[t6,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t29,0] = t30()
    [D] PutI(136:I8x8)[t29,0] = 0x01()
    [D] PutI(72:F64x8)[t44,0] = t47()
    [D] PutI(136:I8x8)[t44,0] = 0x01()
    [D] PutI(72:F64x8)[t55,0] = t56()
    [D] PutI(136:I8x8)[t55,0] = 0x01()
    [D] PutI(72:F64x8)[t67,0] = t70()
    [D] PutI(136:I8x8)[t67,0] = 0x01()
    [D] PutI(72:F64x8)[t78,0] = t79()
    [D] PutI(136:I8x8)[t78,0] = 0x01()
    [D] PutI(72:F64x8)[t97,0] = t100()
    [D] PutI(136:I8x8)[t97,0] = 0x01()
    [D] PutI(72:F64x8)[t108,0] = t109()
    [D] PutI(136:I8x8)[t108,0] = 0x01()
    [D] PutI(72:F64x8)[t125,1] = t126()
    [D] PutI(136:I8x8)[t125,1] = 0x01()
    [D] PutI(136:I8x8)[t125,0] = 0x00()
    [D] PutI(72:F64x8)[t147,0] = t150()
    [D] PutI(136:I8x8)[t147,0] = 0x01()
    [D] PutI(72:F64x8)[t158,0] = t159()
    [D] PutI(136:I8x8)[t158,0] = 0x01()
    [D] PutI(72:F64x8)[t177,0] = t180()
    [D] PutI(136:I8x8)[t177,0] = 0x01()
    [D] PutI(72:F64x8)[t188,0] = t189()
    [D] PutI(136:I8x8)[t188,0] = 0x01()
    [D] PutI(72:F64x8)[t205,1] = t206()
    [D] PutI(136:I8x8)[t205,1] = 0x01()
    [D] PutI(136:I8x8)[t205,0] = 0x00()
    [D] PutI(72:F64x8)[t228,0] = t232()
    [D] PutI(136:I8x8)[t228,0] = 0x01()
    [D] PutI(72:F64x8)[t228,3] = t225()
    [D] PutI(136:I8x8)[t228,3] = 0x01()
    [D] PutI(72:F64x8)[t245,0] = t246()
    [D] PutI(136:I8x8)[t245,0] = 0x01()
    [D] PutI(72:F64x8)[t259,0] = t262()
    [D] PutI(136:I8x8)[t259,0] = 0x01()
    [D] PutI(72:F64x8)[t270,0] = t271()
    [D] PutI(136:I8x8)[t270,0] = 0x01()
    [D] PutI(72:F64x8)[t287,1] = t288()
    [D] PutI(136:I8x8)[t287,1] = 0x01()
    [D] PutI(136:I8x8)[t287,0] = 0x00()
    [D] PutI(72:F64x8)[t310,0] = t314()
    [D] PutI(136:I8x8)[t310,0] = 0x01()
    [D] PutI(72:F64x8)[t310,1] = t307()
    [D] PutI(136:I8x8)[t310,1] = 0x01()
    v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t330,0] = 0x00()
    [D] PutI(72:F64x8)[t340,0] = t344()
    [D] PutI(136:I8x8)[t340,0] = 0x01()
    [D] PutI(72:F64x8)[t340,2] = t337()
    [D] PutI(136:I8x8)[t340,2] = 0x01()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t360,0] = 0x00()
    [D] PutI(72:F64x8)[t370,0] = t374()
    [D] PutI(136:I8x8)[t370,0] = 0x01()
    [D] PutI(72:F64x8)[t370,1] = t367()
    [D] PutI(136:I8x8)[t370,1] = 0x01()
    v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t390,0] = 0x00()
    [D] PutI(72:F64x8)[t399,0] = t402()
    [D] PutI(136:I8x8)[t399,0] = 0x01()
    [D] PutI(72:F64x8)[t411,0] = t412()
    [D] PutI(136:I8x8)[t411,0] = 0x01()
    [D] PutI(72:F64x8)[t424,0] = t427()
    [D] PutI(136:I8x8)[t424,0] = 0x01()
    [D] PutI(72:F64x8)[t436,0] = t437()
    [D] PutI(136:I8x8)[t436,0] = 0x01()
    [D] PutI(72:F64x8)[t449,0] = t452()
    [D] PutI(136:I8x8)[t449,0] = 0x01()
    [D] PutI(72:F64x8)[t461,0] = t462()
    [D] PutI(136:I8x8)[t461,0] = 0x01()
    [D] PutI(72:F64x8)[t475,0] = t479()
    [D] PutI(136:I8x8)[t475,0] = 0x01()
    [D] PutI(72:F64x8)[t475,2] = t472()
    [D] PutI(136:I8x8)[t475,2] = 0x01()
    v32 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t495,0] = 0x00()
    v33 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t507,0] = 0x00()
    v34 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t519,0] = 0x00()
    [D] PutI(72:F64x8)[t526,0] = t527()
    [D] PutI(136:I8x8)[t526,0] = 0x01()
    [D] PutI(136:I8x8)[t526,0] = 0x00()
    v133 = v153 + 1;
LABEL_470861:
    addr = sub_42e780(&v9, v5);
    v38 = addr[0];
    v39 = addr[1];
    v40 = addr[2];
    ptr3 = sub_42e780(&v9, v6);
    v41 = ptr3[0];
    v42 = ptr3[1];
    v43 = ptr3[2];
    ptr4 = sub_42e780(&v9, v7);
    v21 = ptr4[0];
    v22 = ptr4[1];
    v23 = ptr4[2];
    ptr5 = sub_42e780(&v9, v8);
    v15 = ptr5[0];
    v16 = ptr5[1];
    v17 = ptr5[2];
    sub_430120(v5);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v158 = v133 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v158 = v133 + 1;
    }
    sub_430130();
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
        v39 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v159 = v158 + 1;
    }
    else
    {
        v39 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v159 = v158 + 1;
    }
    sub_430120();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v160 = v159 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v160 = v159 + 1;
    }
    sub_430130();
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
        v42 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v161 = v160 + 1;
    }
    else
    {
        v42 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v161 = v160 + 1;
    }
    sub_430120();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v162 = v161 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v162 = v161 + 1;
    }
    sub_430130();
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
        v22 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v163 = v162 + 1;
    }
    else
    {
        v22 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v163 = v162 + 1;
    }
    sub_430120();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v164 = v163 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v164 = v163 + 1;
    }
    sub_430130();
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
        v165 = v164 + 1;
    }
    else
    {
        v16 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v165 = v164 + 1;
    }
    v166 = v165 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v167 = v166 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v167 = v166 - 1;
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
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v168 = v167 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v168 = v167 + 1;
    }
    v169 = v168 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v170 = v169 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v170 = v169 - 1;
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
        v10 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v171 = v170 + 1;
    }
    else
    {
        v10 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v171 = v170 + 1;
    }
    v172 = v171 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v173 = v172 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v173 = v172 - 1;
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
        v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v174 = v173 + 1;
    }
    else
    {
        v11 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v174 = v173 + 1;
    }
    v21 = v9;
    v22 = v10;
    v23 = v11;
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
        v21 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v177 = v176 + 1;
    }
    else
    {
        v21 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v177 = v176 + 1;
    }
    v178 = v177 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v179 = v178 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v179 = v178 - 1;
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
        v22 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v180 = v179 + 1;
    }
    else
    {
        v22 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v180 = v179 + 1;
    }
    v181 = v180 - 1;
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
        v23 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v183 = v182 + 1;
    }
    else
    {
        v23 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v183 = v182 + 1;
    }
    v44 = v21;
    v45 = v22;
    v46 = v23;
    ptr6 = sub_452640();
    v18 = ptr6->field_0;
    v19 = ptr6->field_4;
    v20 = ptr6->field_8;
    v9 = ptr->field_24;
    v10 = ptr->field_28;
    v11 = ptr->field_2c;
    if (!a3)
    {
        if (a2)
        {
LABEL_470b06:
            k = &v26;
            iter = &ptr->field_18;
            p->field_c8 = v1;
            p->field_d0 = v3;
            for (v192 = 16; v192; k += 1)
            {
                v192 -= 1;
                *((char [4])&iter->padding_0[0]) = *(k);
                iter = &iter->padding_0[4];
            }
            return v1;
        }
        v185 = v183 - 1;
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
        v187 = v186 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v188 = v187 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v188 = v187 - 1;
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
        [D] PutI(72:F64x8)[t11,1] = t12()
        [D] PutI(136:I8x8)[t11,1] = 0x01()
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        [D] PutI(72:F64x8)[t33,0] = t36()
        [D] PutI(136:I8x8)[t33,0] = 0x01()
        [D] PutI(72:F64x8)[t46,0] = t47()
        [D] PutI(136:I8x8)[t46,0] = 0x01()
        [D] PutI(72:F64x8)[t58,1] = t59()
        [D] PutI(136:I8x8)[t58,1] = 0x01()
        [D] PutI(136:I8x8)[t58,0] = 0x00()
        [D] PutI(72:F64x8)[t80,0] = t83()
        [D] PutI(136:I8x8)[t80,0] = 0x01()
        [D] PutI(72:F64x8)[t93,0] = t94()
        [D] PutI(136:I8x8)[t93,0] = 0x01()
        [D] PutI(72:F64x8)[t107,0] = t110()
        [D] PutI(136:I8x8)[t107,0] = 0x01()
        [D] PutI(72:F64x8)[t120,0] = t121()
        [D] PutI(136:I8x8)[t120,0] = 0x01()
        [D] PutI(72:F64x8)[t132,1] = t133()
        [D] PutI(136:I8x8)[t132,1] = 0x01()
        [D] PutI(136:I8x8)[t132,0] = 0x00()
        [D] PutI(72:F64x8)[t154,0] = t157()
        [D] PutI(136:I8x8)[t154,0] = 0x01()
        [D] PutI(72:F64x8)[t167,0] = t168()
        [D] PutI(136:I8x8)[t167,0] = 0x01()
        [D] PutI(72:F64x8)[t179,1] = t180()
        [D] PutI(136:I8x8)[t179,1] = 0x01()
        [D] PutI(136:I8x8)[t179,0] = 0x00()
        [D] PutI(136:I8x8)[t205,0] = 0x00()
        [D] PutI(136:I8x8)[t217,0] = 0x00()
        if (((char)(((v188 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            goto LABEL_470b06;
        if (1)
            goto LABEL_470ba2;
    }
    if (v19 > -0x80000000)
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
        [D] PutI(72:F64x8)[t18,0] = t19()
        [D] PutI(136:I8x8)[t18,0] = 0x01()
        v9 = v18;
        v10 = v19;
        v11 = v20;
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t47,0] = 0x00()
        [D] PutI(72:F64x8)[t58,0] = t61()
        [D] PutI(136:I8x8)[t58,0] = 0x01()
        [D] PutI(72:F64x8)[t69,0] = t70()
        [D] PutI(136:I8x8)[t69,0] = 0x01()
        v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t88,0] = 0x00()
        [D] PutI(72:F64x8)[t99,0] = t102()
        [D] PutI(136:I8x8)[t99,0] = 0x01()
        [D] PutI(72:F64x8)[t110,0] = t111()
        [D] PutI(136:I8x8)[t110,0] = 0x01()
        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t126,0] = 0x00()
        v18 = v9;
        v19 = v10;
        v20 = v11;
    }
LABEL_470ba2:
    if (v19 > 953267991)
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
        [D] PutI(72:F64x8)[t2,1] = t3()
        [D] PutI(136:I8x8)[t2,1] = 0x01()
        [D] PutI(136:I8x8)[t2,0] = 0x00()
        [D] PutI(72:F64x8)[t24,0] = t25()
        [D] PutI(136:I8x8)[t24,0] = 0x01()
        [D] PutI(72:F64x8)[t36,0] = t37()
        [D] PutI(136:I8x8)[t36,0] = 0x01()
        v36 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t52,0] = 0x00()
    }
    v27 = ptr->field_44;
    v26 = ptr->field_40;
    v29 = ptr->field_4c;
    v28 = ptr->field_48;
    node = &ptr->field_18;
    v31 = ptr->field_54;
    v30 = ptr->field_50;
    l = sub_452170(&v9);
    for (v195 = 16; v195; l += 1)
    {
        v195 -= 1;
        *((unsigned int *)&node->padding_0[0]) = *(l);
        node = &node->padding_0[4];
    }
    ptr->field_44 = v26;
    ptr->field_40 = *((unsigned int *)((void*)&v25 + 4));
    ptr->field_4c = v28;
    ptr->field_48 = v27;
    ptr->field_54 = v30;
    ptr->field_50 = v29;
    p->field_d0 = 0;
    p->field_c8 = 0;
    return 0;
}
