// dmg_472890 @ 0x472890 size=2980
typedef struct struct_0 {
    char padding_0[16];
    char field_10;
    char padding_11[7];
    unsigned int field_18;
    char padding_1c[12];
    int field_28;
} struct_0;

typedef struct struct_1 {
    char padding_0[108];
    unsigned int field_6c;
} struct_1;

unsigned int sub_472890(struct_0 *addr, int a1)
{
    void* ptr;  // ebp
    void* ptr3;  // esi
    unsigned int v37;  // eax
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
    struct_1 *v38;  // edi
    unsigned int v135;  // ftop
    unsigned int v136;  // ftop
    unsigned int v137;  // ftop
    unsigned int v138;  // ftop
    unsigned int v139;  // ftop
    unsigned int v140;  // ftop
    unsigned int v141;  // ftop
    unsigned int v142;  // ftop
    unsigned int v143;  // ftop
    unsigned int v39;  // ftop
    unsigned int v144;  // ftop
    unsigned int v145;  // ftop
    unsigned int v146;  // ftop
    unsigned int v147;  // ftop
    unsigned int v148;  // ftop
    unsigned int v149;  // ftop
    unsigned int v150;  // ftop
    unsigned int v151;  // ftop
    unsigned int v152;  // ftop
    unsigned int v153;  // ftop
    unsigned int v40;  // ftop
    unsigned short v154;  // ftop
    unsigned short v155;  // ftop
    unsigned int v156;  // fc3210
    unsigned short v157;  // ftop
    struct_0 *cur;  // edi
    unsigned int *i;  // eax
    unsigned int v160;  // ecx
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    void* ptr4;  // edx
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    void* ptr5;  // edx
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    void* ptr6;  // edx
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int v32;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // ftop
    unsigned int v70;  // ftop
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int v74;  // ftop
    unsigned int v76;  // ftop
    unsigned int v33;  // ftop
    unsigned int v77;  // ftop
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    unsigned int v81;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v34;  // ftop
    unsigned int v87;  // ftop
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // ftop
    void* p;  // ecx
    unsigned int v94;  // ftop
    unsigned int v95;  // ftop
    unsigned int v35;  // ftop
    unsigned int v96;  // ftop
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v99;  // ftop
    unsigned int v100;  // ftop
    unsigned int v101;  // ftop
    unsigned int v102;  // ftop
    unsigned int v103;  // ftop
    unsigned int v104;  // ftop
    unsigned int v36;  // ftop
    unsigned int v105;  // ftop
    unsigned int v106;  // ftop
    unsigned int v107;  // ftop
    unsigned int v108;  // ftop
    unsigned int v109;  // ftop
    unsigned int v110;  // ftop
    unsigned int v111;  // ftop
    unsigned int v112;  // ftop
    unsigned int v113;  // ftop
    unsigned int v114;  // ftop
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
    unsigned int v0;  // [bp-0xb8]
    int v1;  // [bp-0xa0]
    int v2;  // [bp-0x9c]
    int v3;  // [bp-0x98]
    int v4;  // [bp-0x94]
    void* ptr8;  // [bp-0x90]
    unsigned int v6;  // [bp-0x8c]
    unsigned int v7;  // [bp-0x88]
    unsigned int v8;  // [bp-0x84]
    unsigned int v9;  // [bp-0x80]
    unsigned int v10;  // [bp-0x7c]
    unsigned int v11;  // [bp-0x78]
    unsigned int v12;  // [bp-0x74]
    int v13;  // [bp-0x70], Other Possible Types: unsigned int
    unsigned int v14;  // [bp-0x6c]
    unsigned int v15;  // [bp-0x68]
    unsigned int v16;  // [bp-0x64]
    unsigned int v17;  // [bp-0x60]
    int v18;  // [bp-0x5c], Other Possible Types: unsigned int
    unsigned int v19;  // [bp-0x58]
    int v20;  // [bp-0x54], Other Possible Types: unsigned int
    unsigned int v21;  // [bp-0x50]
    void* v22;  // [bp-0x18], Other Possible Types: unsigned int
    unsigned int v23;  // [bp-0x14]
    unsigned int v24;  // [bp-0x10]
    unsigned int v25;  // [bp-0xc]
    unsigned int v26;  // [bp-0x8]
    unsigned int v27;  // [bp-0x4]

    ptr = sub_42d5e0(addr, v1, v2, v3, v4);
    ptr8 = ptr + 56;
    if (!*((int *)ptr8))
    {
        if (sub_47a8d0(addr, ptr8, a1))
        {
            if (((char)(int)ptr[1108] & 16))
                return 0;
            *((unsigned int *)&ptr[1108]) = (int)ptr[1108] | 16;
        }
        else
        {
            *((unsigned int *)&ptr[1108]) = (int)ptr[1108] & 4294967279;
            return 0;
        }
    }
    ptr3 = ptr + 188;
    v12 = *((int *)ptr3);
    v13 = (int)ptr[192];
    ptr5 = ptr8 + 96;
    v14 = (int)ptr[196];
    v15 = *((int *)ptr5);
    v16 = (int)ptr5[4];
    v17 = (int)ptr5[8];
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v9 = v19;
    v10 = v20;
    v11 = v21;
    v22 = ptr8 + 72;
    ptr6 = v22;
    v25 = *((int *)ptr6);
    v26 = (int)ptr6[4];
    v27 = (int)ptr6[8];
    if ((int)ptr[172] <= 953267991)
    {
        v18 = 0x3f800000;
    }
    else
    {
        v33 = v32 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v34 = v33 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v34 = v33 - 1;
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
        [D] PutI(72:F64x8)[t6,1] = t7()
        [D] PutI(136:I8x8)[t6,1] = 0x01()
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        [D] PutI(72:F64x8)[t28,0] = t31()
        [D] PutI(136:I8x8)[t28,0] = 0x01()
        [D] PutI(72:F64x8)[t41,0] = t42()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        [D] PutI(72:F64x8)[t53,1] = t54()
        [D] PutI(136:I8x8)[t53,1] = 0x01()
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        [D] PutI(72:F64x8)[t75,0] = t76()
        [D] PutI(136:I8x8)[t75,0] = 0x01()
        [D] PutI(72:F64x8)[t87,0] = t88()
        [D] PutI(136:I8x8)[t87,0] = 0x01()
        [D] PutI(72:F64x8)[t104,0] = t105()
        [D] PutI(136:I8x8)[t104,0] = 0x01()
        [D] PutI(72:F64x8)[t116,0] = t117()
        [D] PutI(136:I8x8)[t116,0] = 0x01()
        v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t134,0] = 0x00()
        v130 = v36 + 2;
    }
    v37 = 0x3f800000;
    if (v18 > 0x3f800000 || (v37 = 0x3e800000, v18 < 0x3e800000))
        v18 = v37;
    v38 = (int)ptr8[4];
    if (v38 && sub_42e640(v38) && v38->field_6c != 7)
    {
        if ((addr->field_10 & 32))
            goto LABEL_472f75;
        v39 = v130 - 1;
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
        ptr4 = ptr8 + 32;
        v19 = *((int *)ptr4);
        v20 = (int)ptr4[4];
        v21 = (int)ptr4[8];
        v44 = v42 - 1;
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
        [D] PutI(72:F64x8)[t66,0] = t67()
        [D] PutI(136:I8x8)[t66,0] = 0x01()
        [D] PutI(72:F64x8)[t85,0] = t88()
        [D] PutI(136:I8x8)[t85,0] = 0x01()
        [D] PutI(72:F64x8)[t96,0] = t97()
        [D] PutI(136:I8x8)[t96,0] = 0x01()
        [D] PutI(72:F64x8)[t113,1] = t114()
        [D] PutI(136:I8x8)[t113,1] = 0x01()
        [D] PutI(136:I8x8)[t113,0] = 0x00()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t139,0] = 0x00()
        [D] PutI(72:F64x8)[t150,0] = t153()
        [D] PutI(136:I8x8)[t150,0] = 0x01()
        [D] PutI(72:F64x8)[t161,0] = t162()
        [D] PutI(136:I8x8)[t161,0] = 0x01()
        [D] PutI(72:F64x8)[t180,0] = t183()
        [D] PutI(136:I8x8)[t180,0] = 0x01()
        [D] PutI(72:F64x8)[t191,0] = t192()
        [D] PutI(136:I8x8)[t191,0] = 0x01()
        [D] PutI(72:F64x8)[t208,1] = t209()
        [D] PutI(136:I8x8)[t208,1] = 0x01()
        [D] PutI(136:I8x8)[t208,0] = 0x00()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t234,0] = 0x00()
        [D] PutI(72:F64x8)[t245,0] = t248()
        [D] PutI(136:I8x8)[t245,0] = 0x01()
        [D] PutI(72:F64x8)[t256,0] = t257()
        [D] PutI(136:I8x8)[t256,0] = 0x01()
        [D] PutI(72:F64x8)[t275,0] = t278()
        [D] PutI(136:I8x8)[t275,0] = 0x01()
        [D] PutI(72:F64x8)[t286,0] = t287()
        [D] PutI(136:I8x8)[t286,0] = 0x01()
        [D] PutI(72:F64x8)[t307,1] = t308()
        [D] PutI(136:I8x8)[t307,1] = 0x01()
        [D] PutI(136:I8x8)[t307,0] = 0x00()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t333,0] = 0x00()
        [D] PutI(72:F64x8)[t342,1] = t343()
        [D] PutI(136:I8x8)[t342,1] = 0x01()
        [D] PutI(136:I8x8)[t342,0] = 0x00()
        [D] PutI(72:F64x8)[t364,0] = t367()
        [D] PutI(136:I8x8)[t364,0] = 0x01()
        [D] PutI(72:F64x8)[t379,0] = t380()
        [D] PutI(136:I8x8)[t379,0] = 0x01()
        v22 = v6;
        v23 = v7;
        v24 = v8;
        v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t412,0] = 0x00()
        [D] PutI(72:F64x8)[t423,0] = t426()
        [D] PutI(136:I8x8)[t423,0] = 0x01()
        [D] PutI(72:F64x8)[t434,0] = t435()
        [D] PutI(136:I8x8)[t434,0] = 0x01()
        v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t457,0] = 0x00()
        [D] PutI(72:F64x8)[t468,0] = t469()
        [D] PutI(136:I8x8)[t468,0] = 0x01()
        v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t486,0] = 0x00()
        [D] PutI(72:F64x8)[t497,0] = t500()
        [D] PutI(136:I8x8)[t497,0] = 0x01()
        [D] PutI(72:F64x8)[t510,0] = t511()
        [D] PutI(136:I8x8)[t510,0] = 0x01()
        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t528,0] = 0x00()
        [D] PutI(72:F64x8)[t539,0] = t542()
        [D] PutI(136:I8x8)[t539,0] = 0x01()
        [D] PutI(72:F64x8)[t552,0] = t553()
        [D] PutI(136:I8x8)[t552,0] = 0x01()
        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t570,0] = 0x00()
        [D] PutI(72:F64x8)[t581,0] = t584()
        [D] PutI(136:I8x8)[t581,0] = 0x01()
        [D] PutI(72:F64x8)[t594,0] = t595()
        [D] PutI(136:I8x8)[t594,0] = 0x01()
        v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(72:F64x8)[t620,0] = t621()
        [D] PutI(136:I8x8)[t620,0] = 0x01()
        [D] PutI(72:F64x8)[t634,0] = t637()
        [D] PutI(136:I8x8)[t634,0] = 0x01()
        [D] PutI(72:F64x8)[t647,0] = t648()
        [D] PutI(136:I8x8)[t647,0] = 0x01()
        [D] PutI(72:F64x8)[t659,1] = t660()
        [D] PutI(136:I8x8)[t659,1] = 0x01()
        [D] PutI(136:I8x8)[t659,0] = 0x00()
        [D] PutI(72:F64x8)[t681,0] = t684()
        [D] PutI(136:I8x8)[t681,0] = 0x01()
        [D] PutI(72:F64x8)[t694,0] = t695()
        [D] PutI(136:I8x8)[t694,0] = 0x01()
        [D] PutI(72:F64x8)[t706,1] = t707()
        [D] PutI(136:I8x8)[t706,1] = 0x01()
        [D] PutI(136:I8x8)[t706,0] = 0x00()
        [D] PutI(72:F64x8)[t726,0] = t727()
        [D] PutI(136:I8x8)[t726,0] = 0x01()
        [D] PutI(72:F64x8)[t738,0] = t741()
        [D] PutI(136:I8x8)[t738,0] = 0x01()
        [D] PutI(72:F64x8)[t749,0] = t750()
        [D] PutI(136:I8x8)[t749,0] = 0x01()
        [D] PutI(72:F64x8)[t768,0] = t771()
        [D] PutI(136:I8x8)[t768,0] = 0x01()
        [D] PutI(72:F64x8)[t779,0] = t780()
        [D] PutI(136:I8x8)[t779,0] = 0x01()
        [D] PutI(72:F64x8)[t791,1] = t792()
        [D] PutI(136:I8x8)[t791,1] = 0x01()
        [D] PutI(136:I8x8)[t791,0] = 0x00()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t817,0] = 0x00()
        [D] PutI(72:F64x8)[t828,0] = t831()
        [D] PutI(136:I8x8)[t828,0] = 0x01()
        [D] PutI(72:F64x8)[t839,0] = t840()
        [D] PutI(136:I8x8)[t839,0] = 0x01()
        [D] PutI(72:F64x8)[t858,0] = t861()
        [D] PutI(136:I8x8)[t858,0] = 0x01()
        [D] PutI(72:F64x8)[t869,0] = t870()
        [D] PutI(136:I8x8)[t869,0] = 0x01()
        [D] PutI(72:F64x8)[t881,1] = t882()
        [D] PutI(136:I8x8)[t881,1] = 0x01()
        [D] PutI(136:I8x8)[t881,0] = 0x00()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t907,0] = 0x00()
        [D] PutI(72:F64x8)[t918,0] = t919()
        [D] PutI(136:I8x8)[t918,0] = 0x01()
        [D] PutI(72:F64x8)[t932,0] = t935()
        [D] PutI(136:I8x8)[t932,0] = 0x01()
        [D] PutI(72:F64x8)[t943,0] = t944()
        [D] PutI(136:I8x8)[t943,0] = 0x01()
        [D] PutI(72:F64x8)[t955,1] = t956()
        [D] PutI(136:I8x8)[t955,1] = 0x01()
        [D] PutI(136:I8x8)[t955,0] = 0x00()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t981,0] = 0x00()
        [D] PutI(72:F64x8)[t997,0] = t1000()
        [D] PutI(136:I8x8)[t997,0] = 0x01()
        [D] PutI(72:F64x8)[t1010,0] = t1011()
        [D] PutI(136:I8x8)[t1010,0] = 0x01()
        [D] PutI(72:F64x8)[t1024,0] = t1027()
        [D] PutI(136:I8x8)[t1024,0] = 0x01()
        [D] PutI(72:F64x8)[t1037,0] = t1038()
        [D] PutI(136:I8x8)[t1037,0] = 0x01()
        v12 = v6;
        v13 = v7;
        [D] PutI(72:F64x8)[t1059,1] = t1060()
        [D] PutI(136:I8x8)[t1059,1] = 0x01()
        [D] PutI(136:I8x8)[t1059,0] = 0x00()
        [D] PutI(72:F64x8)[t1081,0] = t1084()
        [D] PutI(136:I8x8)[t1081,0] = 0x01()
        [D] PutI(72:F64x8)[t1094,0] = t1095()
        [D] PutI(136:I8x8)[t1094,0] = 0x01()
        v14 = v8;
        [D] PutI(72:F64x8)[t1109,1] = t1110()
        [D] PutI(136:I8x8)[t1109,1] = 0x01()
        [D] PutI(136:I8x8)[t1109,0] = 0x00()
        [D] PutI(136:I8x8)[t1137,0] = 0x00()
        v47 = v45 + 3;
        if (((char)((((unsigned short)v47 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x41800000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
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
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            v19 = v15;
            v20 = v16;
            v21 = v17;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v50 = v49 + 1;
            }
            else
            {
                v19 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v50 = v49 + 1;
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
                v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v53 = v52 + 1;
            }
            else
            {
                v20 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v53 = v52 + 1;
            }
            v54 = v53 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v55 = v54 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v55 = v54 - 1;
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
                v47 = v55 + 1;
            }
            else
            {
                v21 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v47 = v55 + 1;
            }
            v12 = v19;
            v13 = v20;
            v14 = v21;
        }
        v56 = v47 - 1;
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
            v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v58 = v57 + 1;
        }
        else
        {
            v19 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v58 = v57 + 1;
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
            v61 = v60 + 1;
        }
        else
        {
            v20 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v61 = v60 + 1;
        }
        v62 = v61 - 1;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v21 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v64 = v63 + 1;
        }
        else
        {
            v21 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v64 = v63 + 1;
        }
        v65 = v64 - 1;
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
        v12 = v19;
        v13 = v20;
        v14 = v21;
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
        v67 = v66 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v68 = v67 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v68 = v67 - 1;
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
        [D] PutI(72:F64x8)[t40,1] = t41()
        [D] PutI(136:I8x8)[t40,1] = 0x01()
        [D] PutI(136:I8x8)[t40,0] = 0x00()
        [D] PutI(72:F64x8)[t62,0] = t65()
        [D] PutI(136:I8x8)[t62,0] = 0x01()
        [D] PutI(72:F64x8)[t75,0] = t76()
        [D] PutI(136:I8x8)[t75,0] = 0x01()
        [D] PutI(72:F64x8)[t87,1] = t88()
        [D] PutI(136:I8x8)[t87,1] = 0x01()
        [D] PutI(136:I8x8)[t87,0] = 0x00()
        [D] PutI(72:F64x8)[t109,0] = t112()
        [D] PutI(136:I8x8)[t109,0] = 0x01()
        [D] PutI(72:F64x8)[t122,0] = t123()
        [D] PutI(136:I8x8)[t122,0] = 0x01()
        [D] PutI(72:F64x8)[t136,0] = t139()
        [D] PutI(136:I8x8)[t136,0] = 0x01()
        [D] PutI(72:F64x8)[t149,0] = t150()
        [D] PutI(136:I8x8)[t149,0] = 0x01()
        [D] PutI(72:F64x8)[t161,1] = t162()
        [D] PutI(136:I8x8)[t161,1] = 0x01()
        [D] PutI(136:I8x8)[t161,0] = 0x00()
        [D] PutI(72:F64x8)[t183,0] = t186()
        [D] PutI(136:I8x8)[t183,0] = 0x01()
        [D] PutI(72:F64x8)[t196,0] = t197()
        [D] PutI(136:I8x8)[t196,0] = 0x01()
        [D] PutI(72:F64x8)[t208,1] = t209()
        [D] PutI(136:I8x8)[t208,1] = 0x01()
        [D] PutI(136:I8x8)[t208,0] = 0x00()
        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t234,0] = 0x00()
        [D] PutI(72:F64x8)[t245,0] = t248()
        [D] PutI(136:I8x8)[t245,0] = 0x01()
        [D] PutI(72:F64x8)[t258,0] = t259()
        [D] PutI(136:I8x8)[t258,0] = 0x01()
        [D] PutI(72:F64x8)[t272,0] = t275()
        [D] PutI(136:I8x8)[t272,0] = 0x01()
        [D] PutI(72:F64x8)[t285,0] = t286()
        [D] PutI(136:I8x8)[t285,0] = 0x01()
        [D] PutI(72:F64x8)[t297,1] = t298()
        [D] PutI(136:I8x8)[t297,1] = 0x01()
        [D] PutI(136:I8x8)[t297,0] = 0x00()
        [D] PutI(72:F64x8)[t319,0] = t322()
        [D] PutI(136:I8x8)[t319,0] = 0x01()
        [D] PutI(72:F64x8)[t332,0] = t333()
        [D] PutI(136:I8x8)[t332,0] = 0x01()
        [D] PutI(72:F64x8)[t344,1] = t345()
        [D] PutI(136:I8x8)[t344,1] = 0x01()
        [D] PutI(136:I8x8)[t344,0] = 0x00()
        [D] PutI(72:F64x8)[t366,0] = t369()
        [D] PutI(136:I8x8)[t366,0] = 0x01()
        [D] PutI(72:F64x8)[t379,0] = t380()
        [D] PutI(136:I8x8)[t379,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t397,0] = 0x00()
        [D] PutI(72:F64x8)[t408,0] = t409()
        [D] PutI(136:I8x8)[t408,0] = 0x01()
        [D] PutI(72:F64x8)[t422,0] = t425()
        [D] PutI(136:I8x8)[t422,0] = 0x01()
        [D] PutI(72:F64x8)[t433,2] = t434()
        [D] PutI(136:I8x8)[t433,2] = 0x01()
        [D] PutI(136:I8x8)[t433,0] = 0x00()
        [D] PutI(72:F64x8)[t457,1] = t458()
        [D] PutI(136:I8x8)[t457,1] = 0x01()
        [D] PutI(136:I8x8)[t457,0] = 0x00()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t483,0] = 0x00()
        [D] PutI(72:F64x8)[t494,0] = t497()
        [D] PutI(136:I8x8)[t494,0] = 0x01()
        [D] PutI(72:F64x8)[t507,0] = t508()
        [D] PutI(136:I8x8)[t507,0] = 0x01()
        [D] PutI(72:F64x8)[t519,0] = t520()
        [D] PutI(136:I8x8)[t519,0] = 0x01()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t535,0] = 0x00()
        v19 = v6;
        v20 = v7;
        v21 = v8;
        [D] PutI(72:F64x8)[t560,0] = t563()
        [D] PutI(136:I8x8)[t560,0] = 0x01()
        [D] PutI(72:F64x8)[t573,0] = t574()
        [D] PutI(136:I8x8)[t573,0] = 0x01()
        [D] PutI(72:F64x8)[t587,0] = t590()
        [D] PutI(136:I8x8)[t587,0] = 0x01()
        [D] PutI(72:F64x8)[t600,0] = t601()
        [D] PutI(136:I8x8)[t600,0] = 0x01()
        [D] PutI(72:F64x8)[t612,1] = t613()
        [D] PutI(136:I8x8)[t612,1] = 0x01()
        [D] PutI(136:I8x8)[t612,0] = 0x00()
        [D] PutI(72:F64x8)[t632,0] = t633()
        [D] PutI(136:I8x8)[t632,0] = 0x01()
        [D] PutI(72:F64x8)[t646,0] = t649()
        [D] PutI(136:I8x8)[t646,0] = 0x01()
        [D] PutI(72:F64x8)[t657,0] = t658()
        [D] PutI(136:I8x8)[t657,0] = 0x01()
        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t680,0] = 0x00()
        v69 = v68 - 0;
        [D] PutI(72:F64x8)[t691,0] = t694()
        [D] PutI(136:I8x8)[t691,0] = 0x01()
        [D] PutI(72:F64x8)[t702,0] = t703()
        [D] PutI(136:I8x8)[t702,0] = 0x01()
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v70 = v69 + 1;
        }
        else
        {
            v20 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v70 = v69 + 1;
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
            v21 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v130 = v70 + 1;
        }
        else
        {
            v21 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v130 = v70 + 1;
        }
    }
    else
    {
        v71 = v130 - 1;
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v73 = v72 - 1;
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
        [D] PutI(72:F64x8)[t47,1] = t48()
        [D] PutI(136:I8x8)[t47,1] = 0x01()
        [D] PutI(136:I8x8)[t47,0] = 0x00()
        [D] PutI(72:F64x8)[t69,0] = t72()
        [D] PutI(136:I8x8)[t69,0] = 0x01()
        [D] PutI(72:F64x8)[t82,0] = t83()
        [D] PutI(136:I8x8)[t82,0] = 0x01()
        [D] PutI(72:F64x8)[t94,1] = t95()
        [D] PutI(136:I8x8)[t94,1] = 0x01()
        [D] PutI(136:I8x8)[t94,0] = 0x00()
        [D] PutI(72:F64x8)[t114,0] = t115()
        [D] PutI(136:I8x8)[t114,0] = 0x01()
        [D] PutI(72:F64x8)[t128,0] = t131()
        [D] PutI(136:I8x8)[t128,0] = 0x01()
        [D] PutI(72:F64x8)[t139,0] = t140()
        [D] PutI(136:I8x8)[t139,0] = 0x01()
        [D] PutI(72:F64x8)[t158,0] = t159()
        [D] PutI(136:I8x8)[t158,0] = 0x01()
        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t176,0] = 0x00()
        [D] PutI(72:F64x8)[t187,0] = t190()
        [D] PutI(136:I8x8)[t187,0] = 0x01()
        [D] PutI(72:F64x8)[t198,0] = t199()
        [D] PutI(136:I8x8)[t198,0] = 0x01()
        [D] PutI(72:F64x8)[t221,0] = t222()
        [D] PutI(136:I8x8)[t221,0] = 0x01()
        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t239,0] = 0x00()
        [D] PutI(72:F64x8)[t250,0] = t251()
        [D] PutI(136:I8x8)[t250,0] = 0x01()
        [D] PutI(72:F64x8)[t264,0] = t265()
        [D] PutI(136:I8x8)[t264,0] = 0x01()
        v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t282,0] = 0x00()
        v6 = v19;
        v7 = v20;
        v8 = v21;
        [D] PutI(72:F64x8)[t307,0] = t310()
        [D] PutI(136:I8x8)[t307,0] = 0x01()
        [D] PutI(72:F64x8)[t320,0] = t321()
        [D] PutI(136:I8x8)[t320,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t338,0] = 0x00()
        [D] PutI(72:F64x8)[t349,0] = t352()
        [D] PutI(136:I8x8)[t349,0] = 0x01()
        [D] PutI(72:F64x8)[t362,0] = t363()
        [D] PutI(136:I8x8)[t362,0] = 0x01()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t383,0] = 0x00()
        [D] PutI(72:F64x8)[t394,0] = t397()
        [D] PutI(136:I8x8)[t394,0] = 0x01()
        [D] PutI(72:F64x8)[t407,0] = t408()
        [D] PutI(136:I8x8)[t407,0] = 0x01()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t425,0] = 0x00()
        [D] PutI(72:F64x8)[t436,0] = t439()
        [D] PutI(136:I8x8)[t436,0] = 0x01()
        [D] PutI(72:F64x8)[t449,0] = t450()
        [D] PutI(136:I8x8)[t449,0] = 0x01()
        [D] PutI(72:F64x8)[t463,0] = t466()
        [D] PutI(136:I8x8)[t463,0] = 0x01()
        [D] PutI(72:F64x8)[t476,0] = t477()
        [D] PutI(136:I8x8)[t476,0] = 0x01()
        v12 = v6;
        [D] PutI(72:F64x8)[t496,1] = t497()
        [D] PutI(136:I8x8)[t496,1] = 0x01()
        [D] PutI(136:I8x8)[t496,0] = 0x00()
        [D] PutI(72:F64x8)[t518,0] = t521()
        [D] PutI(136:I8x8)[t518,0] = 0x01()
        [D] PutI(72:F64x8)[t531,0] = t532()
        [D] PutI(136:I8x8)[t531,0] = 0x01()
        v13 = v7;
        v14 = v8;
        [D] PutI(72:F64x8)[t549,1] = t550()
        [D] PutI(136:I8x8)[t549,1] = 0x01()
        [D] PutI(136:I8x8)[t549,0] = 0x00()
        [D] PutI(136:I8x8)[t577,0] = 0x00()
        v76 = v74 + 2;
        if (!((char)((((unsigned short)v76 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x41800000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
        {
            if (!(int)ptr8[4])
            {
                sub_468580("vtcoll.wav", addr, 0);
                sub_45d7c0(addr, NULL, ptr8 + 84, &v15, v22);
            }
        }
        else
        {
            if ((int)ptr8[4] || !((char)ptr[1108] & 4) && addr->field_28 > 0)
            {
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                v19 = v15;
                v20 = v16;
                v21 = v17;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v79 = v78 + 1;
                }
                else
                {
                    v19 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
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
                    v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v82 = v81 + 1;
                }
                else
                {
                    v20 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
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
                    v76 = v84 + 1;
                }
                else
                {
                    v21 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v76 = v84 + 1;
                }
                v12 = v19;
                v13 = v20;
                v14 = v21;
            }
        }
        if (v13 > 0x3f800000)
        {
            v85 = v76 - 1;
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
                v13 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v76 = v86 + 1;
            }
            else
            {
                v13 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v76 = v86 + 1;
            }
        }
        v87 = v76 - 1;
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
        [D] PutI(72:F64x8)[t40,1] = t41()
        [D] PutI(136:I8x8)[t40,1] = 0x01()
        [D] PutI(136:I8x8)[t40,0] = 0x00()
        [D] PutI(72:F64x8)[t62,0] = t65()
        [D] PutI(136:I8x8)[t62,0] = 0x01()
        [D] PutI(72:F64x8)[t75,0] = t76()
        [D] PutI(136:I8x8)[t75,0] = 0x01()
        [D] PutI(72:F64x8)[t87,1] = t88()
        [D] PutI(136:I8x8)[t87,1] = 0x01()
        [D] PutI(136:I8x8)[t87,0] = 0x00()
        [D] PutI(72:F64x8)[t109,0] = t112()
        [D] PutI(136:I8x8)[t109,0] = 0x01()
        [D] PutI(72:F64x8)[t122,0] = t123()
        [D] PutI(136:I8x8)[t122,0] = 0x01()
        [D] PutI(72:F64x8)[t136,0] = t139()
        [D] PutI(136:I8x8)[t136,0] = 0x01()
        [D] PutI(72:F64x8)[t149,0] = t150()
        [D] PutI(136:I8x8)[t149,0] = 0x01()
        [D] PutI(72:F64x8)[t161,1] = t162()
        [D] PutI(136:I8x8)[t161,1] = 0x01()
        [D] PutI(136:I8x8)[t161,0] = 0x00()
        [D] PutI(72:F64x8)[t183,0] = t186()
        [D] PutI(136:I8x8)[t183,0] = 0x01()
        [D] PutI(72:F64x8)[t196,0] = t197()
        [D] PutI(136:I8x8)[t196,0] = 0x01()
        [D] PutI(72:F64x8)[t208,1] = t209()
        [D] PutI(136:I8x8)[t208,1] = 0x01()
        [D] PutI(136:I8x8)[t208,0] = 0x00()
        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t234,0] = 0x00()
        [D] PutI(72:F64x8)[t245,0] = t248()
        [D] PutI(136:I8x8)[t245,0] = 0x01()
        [D] PutI(72:F64x8)[t258,0] = t259()
        [D] PutI(136:I8x8)[t258,0] = 0x01()
        [D] PutI(72:F64x8)[t272,0] = t275()
        [D] PutI(136:I8x8)[t272,0] = 0x01()
        [D] PutI(72:F64x8)[t285,0] = t286()
        [D] PutI(136:I8x8)[t285,0] = 0x01()
        [D] PutI(72:F64x8)[t297,1] = t298()
        [D] PutI(136:I8x8)[t297,1] = 0x01()
        [D] PutI(136:I8x8)[t297,0] = 0x00()
        [D] PutI(72:F64x8)[t319,0] = t322()
        [D] PutI(136:I8x8)[t319,0] = 0x01()
        [D] PutI(72:F64x8)[t332,0] = t333()
        [D] PutI(136:I8x8)[t332,0] = 0x01()
        [D] PutI(72:F64x8)[t344,1] = t345()
        [D] PutI(136:I8x8)[t344,1] = 0x01()
        [D] PutI(136:I8x8)[t344,0] = 0x00()
        [D] PutI(72:F64x8)[t366,0] = t369()
        [D] PutI(136:I8x8)[t366,0] = 0x01()
        [D] PutI(72:F64x8)[t379,0] = t380()
        [D] PutI(136:I8x8)[t379,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t397,0] = 0x00()
        [D] PutI(72:F64x8)[t408,0] = t409()
        [D] PutI(136:I8x8)[t408,0] = 0x01()
        [D] PutI(72:F64x8)[t422,0] = t425()
        [D] PutI(136:I8x8)[t422,0] = 0x01()
        [D] PutI(72:F64x8)[t433,2] = t434()
        [D] PutI(136:I8x8)[t433,2] = 0x01()
        [D] PutI(136:I8x8)[t433,0] = 0x00()
        [D] PutI(72:F64x8)[t457,1] = t458()
        [D] PutI(136:I8x8)[t457,1] = 0x01()
        [D] PutI(136:I8x8)[t457,0] = 0x00()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t483,0] = 0x00()
        v130 = v90 + 2;
        [D] PutI(72:F64x8)[t494,0] = t497()
        [D] PutI(136:I8x8)[t494,0] = 0x01()
        [D] PutI(72:F64x8)[t507,0] = t508()
        [D] PutI(136:I8x8)[t507,0] = 0x01()
        [D] PutI(72:F64x8)[t519,0] = t520()
        [D] PutI(136:I8x8)[t519,0] = 0x01()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t535,0] = 0x00()
        v19 = v6;
        v20 = v7;
        v21 = v8;
        [D] PutI(72:F64x8)[t560,0] = t563()
        [D] PutI(136:I8x8)[t560,0] = 0x01()
        [D] PutI(72:F64x8)[t571,0] = t572()
        [D] PutI(136:I8x8)[t571,0] = 0x01()
        [D] PutI(72:F64x8)[t585,0] = t588()
        [D] PutI(136:I8x8)[t585,0] = 0x01()
        [D] PutI(72:F64x8)[t596,0] = t597()
        [D] PutI(136:I8x8)[t596,0] = 0x01()
        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t619,0] = 0x00()
        [D] PutI(72:F64x8)[t630,0] = t633()
        [D] PutI(136:I8x8)[t630,0] = 0x01()
        [D] PutI(72:F64x8)[t641,0] = t642()
        [D] PutI(136:I8x8)[t641,0] = 0x01()
        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t664,0] = 0x00()
        [D] PutI(72:F64x8)[t675,0] = t676()
        [D] PutI(136:I8x8)[t675,0] = 0x01()
        v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t693,0] = 0x00()
    }
    v9 = v19;
    v10 = v20;
    v11 = v21;
