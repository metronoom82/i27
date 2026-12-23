// render_473600 @ 0x473600 size=3578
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
    char padding_d4[28];
    unsigned int field_f0;
    unsigned int field_f4;
    char padding_f8[12];
    unsigned int field_104;
    char padding_108[844];
    unsigned int field_454;
    char field_455;
} struct_0;

typedef struct struct_1 {
    char field_0[4];
    unsigned int field_4;
    unsigned int field_8;
} struct_1;

int sub_473600(unsigned int *a0, int *p, unsigned int *ptr3, unsigned int *ptr20, unsigned int *a4, unsigned int *addr, unsigned int *cur, int a7)
{
    unsigned int ptr[22];  // ebp
    struct_0 *ptr10;  // ebx
    unsigned int v62;  // ecx
    unsigned int v148;  // ftop
    unsigned int v149;  // ftop
    unsigned int v150;  // ftop
    unsigned int v151;  // ftop
    struct_0 *ptr4;  // ecx
    unsigned int v153;  // ftop
    unsigned int v154;  // ftop
    unsigned int v155;  // ftop
    unsigned int v156;  // ftop
    unsigned int v157;  // ftop
    char i[4];  // esi
    unsigned int v158;  // ftop
    unsigned int v159;  // ftop
    unsigned int v160;  // ftop
    unsigned int v161;  // ftop
    unsigned int v162;  // ftop
    unsigned int v163;  // ftop
    unsigned int v164;  // ftop
    unsigned int v165;  // ftop
    unsigned int v166;  // ftop
    unsigned int v167;  // ftop
    unsigned int v64;  // ftop
    unsigned int v168;  // ftop
    unsigned int v169;  // ftop
    unsigned int v170;  // ftop
    unsigned int v171;  // ftop
    unsigned int v172;  // ftop
    unsigned int v173;  // ftop
    unsigned int v174;  // ftop
    unsigned int v175;  // ftop
    unsigned int v176;  // ftop
    unsigned int v177;  // ftop
    unsigned int v65;  // ftop
    unsigned int v178;  // ftop
    unsigned int v179;  // ftop
    unsigned int v180;  // ftop
    unsigned int v181;  // ftop
    unsigned int v182;  // ftop
    unsigned int v183;  // ftop
    unsigned int v184;  // ftop
    unsigned int v185;  // ftop
    unsigned int v66;  // ftop
    unsigned int v186;  // ftop
    unsigned int v187;  // ftop
    unsigned int v188;  // ftop
    unsigned int v189;  // ftop
    unsigned int v191;  // ftop
    char iter[4];  // edi
    char l[4];  // esi
    unsigned int v194;  // ecx
    unsigned int v195;  // ftop
    unsigned int v67;  // ftop
    unsigned int v196;  // ftop
    unsigned int v197;  // ftop
    unsigned int v198;  // ftop
    unsigned int v199;  // ftop
    struct_1 *ptr5;  // ecx
    unsigned int v201;  // ftop
    unsigned int v202;  // ftop
    unsigned int v203;  // ftop
    unsigned int v204;  // ftop
    unsigned int v205;  // ftop
    unsigned int v206;  // ftop
    unsigned int v207;  // ftop
    unsigned int v208;  // ftop
    unsigned int v209;  // ftop
    unsigned int v210;  // ftop
    unsigned int v211;  // ftop
    char m[4];  // esi
    char node[4];  // edi
    unsigned int v214;  // ecx
    unsigned int v215;  // ftop
    unsigned int v69;  // ftop
    unsigned int v216;  // ftop
    unsigned int v217;  // ftop
    unsigned int v218;  // ftop
    unsigned int v219;  // ftop
    unsigned int v220;  // ftop
    unsigned int v221;  // ftop
    unsigned int v222;  // ftop
    unsigned int v223;  // ftop
    unsigned int v224;  // ftop
    unsigned int v225;  // ftop
    unsigned int v70;  // ftop
    unsigned int v226;  // ftop
    unsigned int v227;  // ftop
    unsigned int v228;  // ftop
    unsigned int v229;  // ftop
    unsigned int v230;  // ftop
    unsigned int v231;  // ftop
    unsigned int v232;  // ftop
    unsigned int v233;  // ftop
    unsigned int v234;  // ftop
    unsigned int v235;  // ftop
    unsigned int v71;  // ftop
    unsigned int v236;  // ftop
    unsigned int v237;  // ftop
    unsigned int v238;  // ftop
    unsigned int v239;  // ftop
    unsigned int v240;  // ftop
    char n[4];  // esi
    char ptr13[4];  // edi
    unsigned int v243;  // ecx
    unsigned int v244;  // ftop
    unsigned int v245;  // ftop
    unsigned int v56;  // ftop
    struct_0 *ptr6;  // esi
    unsigned int *i0;  // eax
    char ptr14[4];  // edi
    unsigned int v248;  // ecx
    unsigned int *i1;  // eax
    char ptr15[4];  // edi
    unsigned int v251;  // ecx
    unsigned int v252;  // ftop
    unsigned int v253;  // ftop
    unsigned int v254;  // ftop
    unsigned int v255;  // ftop
    unsigned int v73;  // ftop
    unsigned int v256;  // ftop
    unsigned int v257;  // ftop
    unsigned int v258;  // ftop
    unsigned int v259;  // ftop
    char i2[4];  // esi
    char ptr16[4];  // edi
    unsigned int v262;  // ecx
    unsigned int v263;  // ftop
    unsigned int v264;  // ftop
    unsigned int v265;  // ftop
    unsigned int v74;  // ftop
    unsigned int v266;  // ftop
    unsigned int v267;  // ftop
    unsigned int v268;  // fc3210
    unsigned int v269;  // ftop
    unsigned int v270;  // ftop
    unsigned int v271;  // ftop
    unsigned int v272;  // ftop
    unsigned int v273;  // ftop
    unsigned short v274;  // ftop
    unsigned short v275;  // ftop
    unsigned int v75;  // ftop
    unsigned short v276;  // ftop
    unsigned int ptr7[3];  // edx
    struct_0 *idx9;  // ebx
    char i3[4];  // esi
    unsigned int v281;  // ecx
    unsigned int v76;  // ftop
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    unsigned int v81;  // ftop
    unsigned int v57;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // fc3210
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v87;  // ftop
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v92;  // ftop
    char ptr17[4];  // edi
    char j[4];  // esi
    unsigned int v95;  // ecx
    unsigned int v96;  // ftop
    unsigned int v97;  // ftop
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
    unsigned int v108;  // ftop
    unsigned int v109;  // ftop
    unsigned int ptr8[3];  // edx
    unsigned int v110;  // ftop
    unsigned int v111;  // ftop
    unsigned int v112;  // ftop
    char k[4];  // esi
    char ptr18[4];  // edi
    unsigned int v115;  // ecx
    unsigned int v116;  // ftop
    unsigned int v117;  // ftop
    unsigned int v118;  // ftop
    unsigned int v119;  // ftop
    unsigned int v59;  // eax
    unsigned int v120;  // ftop
    unsigned int v121;  // ftop
    unsigned int v122;  // ftop
    unsigned int v123;  // ftop
    unsigned int v124;  // ftop
    unsigned int v125;  // ftop
    unsigned int v126;  // ftop
    unsigned int v127;  // ftop
    unsigned int v128;  // ftop
    unsigned int v129;  // ftop
    unsigned int v60;  // edx
    unsigned int v130;  // ftop
    unsigned int v131;  // ftop
    unsigned int v132;  // ftop
    unsigned int v133;  // ftop
    unsigned int v134;  // ftop
    unsigned int v135;  // ftop
    unsigned int v136;  // ftop
    unsigned int v137;  // ftop
    unsigned int v138;  // ftop
    char ptr19[4];  // edi
    unsigned int v139;  // ftop
    unsigned int v140;  // ftop
    unsigned int v141;  // ftop
    unsigned int v142;  // fc3210
    unsigned int v143;  // ftop
    unsigned int v144;  // ftop
    unsigned int v145;  // ftop
    unsigned int v147;  // ftop
    int v0;  // [bp-0x13c]
    int v1;  // [bp-0x138]
    int v2;  // [bp-0x134]
    int v3;  // [bp-0x130]
    int v4;  // [bp-0x12c], Other Possible Types: unsigned int
    unsigned int v5;  // [bp-0x128]
    unsigned int v6;  // [bp-0x124]
    int v7;  // [bp-0x120]
    unsigned int v8;  // [bp-0x11c]
    unsigned int v9;  // [bp-0x118]
    unsigned int v10;  // [bp-0x114]
    int v11;  // [bp-0x110]
    unsigned int v12;  // [bp-0x10c]
    char v13;  // [bp-0x108]
    unsigned int v14;  // [bp-0x104]
    unsigned int v15;  // [bp-0x100]
    unsigned int v16;  // [bp-0xfc]
    unsigned int v17;  // [bp-0xf8]
    unsigned int v18;  // [bp-0xf4]
    unsigned int v19;  // [bp-0xf0]
    unsigned int v20;  // [bp-0xec]
    unsigned int v21;  // [bp-0xe8]
    unsigned int v22;  // [bp-0xe4]
    unsigned int v23;  // [bp-0xe0]
    unsigned int v24;  // [bp-0xdc]
    unsigned int v25;  // [bp-0xd8]
    unsigned int v26;  // [bp-0xd4]
    unsigned int v27;  // [bp-0xd0]
    int v28;  // [bp-0xcc], Other Possible Types: unsigned long, unsigned int
    unsigned int v29;  // [bp-0xc8]
    unsigned long v30;  // [bp-0xc4], Other Possible Types: unsigned int
    unsigned int v31;  // [bp-0xc0]
    unsigned int v32;  // [bp-0xbc], Other Possible Types: unsigned long
    unsigned int v33;  // [bp-0xb8]
    char v34;  // [bp-0x8c], Other Possible Types: unsigned int
    unsigned int v35;  // [bp-0x88]
    unsigned int v36;  // [bp-0x84]
    unsigned int v37;  // [bp-0x80]
    char v38;  // [bp-0x7c]
    char v39;  // [bp-0x64]
    char v40;  // [bp-0x58]
    unsigned int v41;  // [bp-0x40]
    unsigned int v42;  // [bp-0x3c]
    unsigned int v43;  // [bp-0x38]
    unsigned int v44;  // [bp-0x30]
    unsigned int v45;  // [bp-0x2c]
    unsigned int v46;  // [bp-0x28]
    unsigned int v47;  // [bp-0x24]
    unsigned int v48;  // [bp-0x20]
    unsigned int v49;  // [bp-0x1c]
    char v50;  // [bp-0x18], Other Possible Types: int
    int v51;  // [bp-0x14]
    int v52;  // [bp-0x10]
    char v53;  // [bp-0xc]

    ptr = a0 + 6;
    ptr10 = sub_42d5e0(a0, v0, v1, v2, v3);
    sub_42d3a0(ptr10);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v57 = v56 + 1;
    }
    else
    {
        v7 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v57 = v56 + 1;
    }
    ptr8 = a4;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    ptr8[0] = v28;
    ptr8[1] = v29;
    ptr8[2] = v30;
    v59 = sub_474400();
    if (v59)
        return v59;
    v60 = ptr10->field_454;
    *(p) = v60;
    v4 = ptr[3];
    v5 = ptr[4];
    v6 = ptr[5];
    v16 = ptr[6];
    v17 = ptr[7];
    v18 = ptr[8];
    v25 = v16;
    v26 = v17;
    v27 = v18;
    v19 = ptr[0];
    v20 = ptr[1];
    v21 = ptr[2];
    v28 = (int)_INSERT(v28 CONCAT 0, 4, ptr[11]);
    *((unsigned int *)&v28) = ptr[10];
    v31 = ptr[13];
    ptr19 = &v38;
    *((unsigned int *)&(&v28)[8]) = ptr[12];
    v62 = 6;
    v33 = ptr[15];
    v32 = ptr[14];
    for (i = &v28; v62; i += 1)
    {
        v62 -= 1;
        *(ptr19) = *(i);
        ptr19 += 1;
    }
    v64 = v57 - 1;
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
    [D] PutI(72:F64x8)[t14,1] = t15()
    [D] PutI(136:I8x8)[t14,1] = 0x01()
    [D] PutI(136:I8x8)[t14,0] = 0x00()
    [D] PutI(72:F64x8)[t36,0] = t39()
    [D] PutI(136:I8x8)[t36,0] = 0x01()
    [D] PutI(72:F64x8)[t49,0] = t50()
    [D] PutI(136:I8x8)[t49,0] = 0x01()
    [D] PutI(72:F64x8)[t61,1] = t62()
    [D] PutI(136:I8x8)[t61,1] = 0x01()
    [D] PutI(136:I8x8)[t61,0] = 0x00()
    [D] PutI(136:I8x8)[t89,0] = 0x00()
    v69 = v67 + 2;
    v4 = ((char)((((unsigned short)v69 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1036831949) * 0x100 & 0x4500 & 0x4700) >> 8) & 1);
    if (v4 || ptr10->field_f0 || !ptr10->field_104)
        v7 = -0x40800000;
    if (v7 < -1194215657 && ptr10->field_104 == 2)
        v7 = 0;
    if (v7 > -0x80000000 && ptr10->field_f4)
    {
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
            v69 = v71 + 1;
        }
        else
        {
            v7 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v69 = v71 + 1;
        }
    }
    ptr6 = &ptr10->field_bc;
    v22 = *((int *)&ptr6->padding_0[0]);
    v73 = v69 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v74 = v73 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v74 = v73 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v23 = *((int *)&ptr6->padding_0[4]);
    v24 = *((int *)&ptr6->padding_0[8]);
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
    v75 = v74 - 1;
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
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v11 = ptr10->field_ac;
    [D] PutI(72:F64x8)[t10,1] = t11()
    [D] PutI(136:I8x8)[t10,1] = 0x01()
    [D] PutI(136:I8x8)[t10,0] = 0x00()
    [D] PutI(72:F64x8)[t32,0] = t35()
    [D] PutI(136:I8x8)[t32,0] = 0x01()
    [D] PutI(72:F64x8)[t45,0] = t46()
    [D] PutI(136:I8x8)[t45,0] = 0x01()
    [D] PutI(72:F64x8)[t57,1] = t58()
    [D] PutI(136:I8x8)[t57,1] = 0x01()
    [D] PutI(136:I8x8)[t57,0] = 0x00()
    [D] PutI(136:I8x8)[t85,0] = 0x00()
    v78 = v76 + 2;
    if (((char)((((unsigned short)v78 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        v79 = v78 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v80 = v79 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v80 = v79 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t17,0] = 0x00()
        v78 = v80 + 1;
    }
    v81 = v78 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v82 = v81 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v82 = v81 - 1;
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
    v16 = 0x3f800000;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v83 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0xbf800000) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v84 = v82 + 1;
    }
    else
    {
        v83 = CmpF(nan, 0xbf800000) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v84 = v82 + 1;
    }
    if (((char)((((unsigned short)v84 & 7) * 0x800 | (unsigned short)v83 & 0x4700) >> 8) & 1) && v7 > 953267991)
    {
        v12 = 1;
        v14 = 1;
        *(p) = v60 | 2;
    }
    else if (ptr10->field_f0 && ptr10->field_ac > 0x40000000)
    {
        v14 = 1;
        v12 = 1;
        if (!((char)v60 & 2))
        {
            v85 = v84 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v86 = v85 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v86 = v85 - 1;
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
                v16 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v84 = v86 + 1;
            }
            else
            {
                v16 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v84 = v86 + 1;
            }
        }
    }
    else
    {
        v14 = 0;
        v12 = v60 & 2;
    }
    sub_474bf0(a0, v7, v4, &v25, *(p), &v13, &v14);
    if (v14)
        v12 = 1;
    v37 = 0x3f800000;
    *(p) = *(p) & 4294959103;
    v15 = 0;
    if (!v12 && !v4)
    {
        sub_4759b0(a0, v11, &v15, &v14, &v37);
        if (v14)
            v12 = 1;
    }
    sub_475100(a0, v4, v12, &v14, &v34, &v39, &v50);
    if (v14)
        v12 = 1;
    if (v12)
    {
        *(p) = *(p) | 2;
        v8 = v22;
        v9 = v23;
        v10 = v24;
        sub_471860(&v38, &v8, &v34, a7);
        v87 = v84 - 1;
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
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
        [D] PutI(72:F64x8)[t9,1] = t10()
        [D] PutI(136:I8x8)[t9,1] = 0x01()
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        [D] PutI(72:F64x8)[t31,0] = t34()
        [D] PutI(136:I8x8)[t31,0] = 0x01()
        [D] PutI(72:F64x8)[t44,0] = t45()
        [D] PutI(136:I8x8)[t44,0] = 0x01()
        [D] PutI(72:F64x8)[t56,1] = t57()
        [D] PutI(136:I8x8)[t56,1] = 0x01()
        [D] PutI(136:I8x8)[t56,0] = 0x00()
        [D] PutI(136:I8x8)[t84,0] = 0x00()
        v92 = v90 + 2;
        if (((char)((((unsigned short)v92 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            ptr17 = &v38;
            v8 = v4;
            v9 = v5;
            j = &v28;
            v10 = v6;
            for (v95 = 6; v95; j += 1)
            {
                v95 -= 1;
                *(ptr17) = *(j);
                ptr17 += 1;
            }
        }
        v96 = v92 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v97 = v96 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v97 = v96 - 1;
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
            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v98 = v97 + 1;
        }
        else
        {
            v4 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v98 = v97 + 1;
        }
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
            v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v101 = v100 + 1;
        }
        else
        {
            v5 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v101 = v100 + 1;
        }
        v102 = v101 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v103 = v102 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v103 = v102 - 1;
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
            v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v104 = v103 + 1;
        }
        else
        {
            v6 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v104 = v103 + 1;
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
        v109 = v108 - 1;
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
        v111 = v110 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v112 = v111 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v112 = v111 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t20,0] = t23()
        [D] PutI(136:I8x8)[t20,0] = 0x01()
        [D] PutI(72:F64x8)[t29,0] = t30()
        [D] PutI(136:I8x8)[t29,0] = 0x01()
        [D] PutI(72:F64x8)[t46,0] = t47()
        [D] PutI(136:I8x8)[t46,0] = 0x01()
        [D] PutI(72:F64x8)[t63,0] = t64()
        [D] PutI(136:I8x8)[t63,0] = 0x01()
        [D] PutI(72:F64x8)[t76,0] = t77()
        [D] PutI(136:I8x8)[t76,0] = 0x01()
        v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t92,0] = 0x00()
        [D] PutI(72:F64x8)[t106,0] = t109()
        [D] PutI(136:I8x8)[t106,0] = 0x01()
        [D] PutI(72:F64x8)[t115,0] = t116()
        [D] PutI(136:I8x8)[t115,0] = 0x01()
        [D] PutI(72:F64x8)[t132,0] = t133()
        [D] PutI(136:I8x8)[t132,0] = 0x01()
        [D] PutI(72:F64x8)[t149,0] = t150()
        [D] PutI(136:I8x8)[t149,0] = 0x01()
        [D] PutI(72:F64x8)[t162,0] = t163()
        [D] PutI(136:I8x8)[t162,0] = 0x01()
        k = &v28;
        ptr18 = &v38;
        v115 = 6;
        v30 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t182,0] = 0x00()
        [D] PutI(72:F64x8)[t189,0] = t190()
        [D] PutI(136:I8x8)[t189,0] = 0x01()
        [D] PutI(72:F64x8)[t206,1] = t207()
        [D] PutI(136:I8x8)[t206,1] = 0x01()
        [D] PutI(136:I8x8)[t206,0] = 0x00()
        [D] PutI(72:F64x8)[t226,0] = t227()
        [D] PutI(136:I8x8)[t226,0] = 0x01()
        [D] PutI(72:F64x8)[t239,0] = t240()
        [D] PutI(136:I8x8)[t239,0] = 0x01()
        v32 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t255,0] = 0x00()
        for (; v115; k += 1)
        {
            v115 -= 1;
            *(ptr18) = *(k);
            ptr18 += 1;
        }
        v116 = v112 - -1;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v28 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v118 = v117 + 1;
        }
        else
        {
            v28 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v118 = v117 + 1;
        }
        v119 = v118 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v120 = v119 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v120 = v119 - 1;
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
            v29 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v121 = v120 + 1;
        }
        else
        {
            v29 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v121 = v120 + 1;
        }
        v122 = v121 - 1;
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
            v30 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v124 = v123 + 1;
        }
        else
        {
            v30 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v124 = v123 + 1;
        }
        v8 = v28;
        v9 = v29;
        v10 = v30;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v28 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v127 = v126 + 1;
        }
        else
        {
            v28 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v127 = v126 + 1;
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
            v29 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v130 = v129 + 1;
        }
        else
        {
            v29 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v130 = v129 + 1;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v30 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v133 = v132 + 1;
        }
        else
        {
            v30 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v133 = v132 + 1;
        }
        [D] PutI(72:F64x8)[t11,0] = t12()
        [D] PutI(136:I8x8)[t11,0] = 0x01()
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        [D] PutI(72:F64x8)[t23,0] = t24()
        [D] PutI(136:I8x8)[t23,0] = 0x01()
        [D] PutI(136:I8x8)[t23,0] = 0x00()
        v134 = v133 + 2;
        v19 = v28;
        v20 = v29;
        v21 = v30;
        if ((*((char *)&ptr10->field_454 + 1) & 16))
        {
            v135 = v134 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v136 = v135 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v136 = v135 - 1;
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
                if (ptr10->field_ac < 0x3f800000)
                    goto LABEL_473bce;
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                if (ptr10->field_ac < 0x3f800000)
                {
LABEL_473bce:
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v22 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v137 = v136 + 1;
                    }
                    else
                    {
                        v22 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v137 = v136 + 1;
                    }
                    v138 = v137 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v136 = v138 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v136 = v138 - 1;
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
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v22 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v139 = v136 + 1;
            }
            else
            {
                v22 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v139 = v136 + 1;
            }
            v140 = v139 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v141 = v140 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v141 = v140 - 1;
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
            v142 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v143 = v141 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v143 = v141 + 1;
            }
            if (!((char)((((unsigned short)v143 & 7) * 0x800 | (unsigned short)v142 & 0x4700) >> 8) & 1) && v4 <= 1064514355)
            {
                v144 = v143 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v145 = v144 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v145 = v144 - 1;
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
                    v28 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                else
                    v28 = nan;
                [D] PutI(72:F64x8)[t4,0] = t5()
                [D] PutI(136:I8x8)[t4,0] = 0x01()
                [D] PutI(136:I8x8)[t21,0] = 0x00()
                v143 = v145 + 1;
                if (((char)((((unsigned short)v143 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                    goto LABEL_473c39;
                v147 = v143 - 1;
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
                    v28 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v143 = v148 + 1;
                }
                else
                {
                    v28 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v143 = v148 + 1;
                }
            }
            else
            {
LABEL_473c39:
                v28 = v22;
            }
            v149 = v143 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v150 = v149 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v150 = v149 - 1;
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
                v15 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v151 = v150 + 1;
            }
            else
            {
                v15 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v151 = v150 + 1;
            }
        }
        else
        {
            ptr4 = &ptr10->field_c8;
            v28 = *((int *)&ptr4->padding_0[0]);
            v29 = *((int *)&ptr4->padding_0[4]);
            v30 = *((int *)&ptr4->padding_0[8]);
            sub_4719f0(&v53, &v28, v50, v51, v52, a7);
            v153 = v134 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v154 = v153 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v154 = v153 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if (a7 > 953267991)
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
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v15 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v151 = v154 + 1;
                }
                else
                {
                    v15 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v151 = v154 + 1;
                }
            }
            else
            {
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
                    v15 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v151 = v154 + 1;
                }
                else
                {
                    v15 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v151 = v154 + 1;
                }
            }
        }
    }
    else
    {
        if (v37 < 0x3f800000)
        {
            v8 = v22;
            v9 = v23;
            v155 = v84 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v156 = v155 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v156 = v155 - 1;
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
            [D] PutI(72:F64x8)[t7,0] = t8()
            [D] PutI(136:I8x8)[t7,0] = 0x01()
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t23,0] = 0x00()
            v157 = v156 + 1;
            v10 = v24;
            *(p) = *(p) | 0x2000;
        }
        else
        {
            v158 = v84 - 1;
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
            v4 = v25;
            v5 = v26;
            v6 = v27;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v160 = v159 + 1;
            }
            else
            {
                v4 = nan;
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
                v163 = v162 + 1;
            }
            else
            {
                v5 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v163 = v162 + 1;
            }
            v164 = v163 - 1;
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
            {
                v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v166 = v165 + 1;
            }
            else
            {
                v6 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v166 = v165 + 1;
            }
            v8 = v4;
            v9 = v5;
            v10 = v6;
            v167 = v166 - 1;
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t17,0] = 0x00()
            v157 = v168 + 1;
        }
        v169 = v157 - 1;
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
            v171 = v170 + 1;
        }
        else
        {
            v16 = nan;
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
            v174 = v173 + 1;
        }
        else
        {
            v17 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v174 = v173 + 1;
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
            v177 = v176 + 1;
        }
        else
        {
            v18 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v177 = v176 + 1;
        }
        v34 = v16;
        v35 = v17;
        v36 = v18;
        if (v7 > -0x80000000)
        {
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
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v180 = v179 + 1;
            }
            else
            {
                v4 = nan;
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
                v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v183 = v182 + 1;
            }
            else
            {
                v5 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v183 = v182 + 1;
            }
            v184 = v183 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v185 = v184 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v185 = v184 - 1;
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
                v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v177 = v185 + 1;
            }
            else
            {
                v6 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v177 = v185 + 1;
            }
            v34 = v4;
            v35 = v5;
            v36 = v6;
        }
        sub_471860(&v38, &v8, &v34, a7);
        v186 = v177 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v187 = v186 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v187 = v186 - 1;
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
        v188 = v187 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v189 = v188 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v189 = v188 - 1;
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
        [D] PutI(72:F64x8)[t9,1] = t10()
        [D] PutI(136:I8x8)[t9,1] = 0x01()
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        [D] PutI(72:F64x8)[t31,0] = t34()
        [D] PutI(136:I8x8)[t31,0] = 0x01()
        [D] PutI(72:F64x8)[t44,0] = t45()
        [D] PutI(136:I8x8)[t44,0] = 0x01()
        [D] PutI(72:F64x8)[t56,1] = t57()
        [D] PutI(136:I8x8)[t56,1] = 0x01()
        [D] PutI(136:I8x8)[t56,0] = 0x00()
        [D] PutI(136:I8x8)[t84,0] = 0x00()
        v191 = v189 + 2;
        if (((char)((((unsigned short)v191 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            iter = &v38;
            v8 = v4;
            v9 = v5;
            l = &v28;
            v10 = v6;
            for (v194 = 6; v194; l += 1)
            {
                v194 -= 1;
                *(iter) = *(l);
                iter += 1;
            }
        }
        if (v7 > 0)
        {
            v195 = v191 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v196 = v195 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v196 = v195 - 1;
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
                *((int *)&v28) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v197 = v196 + 1;
            }
            else
            {
                *((unsigned int *)&v28) = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v197 = v196 + 1;
            }
            v198 = v197 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v199 = v198 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v199 = v198 - 1;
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
            ptr5 = &v28;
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
                *((int *)&(&v28)[4]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v201 = v199 + 1;
            }
            else
            {
                *((unsigned int *)&(&v28)[4]) = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v201 = v199 + 1;
            }
            v202 = v201 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v203 = v202 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v203 = v202 - 1;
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
                *((int *)&(&v28)[8]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v191 = v203 + 1;
            }
            else
            {
                *((unsigned int *)&(&v28)[8]) = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v191 = v203 + 1;
            }
        }
        else
        {
            ptr5 = &v39;
        }
        v19 = (unsigned int)ptr5->field_0;
        v20 = ptr5->field_4;
        v21 = ptr5->field_8;
        v204 = v191 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v205 = v204 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v205 = v204 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v206 = v205 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v207 = v206 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v207 = v206 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v208 = v207 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v209 = v208 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v209 = v208 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v210 = v209 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v211 = v210 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v211 = v210 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t20,0] = t23()
        [D] PutI(136:I8x8)[t20,0] = 0x01()
        [D] PutI(72:F64x8)[t29,0] = t30()
        [D] PutI(136:I8x8)[t29,0] = 0x01()
        [D] PutI(72:F64x8)[t46,0] = t47()
        [D] PutI(136:I8x8)[t46,0] = 0x01()
        [D] PutI(72:F64x8)[t63,0] = t64()
        [D] PutI(136:I8x8)[t63,0] = 0x01()
        [D] PutI(72:F64x8)[t76,0] = t77()
        [D] PutI(136:I8x8)[t76,0] = 0x01()
        v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t92,0] = 0x00()
        [D] PutI(72:F64x8)[t106,0] = t109()
        [D] PutI(136:I8x8)[t106,0] = 0x01()
        [D] PutI(72:F64x8)[t115,0] = t116()
        [D] PutI(136:I8x8)[t115,0] = 0x01()
        [D] PutI(72:F64x8)[t132,0] = t133()
        [D] PutI(136:I8x8)[t132,0] = 0x01()
        [D] PutI(72:F64x8)[t149,0] = t150()
        [D] PutI(136:I8x8)[t149,0] = 0x01()
        [D] PutI(72:F64x8)[t162,0] = t163()
        [D] PutI(136:I8x8)[t162,0] = 0x01()
        m = &v28;
        node = &v38;
        v214 = 6;
        v30 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t182,0] = 0x00()
        [D] PutI(72:F64x8)[t189,0] = t190()
        [D] PutI(136:I8x8)[t189,0] = 0x01()
        [D] PutI(72:F64x8)[t206,1] = t207()
        [D] PutI(136:I8x8)[t206,1] = 0x01()
        [D] PutI(136:I8x8)[t206,0] = 0x00()
        [D] PutI(72:F64x8)[t226,0] = t227()
        [D] PutI(136:I8x8)[t226,0] = 0x01()
        [D] PutI(72:F64x8)[t239,0] = t240()
        [D] PutI(136:I8x8)[t239,0] = 0x01()
        v32 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t255,0] = 0x00()
        for (; v214; m += 1)
        {
            v214 -= 1;
            *(node) = *(m);
            node += 1;
        }
        v215 = v211 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v216 = v215 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v216 = v215 - 1;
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
            v28 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v217 = v216 + 1;
        }
        else
        {
            v28 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v217 = v216 + 1;
        }
        v218 = v217 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v219 = v218 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v219 = v218 - 1;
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
            v29 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v220 = v219 + 1;
        }
        else
        {
            v29 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v220 = v219 + 1;
        }
        v221 = v220 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v222 = v221 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v222 = v221 - 1;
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
            v30 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v223 = v222 + 1;
        }
        else
        {
            v30 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v223 = v222 + 1;
        }
        v8 = v28;
        v9 = v29;
        v10 = v30;
        v224 = v223 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v225 = v224 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v225 = v224 - 1;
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
            v28 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v226 = v225 + 1;
        }
        else
        {
            v28 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v226 = v225 + 1;
        }
        v227 = v226 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v228 = v227 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v228 = v227 - 1;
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
            v29 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v229 = v228 + 1;
        }
        else
        {
            v29 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v229 = v228 + 1;
        }
        v230 = v229 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v231 = v230 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v231 = v230 - 1;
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
            v30 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v232 = v231 + 1;
        }
        else
        {
            v30 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v232 = v231 + 1;
        }
        [D] PutI(72:F64x8)[t6,0] = t7()
        [D] PutI(136:I8x8)[t6,0] = 0x01()
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        [D] PutI(72:F64x8)[t18,0] = t19()
        [D] PutI(136:I8x8)[t18,0] = 0x01()
        [D] PutI(136:I8x8)[t18,0] = 0x00()
        v151 = v232 + 2;
        v19 = v28;
        v20 = v29;
        v21 = v30;
    }
    v233 = v151 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v234 = v233 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v234 = v233 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v235 = v234 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v236 = v235 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v236 = v235 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v237 = v236 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v238 = v237 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v238 = v237 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v239 = v238 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v240 = v239 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v240 = v239 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t15,3] = t16()
    [D] PutI(136:I8x8)[t15,3] = 0x01()
    [D] PutI(72:F64x8)[t35,0] = t39()
    [D] PutI(136:I8x8)[t35,0] = 0x01()
    [D] PutI(72:F64x8)[t35,3] = t32()
    [D] PutI(136:I8x8)[t35,3] = 0x01()
    [D] PutI(72:F64x8)[t52,0] = t53()
    [D] PutI(136:I8x8)[t52,0] = 0x01()
    v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t68,0] = 0x00()
    [D] PutI(72:F64x8)[t78,0] = t82()
    [D] PutI(136:I8x8)[t78,0] = 0x01()
    [D] PutI(72:F64x8)[t78,1] = t75()
    [D] PutI(136:I8x8)[t78,1] = 0x01()
    [D] PutI(72:F64x8)[t93,0] = t94()
    [D] PutI(136:I8x8)[t93,0] = 0x01()
    n = &v28;
    ptr13 = &v38;
    v243 = 6;
    [D] PutI(72:F64x8)[t116,0] = t117()
    [D] PutI(136:I8x8)[t116,0] = 0x01()
    v30 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t132,0] = 0x00()
    [D] PutI(72:F64x8)[t139,1] = t140()
    [D] PutI(136:I8x8)[t139,1] = 0x01()
    [D] PutI(136:I8x8)[t139,0] = 0x00()
    [D] PutI(72:F64x8)[t161,0] = t162()
    [D] PutI(136:I8x8)[t161,0] = 0x01()
    v32 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t177,0] = 0x00()
    for (; v243; n += 1)
    {
        v243 -= 1;
        *(ptr13) = *(n);
        ptr13 += 1;
    }
    v244 = v240 - -3;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v245 = v244 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v245 = v244 - 1;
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
    [D] PutI(72:F64x8)[t9,0] = t10()
    [D] PutI(136:I8x8)[t9,0] = 0x01()
    [D] PutI(136:I8x8)[t25,0] = 0x00()
    i0 = sub_451820();
    ptr14 = &v40;
    for (v248 = 16; v248; i0 += 1)
    {
        v248 -= 1;
        *((unsigned int *)&ptr14[0]) = *(i0);
        ptr14 += 1;
    }
    i1 = sub_4527c0(&v28, &v40, ptr);
    ptr15 = &v40;
    for (v251 = 16; v251; i1 += 1)
    {
        v251 -= 1;
        *((unsigned int *)&ptr15[0]) = *(i1);
        ptr15 += 1;
    }
    v252 = v245 - 0;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v253 = v252 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v253 = v252 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v254 = v253 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v255 = v254 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v255 = v254 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v256 = v255 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v257 = v256 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v257 = v256 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v258 = v257 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v259 = v258 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v259 = v258 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t10,0] = t11()
    [D] PutI(136:I8x8)[t10,0] = 0x01()
    [D] PutI(72:F64x8)[t27,0] = t30()
    [D] PutI(136:I8x8)[t27,0] = 0x01()
    [D] PutI(72:F64x8)[t36,0] = t37()
    [D] PutI(136:I8x8)[t36,0] = 0x01()
    [D] PutI(72:F64x8)[t55,0] = t56()
    [D] PutI(136:I8x8)[t55,0] = 0x01()
    v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t71,0] = 0x00()
    [D] PutI(72:F64x8)[t85,0] = t88()
    [D] PutI(136:I8x8)[t85,0] = 0x01()
    [D] PutI(72:F64x8)[t94,0] = t95()
    [D] PutI(136:I8x8)[t94,0] = 0x01()
    i2 = &v28;
    ptr16 = &v38;
    v262 = 6;
    [D] PutI(72:F64x8)[t117,0] = t118()
    [D] PutI(136:I8x8)[t117,0] = 0x01()
    v30 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t133,0] = 0x00()
    [D] PutI(72:F64x8)[t140,1] = t141()
    [D] PutI(136:I8x8)[t140,1] = 0x01()
    [D] PutI(136:I8x8)[t140,0] = 0x00()
    [D] PutI(72:F64x8)[t162,0] = t163()
    [D] PutI(136:I8x8)[t162,0] = 0x01()
    v32 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t178,0] = 0x00()
    for (; v262; i2 += 1)
    {
        v262 -= 1;
        *(ptr16) = *(i2);
        ptr16 += 1;
    }
    v45 = *((unsigned int *)((void*)&v28 + 4));
    v44 = v28;
    v47 = *((unsigned int *)((void*)&v30 + 4));
    v46 = v30;
    v49 = *((unsigned int *)((void*)&v32 + 4));
    v48 = v32;
    v263 = v259 - -1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v264 = v263 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v264 = v263 - 1;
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
    v265 = v264 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v266 = v265 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v266 = v265 - 1;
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
    [D] PutI(72:F64x8)[t68,1] = t69()
    [D] PutI(136:I8x8)[t68,1] = 0x01()
    [D] PutI(136:I8x8)[t68,0] = 0x00()
    v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t94,0] = 0x00()
    [D] PutI(72:F64x8)[t105,0] = t108()
    [D] PutI(136:I8x8)[t105,0] = 0x01()
    [D] PutI(72:F64x8)[t118,0] = t119()
    [D] PutI(136:I8x8)[t118,0] = 0x01()
    [D] PutI(72:F64x8)[t132,0] = t135()
    [D] PutI(136:I8x8)[t132,0] = 0x01()
    [D] PutI(72:F64x8)[t145,0] = t146()
    [D] PutI(136:I8x8)[t145,0] = 0x01()
    [D] PutI(72:F64x8)[t157,1] = t158()
    [D] PutI(136:I8x8)[t157,1] = 0x01()
    [D] PutI(136:I8x8)[t157,0] = 0x00()
    v29 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t183,0] = 0x00()
    [D] PutI(72:F64x8)[t194,0] = t197()
    [D] PutI(136:I8x8)[t194,0] = 0x01()
    [D] PutI(72:F64x8)[t207,0] = t208()
    [D] PutI(136:I8x8)[t207,0] = 0x01()
    [D] PutI(72:F64x8)[t221,0] = t224()
    [D] PutI(136:I8x8)[t221,0] = 0x01()
    [D] PutI(72:F64x8)[t234,0] = t235()
    [D] PutI(136:I8x8)[t234,0] = 0x01()
    [D] PutI(72:F64x8)[t250,1] = t251()
    [D] PutI(136:I8x8)[t250,1] = 0x01()
    [D] PutI(136:I8x8)[t250,0] = 0x00()
    v30 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t276,0] = 0x00()
    v8 = v28;
    v9 = v29;
    v10 = v30;
    [D] PutI(72:F64x8)[t301,0] = t304()
    [D] PutI(136:I8x8)[t301,0] = 0x01()
    [D] PutI(72:F64x8)[t314,0] = t315()
    [D] PutI(136:I8x8)[t314,0] = 0x01()
    [D] PutI(72:F64x8)[t328,0] = t331()
    [D] PutI(136:I8x8)[t328,0] = 0x01()
    [D] PutI(72:F64x8)[t341,0] = t342()
    [D] PutI(136:I8x8)[t341,0] = 0x01()
    [D] PutI(72:F64x8)[t353,1] = t354()
    [D] PutI(136:I8x8)[t353,1] = 0x01()
    [D] PutI(136:I8x8)[t353,0] = 0x00()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t379,0] = 0x00()
    [D] PutI(72:F64x8)[t390,0] = t393()
    [D] PutI(136:I8x8)[t390,0] = 0x01()
    [D] PutI(72:F64x8)[t403,0] = t404()
    [D] PutI(136:I8x8)[t403,0] = 0x01()
    [D] PutI(72:F64x8)[t417,0] = t420()
    [D] PutI(136:I8x8)[t417,0] = 0x01()
    [D] PutI(72:F64x8)[t430,0] = t431()
    [D] PutI(136:I8x8)[t430,0] = 0x01()
    [D] PutI(72:F64x8)[t442,1] = t443()
    [D] PutI(136:I8x8)[t442,1] = 0x01()
    [D] PutI(136:I8x8)[t442,0] = 0x00()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t468,0] = 0x00()
    [D] PutI(72:F64x8)[t479,0] = t482()
    [D] PutI(136:I8x8)[t479,0] = 0x01()
    [D] PutI(72:F64x8)[t492,0] = t493()
    [D] PutI(136:I8x8)[t492,0] = 0x01()
    [D] PutI(72:F64x8)[t506,0] = t509()
    [D] PutI(136:I8x8)[t506,0] = 0x01()
    [D] PutI(72:F64x8)[t519,0] = t520()
    [D] PutI(136:I8x8)[t519,0] = 0x01()
    [D] PutI(72:F64x8)[t533,1] = t534()
    [D] PutI(136:I8x8)[t533,1] = 0x01()
    [D] PutI(136:I8x8)[t533,0] = 0x00()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t559,0] = 0x00()
    v8 = v4;
    v9 = v5;
    v10 = v6;
    [D] PutI(72:F64x8)[t584,0] = t587()
    [D] PutI(136:I8x8)[t584,0] = 0x01()
    [D] PutI(72:F64x8)[t597,0] = t598()
    [D] PutI(136:I8x8)[t597,0] = 0x01()
    [D] PutI(72:F64x8)[t611,0] = t614()
    [D] PutI(136:I8x8)[t611,0] = 0x01()
    [D] PutI(72:F64x8)[t624,0] = t625()
    [D] PutI(136:I8x8)[t624,0] = 0x01()
    [D] PutI(72:F64x8)[t639,1] = t640()
    [D] PutI(136:I8x8)[t639,1] = 0x01()
    [D] PutI(136:I8x8)[t639,0] = 0x00()
    [D] PutI(72:F64x8)[t661,0] = t664()
    [D] PutI(136:I8x8)[t661,0] = 0x01()
    [D] PutI(72:F64x8)[t674,0] = t675()
    [D] PutI(136:I8x8)[t674,0] = 0x01()
    v28 = v41;
    [D] PutI(72:F64x8)[t692,1] = t693()
    [D] PutI(136:I8x8)[t692,1] = 0x01()
    [D] PutI(136:I8x8)[t692,0] = 0x00()
    v29 = v42;
    [D] PutI(72:F64x8)[t720,0] = t721()
    [D] PutI(136:I8x8)[t720,0] = 0x01()
    v30 = v43;
    v25 = v28;
    v26 = v29;
    v27 = v30;
    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t755,0] = 0x00()
    [D] PutI(72:F64x8)[t766,0] = t769()
    [D] PutI(136:I8x8)[t766,0] = 0x01()
    [D] PutI(72:F64x8)[t779,0] = t780()
    [D] PutI(136:I8x8)[t779,0] = 0x01()
    [D] PutI(72:F64x8)[t793,0] = t796()
    [D] PutI(136:I8x8)[t793,0] = 0x01()
    [D] PutI(72:F64x8)[t806,0] = t807()
    [D] PutI(136:I8x8)[t806,0] = 0x01()
    [D] PutI(72:F64x8)[t818,1] = t819()
    [D] PutI(136:I8x8)[t818,1] = 0x01()
    [D] PutI(136:I8x8)[t818,0] = 0x00()
    [D] PutI(72:F64x8)[t840,0] = t843()
    [D] PutI(136:I8x8)[t840,0] = 0x01()
    [D] PutI(72:F64x8)[t853,0] = t854()
    [D] PutI(136:I8x8)[t853,0] = 0x01()
    [D] PutI(72:F64x8)[t865,1] = t866()
    [D] PutI(136:I8x8)[t865,1] = 0x01()
    [D] PutI(136:I8x8)[t865,0] = 0x00()
    v267 = v266 - -1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v268 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v269 = v267 + 1;
    }
    else
    {
        v268 = CmpF(nan, 0) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v269 = v267 + 1;
    }
    [D] PutI(72:F64x8)[t12,0] = t13()
    [D] PutI(136:I8x8)[t12,0] = 0x01()
    [D] PutI(136:I8x8)[t12,0] = 0x00()
    [D] PutI(72:F64x8)[t24,0] = t25()
    [D] PutI(136:I8x8)[t24,0] = 0x01()
    [D] PutI(136:I8x8)[t24,0] = 0x00()
    v270 = v269 + 2;
    if (((char)((((unsigned short)v269 & 7) * 0x800 | (unsigned short)v268 & 0x4700) >> 8) & 1))
    {
        v271 = v270 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v272 = v271 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v272 = v271 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
        v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t17,0] = 0x00()
        v270 = v272 + 1;
    }
    if (v7 > -0x80000000 && v16 < 0xbf800000 && v16 < 0x3f800000)
    {
        v16 = 0;
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v12 = 0;
        v8 = v28;
        v9 = v29;
        v10 = v30;
        *(p) = *(p) & 4294959101;
    }
    if (v12 && !v14)
    {
        v273 = v270 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v274 = v273 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v274 = v273 - 1;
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
        v275 = v274 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v276 = v275 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v276 = v275 - 1;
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
        [D] PutI(72:F64x8)[t7,1] = t8()
        [D] PutI(136:I8x8)[t7,1] = 0x01()
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        [D] PutI(72:F64x8)[t29,0] = t32()
        [D] PutI(136:I8x8)[t29,0] = 0x01()
        [D] PutI(72:F64x8)[t42,0] = t43()
        [D] PutI(136:I8x8)[t42,0] = 0x01()
        [D] PutI(72:F64x8)[t54,1] = t55()
        [D] PutI(136:I8x8)[t54,1] = 0x01()
        [D] PutI(136:I8x8)[t54,0] = 0x00()
        v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t92,0] = 0x00()
        if (!((char)(((v276 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0xc0400000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) && v28 < 0x40400000)
            *(p) = *(p) & 4294959101;
    }
    *(ptr3) = v8;
    ptr3[1] = v9;
    ptr3[2] = v10;
    *(ptr20) = v16;
    ptr7 = a4;
    idx9 = &ptr10->field_c8;
    ptr7[0] = v19;
    ptr7[1] = v20;
    ptr7[2] = v21;
    *(addr) = *((int *)&idx9->padding_0[0]);
    i3 = &v40;
    addr[1] = *((int *)&idx9->padding_0[4]);
    addr[2] = *((int *)&idx9->padding_0[8]);
    addr[1] = v15;
    for (v281 = 16; v281; i3 += 1)
    {
        v281 -= 1;
        *((char [4])cur) = *(i3);
        cur += 1;
    }
    return v15;
}
