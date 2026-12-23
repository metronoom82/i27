// flamer_render @ 0x46d3d0 size=2922
typedef struct struct_5 {
    char padding_0[8];
    unsigned short field_8;
} struct_5;

typedef struct struct_3 {
    char padding_0[4];
    struct struct_0 *field_4;
    struct struct_1 *field_8;
    struct struct_2 *field_c;
    char padding_10[4];
    int field_14;
    struct struct_4 *field_18;
    char padding_1c[8];
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    struct struct_0 *field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    char padding_44[4];
    unsigned int field_48;
    char field_4c;
    char padding_4d[59];
    unsigned int field_88;
    char field_8c;
} struct_3;

typedef struct struct_0 {
    char padding_0[8];
    unsigned short field_8;
} struct_0;

typedef struct struct_1 {
    char padding_0[8];
    unsigned short field_8;
} struct_1;

typedef struct struct_2 {
    char padding_0[24];
    unsigned int field_18;
} struct_2;

typedef struct struct_6 {
    unsigned int field_0;
    struct struct_7 *field_4;
    struct struct_8 *field_8;
    unsigned int field_c;
    unsigned int field_10;
    char padding_14[8];
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    unsigned int field_58;
    unsigned int field_5c;
    unsigned int field_60;
    unsigned int field_64;
    unsigned int field_68;
    unsigned int field_6c;
    unsigned int field_70;
    unsigned int field_74;
    unsigned int field_78;
} struct_6;

typedef struct struct_9 {
    unsigned int field_0;
    struct struct_10 *field_4;
    struct struct_11 *field_8;
    unsigned int field_c;
    unsigned int field_10;
    char padding_14[8];
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    unsigned int field_58;
    unsigned int field_5c;
    unsigned int field_60;
} struct_9;

typedef struct struct_4 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_4;

typedef struct struct_7 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_7;

typedef struct struct_8 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_8;

typedef struct struct_10 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_10;

typedef struct struct_11 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_11;

extern unsigned int g_4dca38;
extern unsigned int g_4dca60;
extern unsigned int g_4dca88[2];
extern unsigned int g_4dcaa0[2];
extern unsigned int g_4dcaa4;
extern unsigned int g_4dcaa8;
extern unsigned int g_4dcaac;
extern unsigned int g_4dcab0;
extern unsigned int g_4dcab4;
extern unsigned int g_4dcab8;
extern unsigned int g_4dcabc;
extern unsigned int g_4dcac0;
extern unsigned int g_4dcac4;
extern unsigned int g_4dcac8;
extern unsigned int g_4dcacc;
extern unsigned int g_4dcb34[4];
extern unsigned int g_4dcb78[4];
extern unsigned int g_4dcbbc[4];
extern unsigned int g_4dcbdc[4];
extern unsigned int g_4dcbe0[4];
extern struct_3 *g_4dcdac;
extern unsigned int g_5771f8[4];
extern int g_58dcb0;

