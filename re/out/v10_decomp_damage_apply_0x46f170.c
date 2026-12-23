// damage_apply @ 0x46f170 size=2017
typedef struct struct_3 {
    struct struct_3 *field_0;
    unsigned int field_4;
    struct struct_2 *field_8;
    char padding_c[44];
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    char padding_44[4];
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    unsigned int field_58;
    struct struct_3 *field_5c;
} struct_3;

typedef struct struct_1 {
    struct struct_1 *field_0;
    int field_4;
    struct struct_0 *field_8;
    char padding_c[44];
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    char padding_44[4];
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    unsigned int field_58;
    struct struct_1 *field_5c;
} struct_1;

typedef struct struct_0 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[20];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[4];
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    struct struct_1 *field_54;
} struct_0;

typedef struct struct_2 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[20];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[4];
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    struct struct_3 *field_54;
} struct_2;

extern struct_1 *g_4dd8dc;

struct_3 * sub_46f170(struct_0 *addr)
{
    int v45;  // ecx
    struct_1 *ptr5;  // eax
    unsigned int v55;  // ftop
    unsigned int v144;  // ftop
    unsigned int v145;  // ftop
    unsigned int v146;  // ftop
    unsigned int v147;  // ftop
    unsigned int v148;  // ftop
    unsigned int v149;  // ftop
    unsigned int v150;  // ftop
    unsigned int v151;  // ftop
    unsigned int v152;  // ftop
    unsigned int v56;  // ftop
    struct_0 *m;  // esi
    char cur[4];  // edi
    unsigned int v156;  // ftop
    unsigned int v157;  // ftop
    unsigned int v158;  // ftop
    unsigned int v159;  // ftop
    unsigned int v160;  // ftop
    unsigned int v161;  // ftop
    unsigned int v162;  // ftop
    unsigned int v163;  // ftop
    unsigned int v57;  // fc3210
    unsigned int v164;  // ftop
    unsigned int *l;  // eax
    char iter[4];  // edi
    unsigned int v167;  // ecx
    unsigned int v168;  // ecx
    unsigned int v169;  // ebp
    struct_3 *ptr;  // edx
    unsigned int v171;  // eax
    struct_3 *v172;  // eax
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // fc3210
    unsigned int v62;  // ftop
    unsigned int v63;  // ebp
    unsigned int v64;  // ftop
    struct_3 *ptr4;  // ecx
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // ftop
    unsigned int v70;  // fc3210
    struct_0 *i;  // esi
    char node[4];  // edi
    unsigned int v73;  // ecx
    unsigned int v74;  // ftop
    unsigned int v48;  // ftop
    unsigned int v75;  // ftop
    unsigned int v76;  // ftop
    unsigned int v77;  // ftop
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    unsigned int v81;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v49;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v87;  // ftop
    unsigned int j;  // ebp
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // ftop
    unsigned int v93;  // ftop
    unsigned int v94;  // ftop
    unsigned int v50;  // ftop
    unsigned int v95;  // ftop
    unsigned int v96;  // ftop
    unsigned int v97;  // ebp
    unsigned int v98;  // ftop
    unsigned int v99;  // ebp
    unsigned int v100;  // ftop
    unsigned int v101;  // ftop
    unsigned int v102;  // fc3210
    unsigned int v103;  // ftop
    unsigned int v104;  // ftop
    unsigned int v51;  // ftop
    unsigned int v105;  // ftop
    unsigned int v106;  // ftop
    unsigned int v107;  // ftop
    unsigned int v108;  // ftop
    unsigned int v109;  // ftop
    unsigned int v110;  // fc3210
    unsigned int v111;  // ftop
    unsigned int v112;  // ftop
    unsigned int v113;  // ftop
    unsigned int v52;  // ftop
    unsigned int v114;  // ftop
    struct_3 *p;  // ecx
    unsigned int v116;  // ftop
    unsigned int v117;  // ftop
    unsigned int v118;  // ftop
    unsigned int k;  // ebp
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
    unsigned int v130;  // ftop
    unsigned int v131;  // ftop
    unsigned int v132;  // ftop
    unsigned int v133;  // ftop
    unsigned int v54;  // ftop
    unsigned int v134;  // ftop
    unsigned int v135;  // ftop
    unsigned int v136;  // ftop
    unsigned int v137;  // ftop
    unsigned int v138;  // ftop
    unsigned int v139;  // ftop
    unsigned int v140;  // ftop
    unsigned int v141;  // ftop
    unsigned int v142;  // ftop
    unsigned int v143;  // ftop
    char *v0;  // [bp-0x190]
    unsigned int v1;  // [bp-0x18c]
    struct_3 *v2;  // [bp-0x16c]
    unsigned int v3;  // [bp-0x168]
    unsigned int v4;  // [bp-0x164]
    unsigned int v5;  // [bp-0x160]
    double v6;  // [bp-0x15c], Other Possible Types: unsigned int, unsigned long
    unsigned int v7;  // [bp-0x158]
    double v8;  // [bp-0x154], Other Possible Types: unsigned int, unsigned long
    unsigned int v9;  // [bp-0x150]
    double v10;  // [bp-0x14c], Other Possible Types: unsigned int, unsigned long
    struct_3 *v11;  // [bp-0x148]
    unsigned int v12;  // [bp-0x144], Other Possible Types: unsigned long
    unsigned int v13;  // [bp-0x140]
    unsigned int v14;  // [bp-0x13c]
    unsigned int v15;  // [bp-0x138], Other Possible Types: unsigned long
    unsigned int v16;  // [bp-0x134]
    unsigned int v17;  // [bp-0x130]
    unsigned int v18;  // [bp-0x12c], Other Possible Types: unsigned long
    unsigned int v19;  // [bp-0x128]
    unsigned int v20;  // [bp-0x124]
    unsigned int v21;  // [bp-0x120]
    unsigned int v22;  // [bp-0x11c]
    unsigned int v23;  // [bp-0x118]
    double v24;  // [bp-0x114], Other Possible Types: unsigned long
    unsigned long v25;  // [bp-0x10c]
    double v26;  // [bp-0x104], Other Possible Types: unsigned long
    double v27;  // [bp-0xfc], Other Possible Types: unsigned long
    double v28;  // [bp-0xf4], Other Possible Types: unsigned long
    struct_3 *ptr3;  // [bp-0xec]
    double v30;  // [bp-0xe8], Other Possible Types: unsigned long
    double v31;  // [bp-0xe0], Other Possible Types: unsigned long
    double v32;  // [bp-0xd8], Other Possible Types: unsigned long
    char v33;  // [bp-0xd0]
    unsigned int v34;  // [bp-0xa8], Other Possible Types: double, unsigned long
    unsigned int v35;  // [bp-0xa4]
    unsigned int v36;  // [bp-0xa0], Other Possible Types: double, unsigned long
    unsigned int v37;  // [bp-0x9c]
    unsigned int v38;  // [bp-0x98], Other Possible Types: double, unsigned long
    unsigned int v39;  // [bp-0x94]
    unsigned long v40;  // [bp-0x90]
    unsigned long v41;  // [bp-0x88]
    double v42;  // [bp-0x80], Other Possible Types: unsigned long
    double v43;  // [bp-0x40], Other Possible Types: unsigned int, unsigned long
    unsigned int v44;  // [bp-0x3c]

    if (!g_4dd8dc)
        return v172;
    v45 = -1;
    ptr5 = g_4dd8dc;
    v2 = NULL;
    do
    {
        if (ptr5->field_8 == addr && v45 < ptr5->field_4)
        {
            v45 = ptr5->field_4;
            v2 = ptr5;
        }
    } while ((ptr5 = (struct_1 *)ptr5->field_0, ptr5 != g_4dd8dc));
    if (!v2)
        return ptr5;
    ptr4 = &v2->field_38;
    ptr3 = ptr4;
    v3 = ptr4->field_0;
    v21 = addr->field_30;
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
    v4 = ptr4->field_4;
    v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : (unsigned int)nan);
    v5 = ptr4->field_8;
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
    v22 = addr->field_34;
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
    [D] PutI(72:F64x8)[t27,1] = t28()
    [D] PutI(136:I8x8)[t27,1] = 0x01()
    [D] PutI(136:I8x8)[t27,0] = 0x00()
    [D] PutI(72:F64x8)[t49,0] = t52()
    [D] PutI(136:I8x8)[t49,0] = 0x01()
    [D] PutI(72:F64x8)[t62,0] = t63()
    [D] PutI(136:I8x8)[t62,0] = 0x01()
    [D] PutI(72:F64x8)[t74,1] = t75()
    [D] PutI(136:I8x8)[t74,1] = 0x01()
    [D] PutI(136:I8x8)[t74,0] = 0x00()
    v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t99,0] = 0x00()
    [D] PutI(72:F64x8)[t108,0] = t111()
    [D] PutI(136:I8x8)[t108,0] = 0x01()
    [D] PutI(72:F64x8)[t120,0] = t121()
    [D] PutI(136:I8x8)[t120,0] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t136,0] = 0x00()
    [D] PutI(72:F64x8)[t145,0] = t148()
    [D] PutI(136:I8x8)[t145,0] = 0x01()
    [D] PutI(72:F64x8)[t157,0] = t158()
    [D] PutI(136:I8x8)[t157,0] = 0x01()
    v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t173,0] = 0x00()
    [D] PutI(72:F64x8)[t182,0] = t185()
    [D] PutI(136:I8x8)[t182,0] = 0x01()
    [D] PutI(72:F64x8)[t194,0] = t195()
    [D] PutI(136:I8x8)[t194,0] = 0x01()
    v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t210,0] = 0x00()
    [D] PutI(72:F64x8)[t219,0] = t222()
    [D] PutI(136:I8x8)[t219,0] = 0x01()
    [D] PutI(72:F64x8)[t231,0] = t232()
    [D] PutI(136:I8x8)[t231,0] = 0x01()
    [D] PutI(72:F64x8)[t244,0] = t247()
    [D] PutI(136:I8x8)[t244,0] = 0x01()
    [D] PutI(72:F64x8)[t256,0] = t257()
    [D] PutI(136:I8x8)[t256,0] = 0x01()
    [D] PutI(72:F64x8)[t267,1] = t268()
    [D] PutI(136:I8x8)[t267,1] = 0x01()
    [D] PutI(136:I8x8)[t267,0] = 0x00()
    [D] PutI(72:F64x8)[t289,0] = t292()
    [D] PutI(136:I8x8)[t289,0] = 0x01()
    [D] PutI(72:F64x8)[t301,0] = t302()
    [D] PutI(136:I8x8)[t301,0] = 0x01()
    [D] PutI(72:F64x8)[t312,1] = t313()
    [D] PutI(136:I8x8)[t312,1] = 0x01()
    [D] PutI(136:I8x8)[t312,0] = 0x00()
    [D] PutI(72:F64x8)[t332,0] = t333()
    [D] PutI(136:I8x8)[t332,0] = 0x01()
    v42 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t358,0] = 0x00()
    v54 = v52 + 2;
    if (((char)((((unsigned short)v54 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4000000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        sub_46f960(v2, &addr->field_18);
    }
    else
    {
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
            v57 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x3fefd70a40000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t8,0] = 0x00()
            v58 = v56 + 1;
        }
        else
        {
            v57 = CmpF(nan, 0x3fefd70a40000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t8,0] = 0x00()
            v58 = v56 + 1;
        }
        v59 = v58 - 1;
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
        if (!((char)((((unsigned short)v58 & 7) * 0x800 | (unsigned short)v57 & 0x4700) >> 8) & 65))
        {
            v61 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x4000000000000000) * 0x100 & 0x4500 : CmpF(nan, 0x4000000000000000) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v43 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v62 = v60 + 1;
            }
            else
            {
                v43 = (double)nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v62 = v60 + 1;
            }
            v63 = 2;
            if (!((char)((((unsigned short)v62 & 7) * 0x800 | (unsigned short)v61 & 0x4700) >> 8) & 65))
            {
                v64 = v62 - 1;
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
                v66 = v65 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v67 = v66 - 1;
                    [D] PutI(72:F64x8)[t1,0] = t4()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    v67 = v66 - 1;
                    [D] PutI(72:F64x8)[t1,0] = t4()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                do
                {
                    v68 = v67 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v69 = v68 - 1;
                        [D] PutI(72:F64x8)[t1,0] = t4()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                    }
                    else
                    {
                        v69 = v68 - 1;
                        [D] PutI(72:F64x8)[t1,0] = t4()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                    }
                    [D] PutI(72:F64x8)[t6,0] = t7()
                    [D] PutI(136:I8x8)[t6,0] = 0x01()
                    v63 *= 2;
                    [D] PutI(72:F64x8)[t23,2] = t24()
                    [D] PutI(136:I8x8)[t23,2] = 0x01()
                    v70 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t38,0] = 0x00()
                    v67 = v69 + 1;
                } while (!((char)((((unsigned short)v67 & 7) * 0x800 | (unsigned short)v70 & 0x4700) >> 8) & 65));
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                [D] PutI(136:I8x8)[t1,0] = 0x00()
                v43 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t18,0] = 0x00()
                v62 = v67 + 2;
            }
            i = &addr->field_18;
            node = &v33;
            for (v73 = 16; v73; i = &i->padding_0[4])
            {
                v73 -= 1;
                *((int *)&node[0]) = *((int *)&i->padding_0[0]);
                node += 1;
            }
            v74 = v62 - 1;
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v34 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v76 = v75 + 1;
            }
            else
            {
                v34 = (double)nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v76 = v75 + 1;
            }
            v77 = v76 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v78 = v77 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v78 = v77 - 1;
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
                v36 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v79 = v78 + 1;
            }
            else
            {
                v36 = (double)nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v79 = v78 + 1;
            }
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
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v82 = v81 + 1;
            }
            else
            {
                v38 = (double)nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v82 = v81 + 1;
            }
            v83 = v82 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v84 = v83 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v84 = v83 - 1;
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
            [D] PutI(72:F64x8)[t8,0] = t9()
            [D] PutI(136:I8x8)[t8,0] = 0x01()
            v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t30,0] = 0x00()
            [D] PutI(72:F64x8)[t39,0] = t42()
            [D] PutI(136:I8x8)[t39,0] = 0x01()
            [D] PutI(72:F64x8)[t49,0] = t50()
            [D] PutI(136:I8x8)[t49,0] = 0x01()
            v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t71,0] = 0x00()
            [D] PutI(72:F64x8)[t80,0] = t81()
            [D] PutI(136:I8x8)[t80,0] = 0x01()
            v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t96,0] = 0x00()
            v87 = v86 + 2;
            if (v63 > 0)
            {
                do
                {
                    j = v63;
                    v89 = v87 - 1;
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
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v34 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v91 = v90 + 1;
                    }
                    else
                    {
                        v34 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v91 = v90 + 1;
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
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v36 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v94 = v93 + 1;
                    }
                    else
                    {
                        v36 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v94 = v93 + 1;
                    }
                    v95 = v94 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v96 = v95 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v96 = v95 - 1;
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
                        v38 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v87 = v96 + 1;
                    }
                    else
                    {
                        v38 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v87 = v96 + 1;
                    }
                    sub_46f960();
                    v97 = j - 1;
                    v63 = v97;
                } while (j != 1);
            }
        }
        else
        {
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v42 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v98 = v60 + 1;
            }
            else
            {
                v42 = (double)nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v98 = v60 + 1;
            }
            v99 = 2;
            v44 = *((unsigned int *)((void*)&v42 + 4));
            v43 = *((unsigned int *)&v42);
            v100 = v98 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v101 = v100 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v101 = v100 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v102 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x4000000000000000) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t8,0] = 0x00()
                v103 = v101 + 1;
            }
            else
            {
                v102 = CmpF(nan, 0x4000000000000000) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t8,0] = 0x00()
                v103 = v101 + 1;
            }
            if (!((char)((((unsigned short)v103 & 7) * 0x800 | (unsigned short)v102 & 0x4700) >> 8) & 65))
            {
                v104 = v103 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v105 = v104 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v105 = v104 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                v106 = v105 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v107 = v106 - 1;
                    [D] PutI(72:F64x8)[t1,0] = t4()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    v107 = v106 - 1;
                    [D] PutI(72:F64x8)[t1,0] = t4()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                do
                {
                    v108 = v107 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v109 = v108 - 1;
                        [D] PutI(72:F64x8)[t1,0] = t4()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                    }
                    else
                    {
                        v109 = v108 - 1;
                        [D] PutI(72:F64x8)[t1,0] = t4()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                    }
                    [D] PutI(72:F64x8)[t6,0] = t7()
                    [D] PutI(136:I8x8)[t6,0] = 0x01()
                    v99 *= 2;
                    [D] PutI(72:F64x8)[t23,2] = t24()
                    [D] PutI(136:I8x8)[t23,2] = 0x01()
                    v110 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t38,0] = 0x00()
                    v107 = v109 + 1;
                } while (!((char)((((unsigned short)v107 & 7) * 0x800 | (unsigned short)v110 & 0x4700) >> 8) & 65));
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                [D] PutI(136:I8x8)[t1,0] = 0x00()
                v43 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t18,0] = 0x00()
                v103 = v107 + 2;
            }
            v111 = v103 - 1;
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
            [D] PutI(72:F64x8)[t83,0] = t84()
            [D] PutI(136:I8x8)[t83,0] = 0x01()
            v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t106,0] = 0x00()
            [D] PutI(72:F64x8)[t117,0] = t120()
            [D] PutI(136:I8x8)[t117,0] = 0x01()
            [D] PutI(72:F64x8)[t128,0] = t129()
            [D] PutI(136:I8x8)[t128,0] = 0x01()
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t151,0] = 0x00()
            [D] PutI(72:F64x8)[t162,0] = t165()
            [D] PutI(136:I8x8)[t162,0] = 0x01()
            [D] PutI(72:F64x8)[t173,0] = t174()
            [D] PutI(136:I8x8)[t173,0] = 0x01()
            v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t196,0] = 0x00()
            [D] PutI(72:F64x8)[t207,0] = t210()
            [D] PutI(136:I8x8)[t207,0] = 0x01()
            [D] PutI(72:F64x8)[t218,0] = t219()
            [D] PutI(136:I8x8)[t218,0] = 0x01()
            p = v2;
            v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t244,0] = 0x00()
            [D] PutI(72:F64x8)[t255,0] = t258()
            [D] PutI(136:I8x8)[t255,0] = 0x01()
            [D] PutI(72:F64x8)[t266,0] = t267()
            [D] PutI(136:I8x8)[t266,0] = 0x01()
            v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t289,0] = 0x00()
            [D] PutI(72:F64x8)[t300,0] = t301()
            [D] PutI(136:I8x8)[t300,0] = 0x01()
            v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t318,0] = 0x00()
            [D] PutI(72:F64x8)[t329,0] = t332()
            [D] PutI(136:I8x8)[t329,0] = 0x01()
            [D] PutI(72:F64x8)[t341,0] = t342()
            [D] PutI(136:I8x8)[t341,0] = 0x01()
            [D] PutI(72:F64x8)[t354,0] = t357()
            [D] PutI(136:I8x8)[t354,0] = 0x01()
            [D] PutI(72:F64x8)[t367,0] = t370()
            [D] PutI(136:I8x8)[t367,0] = 0x01()
            [D] PutI(72:F64x8)[t378,0] = t381()
            [D] PutI(136:I8x8)[t378,0] = 0x01()
            [D] PutI(72:F64x8)[t388,0] = t389()
            [D] PutI(136:I8x8)[t388,0] = 0x01()
            [D] PutI(72:F64x8)[t405,0] = t406()
            [D] PutI(136:I8x8)[t405,0] = 0x01()
            [D] PutI(72:F64x8)[t422,0] = t423()
            [D] PutI(136:I8x8)[t422,0] = 0x01()
            [D] PutI(72:F64x8)[t442,0] = t446()
            [D] PutI(136:I8x8)[t442,0] = 0x01()
            [D] PutI(72:F64x8)[t442,3] = t439()
            [D] PutI(136:I8x8)[t442,3] = 0x01()
            [D] PutI(72:F64x8)[t457,0] = t458()
            [D] PutI(136:I8x8)[t457,0] = 0x01()
            [D] PutI(72:F64x8)[t468,0] = t471()
            [D] PutI(136:I8x8)[t468,0] = 0x01()
            [D] PutI(72:F64x8)[t478,0] = t479()
            [D] PutI(136:I8x8)[t478,0] = 0x01()
            [D] PutI(72:F64x8)[t495,1] = t496()
            [D] PutI(136:I8x8)[t495,1] = 0x01()
            [D] PutI(136:I8x8)[t495,0] = 0x00()
            [D] PutI(72:F64x8)[t515,0] = t516()
            [D] PutI(136:I8x8)[t515,0] = 0x01()
            [D] PutI(72:F64x8)[t534,0] = t537()
            [D] PutI(136:I8x8)[t534,0] = 0x01()
            [D] PutI(72:F64x8)[t546,0] = t547()
            [D] PutI(136:I8x8)[t546,0] = 0x01()
            [D] PutI(72:F64x8)[t559,0] = t562()
            [D] PutI(136:I8x8)[t559,0] = 0x01()
            v43 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t575,0] = 0x00()
            [D] PutI(72:F64x8)[t584,0] = t587()
            [D] PutI(136:I8x8)[t584,0] = 0x01()
            v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t600,0] = 0x00()
            [D] PutI(72:F64x8)[t607,0] = t610()
            [D] PutI(136:I8x8)[t607,0] = 0x01()
            [D] PutI(72:F64x8)[t617,0] = t618()
            [D] PutI(136:I8x8)[t617,0] = 0x01()
            [D] PutI(72:F64x8)[t636,0] = t637()
            [D] PutI(136:I8x8)[t636,0] = 0x01()
            [D] PutI(72:F64x8)[t649,0] = t650()
            [D] PutI(136:I8x8)[t649,0] = 0x01()
            v42 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t665,0] = 0x00()
            [D] PutI(72:F64x8)[t672,0] = t673()
            [D] PutI(136:I8x8)[t672,0] = 0x01()
            [D] PutI(72:F64x8)[t685,0] = t688()
            [D] PutI(136:I8x8)[t685,0] = 0x01()
            [D] PutI(72:F64x8)[t695,0] = t696()
            [D] PutI(136:I8x8)[t695,0] = 0x01()
            [D] PutI(72:F64x8)[t706,1] = t707()
            [D] PutI(136:I8x8)[t706,1] = 0x01()
            [D] PutI(136:I8x8)[t706,0] = 0x00()
            [D] PutI(72:F64x8)[t728,0] = t729()
            [D] PutI(136:I8x8)[t728,0] = 0x01()
            [D] PutI(72:F64x8)[t741,0] = t744()
            [D] PutI(136:I8x8)[t741,0] = 0x01()
            [D] PutI(72:F64x8)[t753,0] = t754()
            [D] PutI(136:I8x8)[t753,0] = 0x01()
            v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t769,0] = 0x00()
            [D] PutI(72:F64x8)[t778,0] = t781()
            [D] PutI(136:I8x8)[t778,0] = 0x01()
            v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t794,0] = 0x00()
            [D] PutI(72:F64x8)[t803,0] = t806()
            [D] PutI(136:I8x8)[t803,0] = 0x01()
            v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t819,0] = 0x00()
            [D] PutI(72:F64x8)[t828,0] = t831()
            [D] PutI(136:I8x8)[t828,0] = 0x01()
            [D] PutI(72:F64x8)[t838,0] = t839()
            [D] PutI(136:I8x8)[t838,0] = 0x01()
            [D] PutI(72:F64x8)[t851,0] = t852()
            [D] PutI(136:I8x8)[t851,0] = 0x01()
            [D] PutI(72:F64x8)[t864,0] = t865()
            [D] PutI(136:I8x8)[t864,0] = 0x01()
            v43 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t880,0] = 0x00()
            [D] PutI(72:F64x8)[t889,0] = t892()
            [D] PutI(136:I8x8)[t889,0] = 0x01()
            [D] PutI(72:F64x8)[t899,0] = t900()
            [D] PutI(136:I8x8)[t899,0] = 0x01()
            v18 = v99;
            [D] PutI(72:F64x8)[t915,0] = t918()
            [D] PutI(136:I8x8)[t915,0] = 0x01()
            [D] PutI(72:F64x8)[t925,0] = t926()
            [D] PutI(136:I8x8)[t925,0] = 0x01()
            [D] PutI(72:F64x8)[t936,1] = t937()
            [D] PutI(136:I8x8)[t936,1] = 0x01()
            [D] PutI(136:I8x8)[t936,0] = 0x00()
            [D] PutI(72:F64x8)[t958,0] = t959()
            [D] PutI(136:I8x8)[t958,0] = 0x01()
            [D] PutI(72:F64x8)[t971,0] = t974()
            [D] PutI(136:I8x8)[t971,0] = 0x01()
            [D] PutI(72:F64x8)[t982,0] = t983()
            [D] PutI(136:I8x8)[t982,0] = 0x01()
            v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(72:F64x8)[t1004,0] = t1005()
            [D] PutI(136:I8x8)[t1004,0] = 0x01()
            v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(72:F64x8)[t1026,0] = t1027()
            [D] PutI(136:I8x8)[t1026,0] = 0x01()
            v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t1042,0] = 0x00()
            v7 = p->field_4c;
            v6 = p->field_48;
            v9 = p->field_54;
            v8 = p->field_50;
            v11 = p->field_5c;
            v10 = p->field_58;
            [D] PutI(72:F64x8)[t1088,0] = t1092()
            [D] PutI(136:I8x8)[t1088,0] = 0x01()
            [D] PutI(72:F64x8)[t1088,5] = t1085()
            [D] PutI(136:I8x8)[t1088,5] = 0x01()
            [D] PutI(72:F64x8)[t1105,0] = t1106()
            [D] PutI(136:I8x8)[t1105,0] = 0x01()
            [D] PutI(72:F64x8)[t1119,0] = t1123()
            [D] PutI(136:I8x8)[t1119,0] = 0x01()
            [D] PutI(72:F64x8)[t1119,2] = t1116()
            [D] PutI(136:I8x8)[t1119,2] = 0x01()
            [D] PutI(72:F64x8)[t1136,0] = t1137()
            [D] PutI(136:I8x8)[t1136,0] = 0x01()
            [D] PutI(72:F64x8)[t1150,0] = t1154()
            [D] PutI(136:I8x8)[t1150,0] = 0x01()
            [D] PutI(72:F64x8)[t1150,3] = t1147()
            [D] PutI(136:I8x8)[t1150,3] = 0x01()
            [D] PutI(72:F64x8)[t1167,0] = t1168()
            [D] PutI(136:I8x8)[t1167,0] = 0x01()
            [D] PutI(72:F64x8)[t1178,0] = t1179()
            [D] PutI(136:I8x8)[t1178,0] = 0x01()
            [D] PutI(72:F64x8)[t1195,0] = t1196()
            [D] PutI(136:I8x8)[t1195,0] = 0x01()
            v26 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t1217,0] = 0x00()
            [D] PutI(72:F64x8)[t1226,0] = t1229()
            [D] PutI(136:I8x8)[t1226,0] = 0x01()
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
            [D] PutI(72:F64x8)[t5,0] = t9()
            [D] PutI(136:I8x8)[t5,0] = 0x01()
            [D] PutI(72:F64x8)[t5,1] = t2()
            [D] PutI(136:I8x8)[t5,1] = 0x01()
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
            v116 = v114 - 5;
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
            [D] PutI(72:F64x8)[t44,0] = t45()
            [D] PutI(136:I8x8)[t44,0] = 0x01()
            [D] PutI(72:F64x8)[t61,0] = t62()
            [D] PutI(136:I8x8)[t61,0] = 0x01()
            v27 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t83,0] = 0x00()
            [D] PutI(72:F64x8)[t92,0] = t95()
            [D] PutI(136:I8x8)[t92,0] = 0x01()
            [D] PutI(72:F64x8)[t104,0] = t105()
            [D] PutI(136:I8x8)[t104,0] = 0x01()
            v42 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t120,0] = 0x00()
            [D] PutI(72:F64x8)[t130,0] = t134()
            [D] PutI(136:I8x8)[t130,0] = 0x01()
            [D] PutI(72:F64x8)[t130,5] = t127()
            [D] PutI(136:I8x8)[t130,5] = 0x01()
            [D] PutI(72:F64x8)[t147,0] = t148()
            [D] PutI(136:I8x8)[t147,0] = 0x01()
            [D] PutI(72:F64x8)[t160,0] = t163()
            [D] PutI(136:I8x8)[t160,0] = 0x01()
            [D] PutI(72:F64x8)[t172,0] = t173()
            [D] PutI(136:I8x8)[t172,0] = 0x01()
            [D] PutI(72:F64x8)[t185,0] = t186()
            [D] PutI(136:I8x8)[t185,0] = 0x01()
            [D] PutI(72:F64x8)[t196,0] = t197()
            [D] PutI(136:I8x8)[t196,0] = 0x01()
            v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t218,0] = 0x00()
            [D] PutI(72:F64x8)[t228,0] = t232()
            [D] PutI(136:I8x8)[t228,0] = 0x01()
            [D] PutI(72:F64x8)[t228,2] = t225()
            [D] PutI(136:I8x8)[t228,2] = 0x01()
            [D] PutI(72:F64x8)[t243,0] = t244()
            [D] PutI(136:I8x8)[t243,0] = 0x01()
            v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t259,0] = 0x00()
            [D] PutI(72:F64x8)[t266,0] = t267()
            [D] PutI(136:I8x8)[t266,0] = 0x01()
            v40 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t282,0] = 0x00()
            [D] PutI(72:F64x8)[t291,0] = t294()
            [D] PutI(136:I8x8)[t291,0] = 0x01()
            [D] PutI(72:F64x8)[t301,0] = t302()
            [D] PutI(136:I8x8)[t301,0] = 0x01()
            v41 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t317,0] = 0x00()
            [D] PutI(72:F64x8)[t327,0] = t331()
            [D] PutI(136:I8x8)[t327,0] = 0x01()
            [D] PutI(72:F64x8)[t327,1] = t324()
            [D] PutI(136:I8x8)[t327,1] = 0x01()
            [D] PutI(72:F64x8)[t342,0] = t343()
            [D] PutI(136:I8x8)[t342,0] = 0x01()
            [D] PutI(72:F64x8)[t355,0] = t356()
            [D] PutI(136:I8x8)[t355,0] = 0x01()
            v30 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t371,0] = 0x00()
            [D] PutI(72:F64x8)[t381,0] = t385()
            [D] PutI(136:I8x8)[t381,0] = 0x01()
            [D] PutI(72:F64x8)[t381,2] = t378()
            [D] PutI(136:I8x8)[t381,2] = 0x01()
            [D] PutI(72:F64x8)[t396,0] = t397()
            [D] PutI(136:I8x8)[t396,0] = 0x01()
            v12 = addr->field_30;
            [D] PutI(72:F64x8)[t418,0] = t419()
            [D] PutI(136:I8x8)[t418,0] = 0x01()
            v13 = addr->field_34;
            v14 = addr->field_38;
            v31 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t443,0] = 0x00()
            [D] PutI(72:F64x8)[t453,0] = t457()
            [D] PutI(136:I8x8)[t453,0] = 0x01()
            [D] PutI(72:F64x8)[t453,1] = t450()
            [D] PutI(136:I8x8)[t453,1] = 0x01()
            [D] PutI(72:F64x8)[t468,0] = t469()
            [D] PutI(136:I8x8)[t468,0] = 0x01()
            [D] PutI(72:F64x8)[t481,0] = t482()
            [D] PutI(136:I8x8)[t481,0] = 0x01()
            v32 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t497,0] = 0x00()
            [D] PutI(72:F64x8)[t504,0] = t505()
            [D] PutI(136:I8x8)[t504,0] = 0x01()
            [D] PutI(136:I8x8)[t504,0] = 0x00()
            v118 = v117 + 7;
            if (v99 > 0)
            {
                do
                {
                    k = v99;
                    v120 = v118 - 1;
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
                        v6 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v122 = v121 + 1;
                    }
                    else
                    {
                        v6 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v122 = v121 + 1;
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
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v8 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v125 = v124 + 1;
                    }
                    else
                    {
                        v8 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v125 = v124 + 1;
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
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v10 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v128 = v127 + 1;
                    }
                    else
                    {
                        v10 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v128 = v127 + 1;
                    }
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
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v131 = v130 + 1;
                    }
                    else
                    {
                        v26 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v131 = v130 + 1;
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
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v27 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v134 = v133 + 1;
                    }
                    else
                    {
                        v27 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v134 = v133 + 1;
                    }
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
                        v28 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v137 = v136 + 1;
                    }
                    else
                    {
                        v28 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v137 = v136 + 1;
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
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v30 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v140 = v139 + 1;
                    }
                    else
                    {
                        v30 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v140 = v139 + 1;
                    }
                    v141 = v140 - 1;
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
                        v31 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v143 = v142 + 1;
                    }
                    else
                    {
                        v31 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v143 = v142 + 1;
                    }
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
                    {
                        v32 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v146 = v145 + 1;
                    }
                    else
                    {
                        v32 = (double)nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v146 = v145 + 1;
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
                    v149 = v148 - 1;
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
                    [D] PutI(72:F64x8)[t4,1] = t5()
                    [D] PutI(136:I8x8)[t4,1] = 0x01()
                    [D] PutI(136:I8x8)[t4,0] = 0x00()
                    [D] PutI(72:F64x8)[t26,0] = t29()
                    [D] PutI(136:I8x8)[t26,0] = 0x01()
                    [D] PutI(72:F64x8)[t38,0] = t39()
                    [D] PutI(136:I8x8)[t38,0] = 0x01()
                    [D] PutI(72:F64x8)[t49,1] = t50()
                    [D] PutI(136:I8x8)[t49,1] = 0x01()
                    [D] PutI(136:I8x8)[t49,0] = 0x00()
                    [D] PutI(136:I8x8)[t72,0] = 0x00()
                    sub_4529a0();
                    v151 = v150 - -1;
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
                    [D] PutI(72:F64x8)[t18,0] = t19()
                    [D] PutI(136:I8x8)[t18,0] = 0x01()
                    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t41,0] = 0x00()
                    [D] PutI(72:F64x8)[t52,0] = t55()
                    [D] PutI(136:I8x8)[t52,0] = 0x01()
                    [D] PutI(72:F64x8)[t62,0] = t63()
                    [D] PutI(136:I8x8)[t62,0] = 0x01()
                    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t85,0] = 0x00()
                    [D] PutI(72:F64x8)[t96,0] = t97()
                    [D] PutI(136:I8x8)[t96,0] = 0x01()
                    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(72:F64x8)[t121,0] = t122()
                    [D] PutI(136:I8x8)[t121,0] = 0x01()
                    [D] PutI(72:F64x8)[t135,0] = t138()
                    [D] PutI(136:I8x8)[t135,0] = 0x01()
                    [D] PutI(72:F64x8)[t148,0] = t149()
                    [D] PutI(136:I8x8)[t148,0] = 0x01()
                    [D] PutI(72:F64x8)[t160,1] = t161()
                    [D] PutI(136:I8x8)[t160,1] = 0x01()
                    [D] PutI(136:I8x8)[t160,0] = 0x00()
                    [D] PutI(72:F64x8)[t182,0] = t185()
                    [D] PutI(136:I8x8)[t182,0] = 0x01()
                    [D] PutI(72:F64x8)[t195,0] = t196()
                    [D] PutI(136:I8x8)[t195,0] = 0x01()
                    [D] PutI(72:F64x8)[t207,1] = t208()
                    [D] PutI(136:I8x8)[t207,1] = 0x01()
                    [D] PutI(136:I8x8)[t207,0] = 0x00()
                    v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t243,0] = 0x00()
                    v118 = v152 + 2;
                    if (!((char)((((unsigned short)v118 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x3fefd70a40000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                    {
                        m = &addr->field_18;
                        cur = &v33;
                    }
                    else
                    {
                        v156 = v118 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v157 = v156 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v157 = v156 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        sub_49703c();
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v24 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t6,0] = 0x00()
                            v158 = v157 + 1;
                        }
                        else
                        {
                            v24 = (double)nan;
                            [D] PutI(136:I8x8)[t6,0] = 0x00()
                            v158 = v157 + 1;
                        }
                        v159 = v158 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v160 = v159 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v160 = v159 - 1;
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
                        [D] PutI(72:F64x8)[t22,1] = t23()
                        [D] PutI(136:I8x8)[t22,1] = 0x01()
                        [D] PutI(136:I8x8)[t22,0] = 0x00()
                        v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t48,0] = 0x00()
                        [D] PutI(72:F64x8)[t59,0] = t62()
                        [D] PutI(136:I8x8)[t59,0] = 0x01()
                        [D] PutI(72:F64x8)[t72,0] = t73()
                        [D] PutI(136:I8x8)[t72,0] = 0x01()
                        [D] PutI(72:F64x8)[t86,0] = t89()
                        [D] PutI(136:I8x8)[t86,0] = 0x01()
                        [D] PutI(72:F64x8)[t99,0] = t100()
                        [D] PutI(136:I8x8)[t99,0] = 0x01()
                        [D] PutI(72:F64x8)[t111,1] = t112()
                        [D] PutI(136:I8x8)[t111,1] = 0x01()
                        [D] PutI(136:I8x8)[t111,0] = 0x00()
                        v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t137,0] = 0x00()
                        [D] PutI(72:F64x8)[t148,0] = t151()
                        [D] PutI(136:I8x8)[t148,0] = 0x01()
                        [D] PutI(72:F64x8)[t161,0] = t162()
                        [D] PutI(136:I8x8)[t161,0] = 0x01()
                        [D] PutI(72:F64x8)[t175,0] = t178()
                        [D] PutI(136:I8x8)[t175,0] = 0x01()
                        [D] PutI(72:F64x8)[t188,0] = t189()
                        [D] PutI(136:I8x8)[t188,0] = 0x01()
                        [D] PutI(72:F64x8)[t200,1] = t201()
                        [D] PutI(136:I8x8)[t200,1] = 0x01()
                        [D] PutI(136:I8x8)[t200,0] = 0x00()
                        v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t226,0] = 0x00()
                        [D] PutI(72:F64x8)[t237,0] = t240()
                        [D] PutI(136:I8x8)[t237,0] = 0x01()
                        [D] PutI(72:F64x8)[t250,0] = t251()
                        [D] PutI(136:I8x8)[t250,0] = 0x01()
                        [D] PutI(72:F64x8)[t264,0] = t267()
                        [D] PutI(136:I8x8)[t264,0] = 0x01()
                        [D] PutI(72:F64x8)[t277,0] = t278()
                        [D] PutI(136:I8x8)[t277,0] = 0x01()
                        [D] PutI(72:F64x8)[t289,1] = t290()
                        [D] PutI(136:I8x8)[t289,1] = 0x01()
                        [D] PutI(136:I8x8)[t289,0] = 0x00()
                        [D] PutI(72:F64x8)[t311,0] = t314()
                        [D] PutI(136:I8x8)[t311,0] = 0x01()
                        [D] PutI(72:F64x8)[t324,0] = t325()
                        [D] PutI(136:I8x8)[t324,0] = 0x01()
                        [D] PutI(72:F64x8)[t336,1] = t337()
                        [D] PutI(136:I8x8)[t336,1] = 0x01()
                        [D] PutI(136:I8x8)[t336,0] = 0x00()
                        [D] PutI(136:I8x8)[t359,0] = 0x00()
                        sub_4529a0();
                        v163 = v162 - -1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v164 = v163 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v164 = v163 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        [D] PutI(72:F64x8)[t26,0] = t27()
                        [D] PutI(136:I8x8)[t26,0] = 0x01()
                        v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t49,0] = 0x00()
                        [D] PutI(72:F64x8)[t60,0] = t63()
                        [D] PutI(136:I8x8)[t60,0] = 0x01()
                        [D] PutI(72:F64x8)[t71,0] = t72()
                        [D] PutI(136:I8x8)[t71,0] = 0x01()
                        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t94,0] = 0x00()
                        [D] PutI(72:F64x8)[t105,0] = t106()
                        [D] PutI(136:I8x8)[t105,0] = 0x01()
                        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t123,0] = 0x00()
                        v118 = v164 + 2;
                        [D] PutI(72:F64x8)[t134,0] = t137()
                        [D] PutI(136:I8x8)[t134,0] = 0x01()
                        [D] PutI(72:F64x8)[t144,0] = t145()
                        [D] PutI(136:I8x8)[t144,0] = 0x01()
                        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t175,0] = 0x00()
                        v0 = &v43;
                        l = sub_451e40();
                        iter = &v33;
                        for (v167 = 16; v167; l += 1)
                        {
                            v167 -= 1;
                            *((unsigned int *)&iter[0]) = *(l);
                            iter += 1;
                        }
                        cur = &v33;
                        m = sub_4527c0(&v42, &addr->field_18, &v33);
                    }
                    for (v168 = 16; v168; m = &m->padding_0[4])
                    {
                        v168 -= 1;
                        *((int *)&cur[0]) = *((int *)&m->padding_0[0]);
                        cur += 1;
                    }
                    v35 = *((unsigned int *)((void*)&v6 + 4));
                    v34 = *((unsigned int *)&v6);
                    v37 = *((unsigned int *)((void*)&v8 + 4));
                    v36 = *((unsigned int *)&v8);
                    v39 = *((unsigned int *)((void*)&v10 + 4));
                    v38 = *((unsigned int *)&v10);
                    sub_46f960(v2, &v33);
                    v169 = k - 1;
                    v99 = v169;
                } while (k != 1);
            }
        }
    }
    ptr3->field_0 = v21;
    ptr3->field_4 = v22;
    ptr3->field_8 = v23;
    ptr = v2;
    ptr->field_4c = addr->field_44;
    ptr->field_48 = addr->field_40;
    ptr->field_54 = addr->field_4c;
    ptr->field_50 = addr->field_48;
    v171 = addr->field_54;
    ptr->field_5c = v171;
    ptr->field_58 = addr->field_50;
    return v171;
}