LABEL_472f75:
    if (!((char)ptr[1109] & 2))
    {
        v91 = v130 - 1;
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
        p = ptr + 200;
        v94 = v92 - 1;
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
        [D] PutI(72:F64x8)[t26,0] = t27()
        [D] PutI(136:I8x8)[t26,0] = 0x01()
        v19 = *((int *)p);
        v20 = (int)p[4];
        v21 = (int)p[8];
        [D] PutI(72:F64x8)[t59,0] = t60()
        [D] PutI(136:I8x8)[t59,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t77,0] = 0x00()
        [D] PutI(72:F64x8)[t88,0] = t91()
        [D] PutI(136:I8x8)[t88,0] = 0x01()
        [D] PutI(72:F64x8)[t99,0] = t100()
        [D] PutI(136:I8x8)[t99,0] = 0x01()
        [D] PutI(72:F64x8)[t122,0] = t123()
        [D] PutI(136:I8x8)[t122,0] = 0x01()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t140,0] = 0x00()
        [D] PutI(72:F64x8)[t151,0] = t152()
        [D] PutI(136:I8x8)[t151,0] = 0x01()
        [D] PutI(72:F64x8)[t165,0] = t166()
        [D] PutI(136:I8x8)[t165,0] = 0x01()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t183,0] = 0x00()
        v130 = v95 + 2;
        v9 = v6;
        v10 = v7;
        v11 = v8;
        if (v6 > 1070141403)
        {
            v19 = v6;
            v20 = v7;
            v21 = v8;
            v19 = 1070141403;
            v96 = v130 - 1;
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
                v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v98 = v97 + 1;
            }
            else
            {
                v20 = nan;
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
                v130 = v100 + 1;
            }
            else
            {
                v21 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v130 = v100 + 1;
            }
            v9 = v19;
            v10 = v20;
            v11 = v21;
        }
        else if (v6 > 3217625051)
        {
            v19 = v6;
            v20 = v7;
            v21 = v8;
            v19 = 3217625051;
            v101 = v130 - 1;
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
                v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v103 = v102 + 1;
            }
            else
            {
                v20 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v103 = v102 + 1;
            }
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
                v21 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v130 = v105 + 1;
            }
            else
            {
                v21 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v130 = v105 + 1;
            }
            v9 = v19;
            v10 = v20;
            v11 = v21;
        }
        if (v10 > 1078530011)
        {
            v106 = v130 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v107 = v106 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v107 = v106 - 1;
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
            v19 = v9;
            v20 = v10;
            v21 = v11;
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
                v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v108 = v107 + 1;
            }
            else
            {
                v19 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v108 = v107 + 1;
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
                v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v111 = v110 + 1;
            }
            else
            {
                v20 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v111 = v110 + 1;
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
                v21 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v130 = v113 + 1;
            }
            else
            {
                v21 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v130 = v113 + 1;
            }
            v9 = v19;
            v10 = v20;
            v11 = v21;
        }
        else if (v10 > 3226013659)
        {
            v114 = v130 - 1;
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
            v19 = v9;
            v20 = v10;
            v21 = v11;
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
                v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v116 = v115 + 1;
            }
            else
            {
                v19 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v116 = v115 + 1;
            }
            v117 = v116 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v118 = v117 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v118 = v117 - 1;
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
                v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v119 = v118 + 1;
            }
            else
            {
                v20 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v119 = v118 + 1;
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
                v21 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v130 = v121 + 1;
            }
            else
            {
                v21 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v130 = v121 + 1;
            }
            v9 = v19;
            v10 = v20;
            v11 = v21;
        }
        if (v11 > 1061752795)
        {
            v122 = v130 - 1;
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
            v19 = v9;
            v20 = v10;
            v21 = v11;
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
                v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v124 = v123 + 1;
            }
            else
            {
                v19 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v124 = v123 + 1;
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
                v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v127 = v126 + 1;
            }
            else
            {
                v20 = nan;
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
                v130 = v129 + 1;
            }
            else
            {
                v21 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v130 = v129 + 1;
            }
        }
        else
        {
            if (v11 <= 3209236443)
                goto LABEL_473252;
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
            v19 = v9;
            v20 = v10;
            v21 = v11;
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
                v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v133 = v132 + 1;
            }
            else
            {
                v19 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v133 = v132 + 1;
            }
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
                v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v136 = v135 + 1;
            }
            else
            {
                v20 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v136 = v135 + 1;
            }
            v137 = v136 - 1;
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
                v130 = v138 + 1;
            }
            else
            {
                v21 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v130 = v138 + 1;
            }
        }
        v9 = v19;
        v10 = v20;
        v11 = v21;