struct_5 * sub_46d3d0(int a0)
{
    unsigned int v100;  // ftop
    unsigned int v101;  // ftop
    unsigned int *iter;  // edi
    unsigned int v198;  // ecx
    unsigned int v199;  // eax
    unsigned int v200;  // eax
    unsigned int v201;  // eax
    unsigned int idx25[4];  // ecx
    unsigned int v203[4];  // edx
    unsigned int v204;  // esi
    unsigned int v205;  // ftop
    unsigned int v206;  // ftop
    unsigned int cur[2];  // edi
    unsigned int v109;  // ecx
    struct_6 *ptr18;  // eax
    struct_6 *p;  // ecx
    struct_6 *ptr4;  // edx
    unsigned int idx6[3];  // eax
    struct_6 *ptr5;  // edx
    struct_6 *ptr6;  // edx
    unsigned int idx9[3];  // ebp
    struct_6 *ptr7;  // edx
    struct_6 *ptr8;  // edx
    unsigned int idx13[3];  // eax
    unsigned int v110;  // ftop
    struct_6 *ptr9;  // edx
    struct_6 *ptr10;  // edx
    unsigned int idx16[3];  // eax
    struct_6 *ptr11;  // edx
    unsigned int v222;  // ebp
    unsigned int v223;  // ftop
    unsigned int v224;  // ftop
    struct_6 *node;  // edx
    unsigned int i4;  // ebp
    unsigned int v111;  // ftop
    unsigned int v228;  // ebp
    struct_9 *ptr19;  // eax
    struct_9 *addr;  // ecx
    struct_9 *ptr12;  // esi
    unsigned int idx18[3];  // edx
    struct_9 *ptr13;  // esi
    unsigned int idx30[6];  // edx
    struct_9 *ptr14;  // esi
    unsigned int idx21[6];  // edx
    struct_9 *ptr15;  // esi
    unsigned int v112;  // ftop
    struct_9 *ptr16;  // esi
    unsigned int idx24[9];  // edx
    struct_9 *ptr17;  // esi
    unsigned int v241;  // ftop
    unsigned int v242;  // ftop
    struct_9 *ptr23;  // edx
    unsigned int v244;  // esi
    unsigned int v245;  // esi
    unsigned int v247;  // esi
    unsigned int v113;  // ftop
    unsigned int *k;  // esi
    char ptr24[4];  // edi
    int flag;  // ebp
    unsigned int v117;  // ecx
    unsigned int *i1;  // esi
    char ptr25[4];  // edi
    unsigned int v120;  // ecx
    unsigned int v121;  // ftop
    unsigned int v122;  // ftop
    unsigned int v123;  // ftop
    unsigned int v124;  // ftop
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
    unsigned int v135;  // ftop
    unsigned int v136;  // ftop
    unsigned int v137;  // ftop
    struct_3 *v102;  // ebx
    unsigned int v138;  // ftop
    unsigned int v139;  // ftop
    unsigned int v140;  // ftop
    unsigned int v141;  // ftop
    unsigned int v142;  // ftop
    unsigned int v143;  // ftop
    unsigned int v144;  // ftop
    unsigned int v145;  // ftop
    unsigned int v146;  // ftop
    unsigned int v147;  // ftop
    struct_3 *ptr;  // ebx
    unsigned int v148;  // ftop
    unsigned int v149;  // ftop
    unsigned int v150;  // ftop
    unsigned int v151;  // ftop
    unsigned int v152;  // ftop
    unsigned int v153;  // ftop
    unsigned int v154;  // ftop
    unsigned int v155;  // ftop
    unsigned int v156;  // ftop
    unsigned int v157;  // ftop
    struct_0 *v104;  // eax
    char i2[4];  // esi
    unsigned int v159;  // ecx
    char ptr26[4];  // edi
    unsigned int v161;  // eax
    unsigned int v162;  // ftop
    unsigned int v163;  // ftop
    unsigned int v164;  // ftop
    unsigned int v165;  // ftop
    unsigned int v166;  // ftop
    unsigned int v167;  // ftop
    unsigned int *i;  // eax
    unsigned int v168;  // ftop
    unsigned int v169;  // ftop
    unsigned int v170;  // ftop
    unsigned int v171;  // ftop
    unsigned int v172;  // ftop
    unsigned int v173;  // ftop
    unsigned int v174;  // ftop
    unsigned int ptr20;  // eax
    unsigned int v176;  // ftop
    unsigned int v177;  // ftop
    char ptr27[4];  // edi
    unsigned int v178;  // ftop
    unsigned int v179;  // ftop
    unsigned int v180;  // ftop
    unsigned int v181;  // ftop
    unsigned int v182;  // ftop
    unsigned int v183;  // ftop
    unsigned int v184;  // ftop
    unsigned int v185;  // ftop
    unsigned int v186;  // ftop
    unsigned int v187;  // ftop
    unsigned int v107;  // ecx
    unsigned int v188;  // ftop
    unsigned int v189;  // ftop
    unsigned int v190;  // ftop
    unsigned int v191;  // ftop
    unsigned int v192;  // ftop
    char m[4];  // esi
    unsigned int ptr28;  // edi
    unsigned int v195;  // ecx
    char n[4];  // esi
    unsigned int ptr29;  // edi
    char v0;  // [bp-0x1e8]
    unsigned int v1;  // [bp-0x1e4]
    unsigned int v2;  // [bp-0x1e0]
    struct_1 *v3;  // [bp-0x1dc]
    int v4;  // [bp-0x1c8]
    int v5;  // [bp-0x1c4]
    int v6;  // [bp-0x1c0]
    int v7;  // [bp-0x1bc]
    unsigned int v8;  // [bp-0x1b8]
    unsigned int v9[4];  // [bp-0x1b4], Other Possible Types: unsigned int
    unsigned int idx27[4];  // [bp-0x1b0], Other Possible Types: unsigned int
    unsigned int v11[4];  // [bp-0x1ac], Other Possible Types: unsigned int
    int v12;  // [bp-0x1a8], Other Possible Types: unsigned int
    unsigned int choice;  // [bp-0x1a4]
    unsigned int v14;  // [bp-0x1a0]
    struct_5 *v15;  // [bp-0x19c], Other Possible Types: unsigned int
    unsigned int v16[4];  // [bp-0x198]
    unsigned int v17;  // [bp-0x194]
    unsigned int v18;  // [bp-0x190]
    unsigned int v19;  // [bp-0x18c]
    unsigned int v20;  // [bp-0x188]
    unsigned int v21;  // [bp-0x184]
    unsigned int v22;  // [bp-0x180]
    unsigned int v23;  // [bp-0x17c]
    unsigned int v24;  // [bp-0x178]
    unsigned int v25;  // [bp-0x174]
    unsigned int v26;  // [bp-0x170]
    unsigned int v27;  // [bp-0x16c]
    unsigned int v28;  // [bp-0x168]
    unsigned int v29;  // [bp-0x164]
    unsigned int v30;  // [bp-0x160]
    unsigned int v31;  // [bp-0x15c]
    unsigned int v32;  // [bp-0x158]
    unsigned int v33;  // [bp-0x154]
    unsigned int v34;  // [bp-0x150]
    unsigned int v35;  // [bp-0x14c]
    unsigned int v36;  // [bp-0x148]
    unsigned int v37;  // [bp-0x144]
    unsigned int v38;  // [bp-0x140]
    unsigned int v39;  // [bp-0x13c]
    unsigned int v40;  // [bp-0x138]
    unsigned int v41;  // [bp-0x134]
    unsigned int v42;  // [bp-0x130]
    unsigned int v43;  // [bp-0x12c]
    unsigned int v44;  // [bp-0x128]
    unsigned int v45;  // [bp-0x124]
    unsigned int v46;  // [bp-0x120]
    unsigned int v47;  // [bp-0x11c]
    unsigned int v48;  // [bp-0x118]
    unsigned int v49;  // [bp-0x110]
    unsigned int v50;  // [bp-0x10c]
    unsigned int v51;  // [bp-0x108]
    int v52;  // [bp-0x104]
    unsigned int v53;  // [bp-0x100]
    unsigned int v54;  // [bp-0xfc]
    unsigned int v55;  // [bp-0xf8]
    char v56;  // [bp-0xf4], Other Possible Types: unsigned long
    unsigned long v57;  // [bp-0xf4]
    unsigned int v58;  // [bp-0xec]
    unsigned int v59;  // [bp-0xec]
    unsigned int v60;  // [bp-0xe8]
    unsigned int v61;  // [bp-0xe8]
    unsigned int v62;  // [bp-0xe4]
    unsigned int v63;  // [bp-0xe4]
    unsigned int v64;  // [bp-0xe0]
    unsigned int v65;  // [bp-0xe0]
    unsigned int v66;  // [bp-0xdc]
    unsigned int v67;  // [bp-0xdc]
    unsigned int v68;  // [bp-0xd8]
    unsigned int v69;  // [bp-0xd8]
    unsigned int v70;  // [bp-0xd4]
    unsigned int v71;  // [bp-0xd4]
    unsigned int v72;  // [bp-0xd0]
    unsigned int v73;  // [bp-0xcc]
    unsigned int v74;  // [bp-0xc8]
    unsigned int v75;  // [bp-0xc4]
    unsigned int v76;  // [bp-0xc0]
    unsigned int v77;  // [bp-0xbc]
    unsigned int v78;  // [bp-0xb8]
    unsigned int v79;  // [bp-0xb4]
    unsigned int v80;  // [bp-0xb0]
    int v81;  // [bp-0xac]
    unsigned int v82;  // [bp-0xac]
    int v83;  // [bp-0xa8]
    unsigned int v84;  // [bp-0xa8]
    int v85;  // [bp-0xa4]
    unsigned int v86;  // [bp-0xa4]
    int v87;  // [bp-0xa0]
    int v88;  // [bp-0xa0]
    unsigned int v89;  // [bp-0x9c], Other Possible Types: unsigned long
    unsigned long v90;  // [bp-0x9c]
    unsigned int v91;  // [bp-0x8c]
    char v92;  // [bp-0x80]
    unsigned int v93;  // [bp-0x68]
    unsigned int v94;  // [bp-0x64]
    unsigned int v95;  // [bp-0x60]
    double v96;  // [bp-0x58], Other Possible Types: unsigned long
    double v97;  // [bp-0x50], Other Possible Types: unsigned long
    double v98;  // [bp-0x48], Other Possible Types: unsigned long
    char v99;  // [bp-0x40]

    sub_450f30(v4, v5, v6, v7);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v21 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v101 = v100 + 1;
    }
    else
    {
        v21 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v101 = v100 + 1;
    }
    v102 = g_4dcdac;
    do
    {
        ptr = v102;
        if (ptr->field_4 && (ptr->field_4->field_8 || ptr->field_8->field_8))
            sub_46df40(ptr);
        v104 = ptr->field_4;
        if (v104 && ptr->field_18 != *((int *)&ptr->padding_1c[0]))
        {
            i = sub_42e6d0(&v99, v104, 0);
            ptr27 = &v92;
            for (v107 = 16; v107; i += 1)
            {
                v107 -= 1;
                *((unsigned int *)&ptr27[0]) = *(i);
                ptr27 += 1;
            }
            iter = &v89;
            v22 = v93;
            v23 = v94;
            v109 = 7;
            for (v24 = v95; v109; iter += 1)
            {
                v109 -= 1;
                *(iter) = 0;
            }
            v110 = v101 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v111 = v110 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v111 = v110 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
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
            v9 = 0xffffffff;
            [D] PutI(72:F64x8)[t30,0] = t31()
            [D] PutI(136:I8x8)[t30,0] = 0x01()
            v8 = 0x3f800000;
            v11 = 0;
            v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t57,0] = 0x00()
            [D] PutI(72:F64x8)[t66,0] = t69()
            [D] PutI(136:I8x8)[t66,0] = 0x01()
            [D] PutI(72:F64x8)[t77,0] = t78()
            [D] PutI(136:I8x8)[t77,0] = 0x01()
            [D] PutI(72:F64x8)[t94,0] = t95()
            [D] PutI(136:I8x8)[t94,0] = 0x01()
            [D] PutI(72:F64x8)[t106,1] = t107()
            [D] PutI(136:I8x8)[t106,1] = 0x01()
            [D] PutI(136:I8x8)[t106,0] = 0x00()
            v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t132,0] = 0x00()
            v101 = v113 + 2;
            [D] PutI(72:F64x8)[t143,0] = t146()
            [D] PutI(136:I8x8)[t143,0] = 0x01()
            v72 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t163,0] = 0x00()
            [D] PutI(72:F64x8)[t174,0] = t177()
            [D] PutI(136:I8x8)[t174,0] = 0x01()
            v73 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t190,0] = 0x00()
            [D] PutI(72:F64x8)[t201,0] = t204()
            [D] PutI(136:I8x8)[t201,0] = 0x01()
            v74 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t217,0] = 0x00()
            v17 = v72;
            k = &g_4dca38;
            ptr24 = &v56;
            v18 = v73;
            flag = 0;
            v19 = v74;
            v117 = 9;
            idx27 = ptr->field_18;
            for (v15 = 0; v117; k += 1)
            {
                v117 -= 1;
                *((unsigned int *)&ptr24[0]) = *(k);
                ptr24 += 1;
            }
            v37 = v93;
            v39 = v95;
            v52 = 0x3f800000;
            v90 = v89;
            v57 = v56;
            v59 = v58;
            v63 = v62;
            v65 = v64;
            v61 = v60;
            v69 = v68;
            v71 = v70;
            v67 = v66;
            do
            {
                sub_452740(140 + 0x24 * idx27 + (char *)ptr, &v57, 3, &v92);
                i1 = (!v15 ? &g_4dca38 : &g_4dca60);
                ptr25 = &v57;
                for (v120 = 9; v120; i1 += 1)
                {
                    v120 -= 1;
                    *((unsigned int *)&ptr25[0]) = *(i1);
                    ptr25 += 1;
                }
                v121 = v101 - 1;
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
                flag += 1;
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
                    v38 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v123 = v122 + 1;
                }
                else
                {
                    v38 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v123 = v122 + 1;
                }
                v124 = v123 - 1;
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
                v43 = v37;
                v44 = v38;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v126 = v125 + 1;
                }
                else
                {
                    v11 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v126 = v125 + 1;
                }
                v127 = v126 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v128 = v127 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v128 = v127 - 1;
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
                v45 = v39;
                v25 = v57;
                v26 = *((unsigned int *)((void*)&v57 + 4));
                v27 = v59;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v25 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v129 = v128 + 1;
                }
                else
                {
                    v25 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v129 = v128 + 1;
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
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v26 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v132 = v131 + 1;
                }
                else
                {
                    v26 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v132 = v131 + 1;
                }
                v133 = v132 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v134 = v133 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v134 = v133 - 1;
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
                    v27 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v135 = v134 + 1;
                }
                else
                {
                    v27 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v135 = v134 + 1;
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
                v57 = v25;
                (&v57)[1] = v26;
                v59 = v27;
                v28 = v61;
                v29 = v63;
                v30 = v65;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v28 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v138 = v137 + 1;
                }
                else
                {
                    v28 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v138 = v137 + 1;
                }
                v139 = v138 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v140 = v139 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v140 = v139 - 1;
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
                    v141 = v140 + 1;
                }
                else
                {
                    v29 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v141 = v140 + 1;
                }
                v142 = v141 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v143 = v142 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v143 = v142 - 1;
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
                    v144 = v143 + 1;
                }
                else
                {
                    v30 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v144 = v143 + 1;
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
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                v61 = v28;
                v63 = v29;
                v65 = v30;
                v31 = v67;
                v32 = v69;
                v33 = v71;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v31 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v147 = v146 + 1;
                }
                else
                {
                    v31 = nan;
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
                    v32 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v150 = v149 + 1;
                }
                else
                {
                    v32 = nan;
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
                    v33 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v153 = v152 + 1;
                }
                else
                {
                    v33 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v153 = v152 + 1;
                }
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
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                v67 = v31;
                v69 = v32;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v156 = v155 + 1;
                }
                else
                {
                    v8 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v156 = v155 + 1;
                }
                v71 = v33;
                v49 = v17;
                v50 = v18;
                v51 = v19;
                if (flag > 1)
                {
                    *((unsigned short *)&(&v90)[1]) = 4;
                    v90 = ptr->field_8;
                    v12 = ptr->field_40;
                    choice = 0;
                    v157 = v156 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v156 = v157 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v156 = v157 - 1;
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
                    v91 = sub_496690();
                    if (!v91)
                        v91 = 1;
                    i2 = &v90;
                    v159 = 7;
                    for (ptr26 = &v0; v159; i2 += 1)
                    {
                        v159 -= 1;
                        *(ptr26) = *(i2);
                        ptr26 += 1;
                    }
                    v161 = sub_46a6d0(v49, v50, v51, v52, v81, v83, v85, v87);
                    if (flag > 1)
                    {
                        if (ptr->field_88 == 1)
                        {
                            if (!v15 && !v161)
                            {
                                v162 = v156 - 1;
                                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                                {
                                    v163 = v162 - 1;
                                    [D] PutI(72:F64x8)[t3,0] = t6()
                                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                                }
                                else
                                {
                                    v163 = v162 - 1;
                                    [D] PutI(72:F64x8)[t3,0] = t6()
                                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                                }
                                v12 = flag;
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
                                [D] PutI(72:F64x8)[t49,0] = t50()
                                [D] PutI(136:I8x8)[t49,0] = 0x01()
                                [D] PutI(72:F64x8)[t68,0] = t69()
                                [D] PutI(136:I8x8)[t68,0] = 0x01()
                                [D] PutI(72:F64x8)[t80,0] = t81()
                                [D] PutI(136:I8x8)[t80,0] = 0x01()
                                [D] PutI(72:F64x8)[t94,0] = t97()
                                [D] PutI(136:I8x8)[t94,0] = 0x01()
                                [D] PutI(72:F64x8)[t107,0] = t108()
                                [D] PutI(136:I8x8)[t107,0] = 0x01()
                                [D] PutI(72:F64x8)[t121,0] = t124()
                                [D] PutI(136:I8x8)[t121,0] = 0x01()
                                [D] PutI(72:F64x8)[t134,0] = t135()
                                [D] PutI(136:I8x8)[t134,0] = 0x01()
                                [D] PutI(72:F64x8)[t148,0] = t151()
                                [D] PutI(136:I8x8)[t148,0] = 0x01()
                                [D] PutI(72:F64x8)[t161,0] = t162()
                                [D] PutI(136:I8x8)[t161,0] = 0x01()
                                [D] PutI(72:F64x8)[t175,0] = t178()
                                [D] PutI(136:I8x8)[t175,0] = 0x01()
                                [D] PutI(72:F64x8)[t187,0] = t190()
                                [D] PutI(136:I8x8)[t187,0] = 0x01()
                                [D] PutI(72:F64x8)[t199,0] = t202()
                                [D] PutI(136:I8x8)[t199,0] = 0x01()
                                v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t215,0] = 0x00()
                                [D] PutI(72:F64x8)[t227,0] = t231()
                                [D] PutI(136:I8x8)[t227,0] = 0x01()
                                [D] PutI(72:F64x8)[t227,1] = t224()
                                [D] PutI(136:I8x8)[t227,1] = 0x01()
                                [D] PutI(72:F64x8)[t242,0] = t243()
                                [D] PutI(136:I8x8)[t242,0] = 0x01()
                                v53 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t265,0] = 0x00()
                                [D] PutI(72:F64x8)[t274,0] = t275()
                                [D] PutI(136:I8x8)[t274,0] = 0x01()
                                v54 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t297,0] = 0x00()
                                [D] PutI(72:F64x8)[t308,0] = t309()
                                [D] PutI(136:I8x8)[t308,0] = 0x01()
                                v55 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t326,0] = 0x00()
                                [D] PutI(72:F64x8)[t337,0] = t340()
                                [D] PutI(136:I8x8)[t337,0] = 0x01()
                                [D] PutI(72:F64x8)[t348,0] = t349()
                                [D] PutI(136:I8x8)[t348,0] = 0x01()
                                v34 = v53;
                                v35 = v54;
                                v36 = v55;
                                [D] PutI(72:F64x8)[t385,0] = t388()
                                [D] PutI(136:I8x8)[t385,0] = 0x01()
                                [D] PutI(72:F64x8)[t396,0] = t397()
                                [D] PutI(136:I8x8)[t396,0] = 0x01()
                                v35 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t419,0] = 0x00()
                                [D] PutI(72:F64x8)[t431,0] = t435()
                                [D] PutI(136:I8x8)[t431,0] = 0x01()
                                [D] PutI(72:F64x8)[t431,3] = t428()
                                [D] PutI(136:I8x8)[t431,3] = 0x01()
                                [D] PutI(72:F64x8)[t448,0] = t449()
                                [D] PutI(136:I8x8)[t448,0] = 0x01()
                                v36 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t466,0] = 0x00()
                                [D] PutI(72:F64x8)[t478,0] = t482()
                                [D] PutI(136:I8x8)[t478,0] = 0x01()
                                [D] PutI(72:F64x8)[t478,2] = t475()
                                [D] PutI(136:I8x8)[t478,2] = 0x01()
                                [D] PutI(72:F64x8)[t495,0] = t496()
                                [D] PutI(136:I8x8)[t495,0] = 0x01()
                                v75 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t513,0] = 0x00()
                                [D] PutI(72:F64x8)[t524,0] = t527()
                                [D] PutI(136:I8x8)[t524,0] = 0x01()
                                [D] PutI(72:F64x8)[t537,0] = t538()
                                [D] PutI(136:I8x8)[t537,0] = 0x01()
                                v76 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t555,0] = 0x00()
                                [D] PutI(72:F64x8)[t566,0] = t569()
                                [D] PutI(136:I8x8)[t566,0] = 0x01()
                                [D] PutI(72:F64x8)[t579,0] = t580()
                                [D] PutI(136:I8x8)[t579,0] = 0x01()
                                v77 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t597,0] = 0x00()
                                [D] PutI(72:F64x8)[t606,0] = t607()
                                [D] PutI(136:I8x8)[t606,0] = 0x01()
                                [D] PutI(136:I8x8)[t606,0] = 0x00()
                                [D] PutI(72:F64x8)[t618,0] = t619()
                                [D] PutI(136:I8x8)[t618,0] = 0x01()
                                [D] PutI(136:I8x8)[t618,0] = 0x00()
                                v156 = v163 + 1;
                                v43 = v75;
                                v44 = v76;
                                v45 = v77;
                            }
                            else
                            {
                                if (v9 == 0xffffffff)
                                    v9 = idx27;
                                v12 = ptr->field_14 - (char *)idx27;
                                v164 = v156 - 1;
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
                                v12 = ptr->field_14 - (char *)v9;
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
                                v40 = v37;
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
                                v41 = v38;
                                v42 = v39;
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
                                    v14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    v166 = v165 + 1;
                                }
                                else
                                {
                                    v14 = nan;
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    v166 = v165 + 1;
                                }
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
                                    v40 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    v169 = v168 + 1;
                                }
                                else
                                {
                                    v40 = nan;
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    v169 = v168 + 1;
                                }
                                v170 = v169 - 1;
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
                                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                                {
                                    v41 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    v172 = v171 + 1;
                                }
                                else
                                {
                                    v41 = nan;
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
                                    v42 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    v156 = v174 + 1;
                                }
                                else
                                {
                                    v42 = nan;
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    v156 = v174 + 1;
                                }
                                v43 = v40;
                                v44 = v41;
                                v45 = v42;
                                v44 = 1008981770;
                                v3 = g_4dcdac->field_8;
                                ptr20 = &ptr->field_38;
                                v2 = *((int *)(ptr20 + 4));
                                v1 = *((int *)ptr20);
                                sub_4540d0();
                                v15 = 1;
                            }
                        }
                        if (flag != 1)
                            continue;
                    }
                    else
                    {
                        if (flag != 1)
                            continue;
                    }
                }
                else if (!(flag == 1))
                {
                    continue;
                }
                v82 = v49;
                v84 = v50;
                v86 = v51;
                v88 = v52;
                v176 = v156 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v177 = v176 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v177 = v176 - 1;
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
                    v46 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v178 = v177 + 1;
                }
                else
                {
                    v46 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v178 = v177 + 1;
                }
                v179 = v178 - 1;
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
                    v47 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v181 = v180 + 1;
                }
                else
                {
                    v47 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v181 = v180 + 1;
                }
                v182 = v181 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v183 = v182 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v183 = v182 - 1;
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
                    v48 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v184 = v183 + 1;
                }
                else
                {
                    v48 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v184 = v183 + 1;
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
                    v96 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v187 = v186 + 1;
                }
                else
                {
                    v96 = (double)nan;
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v187 = v186 + 1;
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
                v17 = v46;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v97 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v190 = v189 + 1;
                }
                else
                {
                    v97 = (double)nan;
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v190 = v189 + 1;
                }
                v191 = v190 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v192 = v191 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v192 = v191 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                v18 = v47;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v98 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v101 = v192 + 1;
                }
                else
                {
                    v98 = (double)nan;
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v101 = v192 + 1;
                }
                v19 = v48;
                idx27 = *((int *)(0x4 * idx27 + (char *)&g_5771f8[0]));
            } while (ptr->field_14 > flag);
            if (ptr->field_c)
            {
                m = &v92;
                ptr28 = &ptr->field_c->field_18;
                for (v195 = 16; v195; m += 1)
                {
                    v195 -= 1;
                    *((char [4])ptr28) = *(m);
                    ptr28 += 4;
                }
            }
            n = &v92;
            ptr29 = &ptr->field_48;
            for (v198 = 16; v198; n += 1)
            {
                v198 -= 1;
                *((char [4])ptr29) = *(n);
                ptr29 += 4;
            }
            ptr->field_88 = 1;
            sub_452740(g_58dcb0, &ptr->field_8c, ptr->field_14 * 3, a0 + 64);
            v12 = ptr->field_28;
            v14 = ptr->field_2c;
            v20 = ptr->field_30;
            v15 = ptr->field_34;
            ptr->field_28 = ((v12 + 1 ^ v12 + 1 >> 31) - (v12 + 1 >> 31) & 3 ^ v12 + 1 >> 31) - (v12 + 1 >> 31);
            v199 = ptr->field_2c + 1;
            ptr->field_2c = ((v199 ^ v199 >> 31) - (v199 >> 31) & 3 ^ v199 >> 31) - (v199 >> 31);
            v200 = ptr->field_30 + 1;
            ptr->field_30 = ((v200 ^ v200 >> 31) - (v200 >> 31) & 3 ^ v200 >> 31) - (v200 >> 31);
            v201 = &ptr->field_34->padding_0[1];
            v104 = (0 ^ v201 >> 31) - (v201 >> 31);
            ptr->field_34 = v104;
            idx25 = ptr->field_18;
            if (*((int *)&ptr->padding_1c[0]) != idx25)
            {
                do
                {
                    if (*((int *)&ptr->padding_1c[0]) - (char *)idx25 == 1)
                        v203 = g_4dcb34[57 * ptr->field_24 + v12];
                    else
                        v203 = (ptr->field_18 == idx25 ? g_4dcbbc[57 * ptr->field_24 + v20] : g_4dcb78[57 * ptr->field_24 + v14]);
                    v204 = idx25 * 3;
                    v16 = v203;
                    v11 = *((int *)(0x4 * idx25 + (char *)&g_5771f8[0]));
                    v9 = *((int *)(0x4 * idx25 + (char *)&g_5771f8[0])) * 3;
                    v8 = v9 * 12;
                    v205 = v101 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v206 = v205 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v206 = v205 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    [D] PutI(72:F64x8)[t42,0] = t43()
                    [D] PutI(136:I8x8)[t42,0] = 0x01()
                    [D] PutI(72:F64x8)[t54,0] = t55()
                    [D] PutI(136:I8x8)[t54,0] = 0x01()
                    v78 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t72,0] = 0x00()
                    [D] PutI(72:F64x8)[t83,0] = t86()
                    [D] PutI(136:I8x8)[t83,0] = 0x01()
                    [D] PutI(72:F64x8)[t96,0] = t97()
                    [D] PutI(136:I8x8)[t96,0] = 0x01()
                    [D] PutI(72:F64x8)[t110,0] = t111()
                    [D] PutI(136:I8x8)[t110,0] = 0x01()
                    v79 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t128,0] = 0x00()
                    [D] PutI(72:F64x8)[t139,0] = t142()
                    [D] PutI(136:I8x8)[t139,0] = 0x01()
                    [D] PutI(72:F64x8)[t152,0] = t153()
                    [D] PutI(136:I8x8)[t152,0] = 0x01()
                    [D] PutI(72:F64x8)[t173,0] = t174()
                    [D] PutI(136:I8x8)[t173,0] = 0x01()
                    v80 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t191,0] = 0x00()
                    v101 = v206 + 1;
                    v104 = sub_43d180();
                    if (v104 <= NULL)
                    {
                        cur = &g_4dca88[0];
                        do
                        {
                            ptr18 = sub_48e060();
                            ptr18->field_c = 8;
                            ptr18->field_0 = 4;
                            p = ptr18;
                            p->field_8 = g_4dcbe0[57 * ptr->field_24];
                            ptr4 = &p->field_1c;
                            p->field_4 = v16;
                            idx6 = (cur[0] + v204) * 12 + g_58dcb0;
                            ptr4->field_0 = idx6[0];
                            ptr4->field_4 = idx6[1];
                            ptr4->field_8 = idx6[2];
                            ptr5 = &p->field_28;
                            ptr5->field_0 = g_4dcab8;
                            ptr5->field_4 = g_4dcabc;
                            ptr5->field_8 = g_4dcac0;
                            ptr6 = &p->field_34;
                            idx9 = (cur[0] + v9) * 12 + g_58dcb0;
                            ptr6->field_0 = idx9[0];
                            ptr6->field_4 = idx9[1];
                            ptr6->field_8 = idx9[2];
                            ptr7 = &p->field_40;
                            ptr7->field_0 = g_4dcac4;
                            ptr7->field_4 = g_4dcac8;
                            ptr7->field_8 = g_4dcacc;
                            ptr8 = &p->field_4c;
                            idx13 = (cur[1] + v9) * 12 + g_58dcb0;
                            ptr8->field_0 = idx13[0];
                            ptr8->field_4 = idx13[1];
                            ptr8->field_8 = idx13[2];
                            ptr9 = &p->field_58;
                            ptr9->field_0 = g_4dcaa0;
                            ptr9->field_4 = g_4dcaa4;
                            ptr9->field_8 = g_4dcaa8;
                            ptr10 = &p->field_64;
                            idx16 = (cur[1] + v204) * 12 + g_58dcb0;
                            ptr10->field_0 = idx16[0];
                            ptr10->field_4 = idx16[1];
                            ptr10->field_8 = idx16[2];
                            ptr11 = &p->field_70;
                            ptr11->field_0 = g_4dcaac;
                            ptr11->field_4 = g_4dcab0;
                            v222 = 3;
                            v223 = v101 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v224 = v223 - 1;
                                [D] PutI(72:F64x8)[t1,0] = t4()
                                [D] PutI(136:I8x8)[t1,0] = 0x01()
                            }
                            else
                            {
                                v224 = v223 - 1;
                                [D] PutI(72:F64x8)[t1,0] = t4()
                                [D] PutI(136:I8x8)[t1,0] = 0x01()
                            }
                            ptr11->field_8 = g_4dcab4;
                            idx27 = p->field_24;
                            node = &p->field_3c;
                            do
                            {
                                i4 = v222;
                                [D] PutI(72:F64x8)[t2,0] = t5()
                                [D] PutI(136:I8x8)[t2,0] = 0x01()
                                [D] PutI(72:F64x8)[t15,0] = t16()
                                [D] PutI(136:I8x8)[t15,0] = 0x01()
                                [D] PutI(136:I8x8)[t9,0] = 0x00()
                                if (((char)((((unsigned short)v224 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                                    idx27 = node->field_0;
                                node = &node->padding_14[4];
                                v228 = i4 - 1;
                                v222 = v228;
                            } while (i4 != 1);
                            [D] PutI(72:F64x8)[t8,0] = t9()
                            [D] PutI(136:I8x8)[t8,0] = 0x01()
                            [D] PutI(136:I8x8)[t8,0] = 0x00()
                            v101 = v224 + 1;
                            cur += 1;
                            p->field_10 = idx27;
                            sub_48db50(idx27);
                        } while (cur < &g_4dcaa0[0]);
                        v16 = *((int *)(228 * ptr->field_24 + 0x4 * v15 + (char *)&g_4dcbdc[0]));
                        ptr19 = sub_48e060();
                        ptr19->field_c = 8;
                        ptr19->field_0 = 3;
                        addr = ptr19;
                        ptr12 = &addr->field_1c;
                        addr->field_8 = g_4dcbe0[57 * ptr->field_24];
                        addr->field_4 = v16;
                        idx18 = g_58dcb0 + v8;
                        ptr12->field_0 = idx18[0];
                        ptr12->field_4 = idx18[1];
                        ptr12->field_8 = idx18[2];
                        ptr13 = &addr->field_28;
                        ptr13->field_0 = g_4dcaa0;
                        ptr13->field_4 = g_4dcaa4;
                        ptr13->field_8 = g_4dcaa8;
                        idx30 = g_58dcb0 + v8;
                        ptr14 = &addr->field_34;
                        idx21 = &idx30[3];
                        ptr14->field_0 = idx30[3];
                        ptr14->field_4 = idx21[1];
                        ptr14->field_8 = idx21[2];
                        ptr15 = &addr->field_40;
                        ptr15->field_0 = g_4dcaac;
                        ptr15->field_4 = g_4dcab0;
                        ptr15->field_8 = g_4dcab4;
                        ptr16 = &addr->field_4c;
                        idx24 = g_58dcb0 + v8 + 24;
                        ptr16->field_0 = idx24[0];
                        ptr16->field_4 = idx24[1];
                        ptr16->field_8 = idx24[2];
                        ptr17 = &addr->field_58;
                        ptr17->field_0 = g_4dcab8;
                        ptr17->field_4 = g_4dcabc;
                        v241 = v101 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v242 = v241 - 1;
                            [D] PutI(72:F64x8)[t1,0] = t4()
                            [D] PutI(136:I8x8)[t1,0] = 0x01()
                        }
                        else
                        {
                            v242 = v241 - 1;
                            [D] PutI(72:F64x8)[t1,0] = t4()
                            [D] PutI(136:I8x8)[t1,0] = 0x01()
                        }
                        ptr17->field_8 = g_4dcac0;
                        ptr23 = &addr->field_3c;
                        v244 = 2;
                        v9 = addr->field_24;
                        do
                        {
                            v245 = v244;
                            [D] PutI(72:F64x8)[t5,0] = t8()
                            [D] PutI(136:I8x8)[t5,0] = 0x01()
                            [D] PutI(72:F64x8)[t18,0] = t19()
                            [D] PutI(136:I8x8)[t18,0] = 0x01()
                            [D] PutI(136:I8x8)[t36,0] = 0x00()
                            if (((char)((((unsigned short)v242 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                                v9 = ptr23->field_0;
                        } while ((ptr23 += 24, v247 = v245 - 1, v244 = v245 - 1, v245 != 1));
                        [D] PutI(72:F64x8)[t5,0] = t6()
                        [D] PutI(136:I8x8)[t5,0] = 0x01()
                        [D] PutI(136:I8x8)[t5,0] = 0x00()
                        v101 = v242 + 1;
                        addr->field_10 = v9;
                        v104 = sub_48db50(v9);
                    }
                    idx25 = v11;
                } while (*((int *)&ptr->padding_1c[0]) != idx25);
            }
        }
        v102 = (struct_3 *)ptr->padding_0;
    } while (ptr->padding_0 != g_4dcdac);
    return v104;
}