LABEL_473252:
        *((unsigned int *)p) = v9;
        *((unsigned int *)&p[4]) = v10;
        *((unsigned int *)&p[8]) = v11;
    }
    v139 = v130 - 1;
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
    *((unsigned int *)ptr3) = v12;
    [D] PutI(72:F64x8)[t19,1] = t20()
    [D] PutI(136:I8x8)[t19,1] = 0x01()
    [D] PutI(136:I8x8)[t19,0] = 0x00()
    [D] PutI(72:F64x8)[t41,0] = t44()
    [D] PutI(136:I8x8)[t41,0] = 0x01()
    [D] PutI(72:F64x8)[t54,0] = t55()
    [D] PutI(136:I8x8)[t54,0] = 0x01()
    *((int *)&ptr3[4]) = v13;
    *((unsigned int *)&ptr3[8]) = v14;
    [D] PutI(72:F64x8)[t72,1] = t73()
    [D] PutI(136:I8x8)[t72,1] = 0x01()
    [D] PutI(136:I8x8)[t72,0] = 0x00()
    [D] PutI(72:F64x8)[t92,0] = t93()
    [D] PutI(136:I8x8)[t92,0] = 0x01()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t108,0] = 0x00()
    v143 = v142 + 2;
    *((unsigned int *)&ptr[172]) = v19;
    if (v19 > 953267991)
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
            *((int *)&ptr[176]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v143 = v145 + 1;
        }
        else
        {
            *((unsigned int *)&ptr[176]) = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v143 = v145 + 1;
        }
    }
    else
    {
        *((unsigned int *)&ptr[176]) = 1900671690;
    }
    sub_42fea0((int)ptr[940], v19);
    sub_42fea0((int)ptr[936], v19);
    sub_42fea0((int)ptr[956], v19);
    sub_42fea0((int)ptr[952], v19);
    if ((int)ptr[948])
        sub_42fea0((int)ptr[948], v19);
    if ((int)ptr[944])
        sub_42fea0((int)ptr[944], v19);
    v146 = v143 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v147 = v146 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v147 = v146 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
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
    v150 = v149 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v151 = v150 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v151 = v150 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v152 = v151 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v153 = v152 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v153 = v152 - 1;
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
    [D] PutI(72:F64x8)[t11,0] = t12()
    [D] PutI(136:I8x8)[t11,0] = 0x01()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t34,0] = 0x00()
    [D] PutI(72:F64x8)[t45,0] = t48()
    [D] PutI(136:I8x8)[t45,0] = 0x01()
    [D] PutI(72:F64x8)[t58,0] = t59()
    [D] PutI(136:I8x8)[t58,0] = 0x01()
    [D] PutI(72:F64x8)[t70,0] = t71()
    [D] PutI(136:I8x8)[t70,0] = 0x01()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t93,0] = 0x00()
    [D] PutI(72:F64x8)[t104,0] = t107()
    [D] PutI(136:I8x8)[t104,0] = 0x01()
    [D] PutI(72:F64x8)[t117,0] = t118()
    [D] PutI(136:I8x8)[t117,0] = 0x01()
    [D] PutI(72:F64x8)[t129,1] = t130()
    [D] PutI(136:I8x8)[t129,1] = 0x01()
    [D] PutI(136:I8x8)[t129,0] = 0x00()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t155,0] = 0x00()
    [D] PutI(72:F64x8)[t164,0] = t165()
    [D] PutI(136:I8x8)[t164,0] = 0x01()
    [D] PutI(136:I8x8)[t164,0] = 0x00()
    [D] PutI(72:F64x8)[t176,0] = t177()
    [D] PutI(136:I8x8)[t176,0] = 0x01()
    [D] PutI(136:I8x8)[t176,0] = 0x00()
    if (!(addr->field_10 & 32) && ((char)ptr[1108] & 4))
    {
        v154 = v153 - -3;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v156 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x420c0000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            v157 = v155 + 1;
        }
        else
        {
            v156 = CmpF(nan, 0x420c0000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            v157 = v155 + 1;
        }
        if (!((char)(((v157 & 7) * 0x800 | (unsigned short)v156 & 0x4700) >> 8) & 65))
            sub_42b790(addr);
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
    cur = &addr->field_18;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        *((int *)&addr[1].padding_11[3]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
    }
    else
    {
        *((unsigned long long *)&addr[1].padding_11[3]) = nan;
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
        *((int *)&addr[1].padding_1c[0]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
    }
    else
    {
        *((unsigned long long *)&addr[1].padding_1c[0]) = nan;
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
        *((int *)&addr[1].padding_1c[8]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
    }
    else
    {
        *((unsigned long long *)&addr[1].padding_1c[8]) = nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
    }
    v0 = &v19;
    i = sub_471d40();
    for (v160 = 16; v160; i += 1)
    {
        v160 -= 1;
        *((unsigned int *)&cur->padding_0[0]) = *(i);
        cur = &cur->padding_0[4];
    }
    sub_469b80(ptr8);
    sub_475c10(addr, (int)ptr[1108], 1);
    return 1;
}
