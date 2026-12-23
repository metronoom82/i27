// ai_big @ 0x413b10 size=4601
typedef struct struct_1 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[28];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[48];
    unsigned int field_6c;
} struct_1;

typedef struct struct_0 {
    char field_0[4];
    unsigned int field_4;
    unsigned int field_8;
} struct_0;

typedef struct struct_2 {
    char padding_0[16];
    unsigned int field_10;
} struct_2;


unsigned int sub_413b10(struct_1 *a0, struct_1 *a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int *ptr12, unsigned int *a7)
{
    unsigned int v37;  // ebx
    unsigned int flag;  // eax
    struct_1 *v47;  // ebx
    unsigned int v138;  // ftop
    unsigned int ptr7[9];  // ecx
    unsigned int v140;  // ftop
    unsigned int v141;  // ftop
    unsigned int v142;  // ftop
    unsigned int v143;  // ftop
    unsigned int v144;  // ftop
    unsigned int v145;  // ftop
    unsigned int v146;  // ftop
    unsigned int v48;  // ftop
    unsigned int v147;  // ftop
    unsigned int v148;  // ftop
    struct_1 *v149;  // esi
    unsigned int ptr[3];  // eax
    unsigned int v151;  // ftop
    unsigned int v152;  // ftop
    unsigned int v153;  // ftop
    unsigned int v154;  // ftop
    unsigned int v155;  // ftop
    unsigned int v156;  // ftop
    unsigned int v49;  // ftop
    unsigned int v158;  // ftop
    unsigned int v159;  // ftop
    unsigned int v160;  // ftop
    unsigned int v161;  // ftop
    unsigned int v162;  // ftop
    unsigned int v163;  // ftop
    unsigned int v164;  // ftop
    unsigned int v165;  // ftop
    unsigned int v166;  // ftop
    unsigned int v50;  // ftop
    unsigned int v167;  // ftop
    unsigned short v168;  // ftop
    unsigned short v169;  // ftop
    unsigned short v170;  // ftop
    unsigned int v172;  // ftop
    unsigned int v173;  // ftop
    unsigned int v174;  // ftop
    unsigned short v175;  // ftop
    unsigned short v176;  // ftop
    unsigned int v51;  // ftop
    unsigned short v177;  // ftop
    unsigned int v179;  // eax
    unsigned int v180;  // ftop
    unsigned int v181;  // ftop
    unsigned int v182;  // ftop
    unsigned int v183;  // ftop
    unsigned int v184;  // ftop
    unsigned int v186;  // ftop
    unsigned int v52;  // ftop
    unsigned int ptr8[9];  // ecx
    unsigned int v188;  // ftop
    unsigned int v189;  // ftop
    unsigned int v190;  // ftop
    unsigned int v191;  // ftop
    unsigned int v192;  // ftop
    unsigned int v193;  // ftop
    unsigned int v194;  // ftop
    unsigned int v195;  // ftop
    unsigned int v196;  // ftop
    unsigned int v53;  // ftop
    unsigned int p[3];  // eax
    unsigned int v198;  // ftop
    unsigned int v199;  // ftop
    unsigned int v200;  // ftop
    unsigned int v201;  // ftop
    unsigned int v202;  // ftop
    unsigned int v203;  // ftop
    unsigned int v204;  // ftop
    unsigned int v205;  // ftop
    unsigned short v206;  // ftop
    unsigned int v54;  // ftop
    unsigned short v207;  // ftop
    unsigned short v208;  // ftop
    struct_1 *v210;  // esi
    struct_1 *v211;  // ebx
    unsigned int v212;  // ftop
    unsigned int v213;  // ftop
    unsigned int v214;  // ftop
    unsigned int v215;  // ftop
    unsigned int v216;  // ftop
    unsigned int v55;  // ftop
    unsigned int v217;  // ftop
    unsigned int v218;  // ftop
    unsigned int v219;  // ftop
    unsigned int v220;  // ftop
    unsigned int v221;  // ftop
    unsigned int v222;  // ftop
    unsigned int v223;  // ftop
    unsigned int v224;  // ftop
    unsigned int v225;  // ftop
    unsigned int v226;  // ftop
    unsigned int v56;  // ftop
    unsigned int v227;  // ftop
    unsigned int v228;  // ftop
    unsigned int v229;  // ftop
    unsigned int v230;  // ftop
    unsigned int v231;  // ftop
    unsigned int v232;  // ftop
    unsigned int v233;  // ftop
    unsigned int v234;  // ftop
    unsigned int v235;  // ftop
    unsigned int v236;  // ftop
    unsigned int v39;  // eax
    unsigned int v57;  // ftop
    unsigned int v238;  // ftop
    unsigned int v239;  // ftop
    unsigned int v240;  // ftop
    unsigned int v241;  // fc3210
    unsigned int cur;  // ftop
    unsigned int v243;  // ftop
    unsigned int v244;  // ftop
    unsigned int v245;  // ftop
    unsigned short v246;  // ftop
    unsigned int v58;  // ftop
    unsigned short v247;  // ftop
    unsigned short v248;  // ftop
    unsigned int v250;  // eax
    unsigned int v251;  // ftop
    unsigned int v252;  // ftop
    unsigned int v253;  // ftop
    unsigned int v254;  // ftop
    unsigned int v255;  // ftop
    unsigned int v59;  // ftop
    unsigned int v257;  // ftop
    unsigned int ptr9[9];  // ecx
    unsigned int v259;  // ftop
    unsigned int v260;  // ftop
    unsigned int v261;  // ftop
    unsigned int v262;  // ftop
    struct_1 *v263;  // esi
    unsigned int addr[3];  // eax
    struct_1 *v265;  // ebx
    unsigned int v266;  // ftop
    unsigned int v60;  // ftop
    unsigned int v267;  // ftop
    unsigned int v268;  // ftop
    unsigned int v269;  // ftop
    unsigned int v271;  // ftop
    unsigned int v272;  // ftop
    unsigned int v273;  // ftop
    unsigned int v274;  // ftop
    unsigned int v275;  // ftop
    unsigned int v276;  // ftop
    unsigned int v61;  // ftop
    unsigned int v277;  // ftop
    unsigned int v278;  // ftop
    unsigned int v279;  // ftop
    unsigned int v280;  // ftop
    unsigned int v281;  // ftop
    unsigned int v282;  // ftop
    unsigned int v283;  // fc3210
    unsigned int v284;  // ftop
    unsigned int v285;  // ftop
    unsigned int v286;  // ftop
    unsigned int v62;  // ftop
    unsigned int v287;  // ftop
    unsigned int v288;  // ftop
    unsigned int v289;  // ftop
    unsigned int v290;  // ftop
    unsigned int v291;  // ftop
    unsigned int v292;  // ftop
    unsigned int v293;  // ftop
    unsigned int ptr3[3];  // eax
    unsigned int v295;  // ftop
    unsigned int v296;  // ftop
    struct_0 *ptr4;  // ecx
    unsigned int v297;  // ftop
    unsigned int v298;  // ftop
    unsigned int v299;  // ftop
    unsigned int v300;  // ftop
    unsigned int v301;  // ftop
    unsigned int v302;  // ftop
    unsigned int v303;  // ftop
    unsigned int v304;  // ftop
    unsigned int v305;  // ftop
    unsigned int v307;  // ftop
    unsigned int v308;  // ftop
    unsigned int v309;  // fc3210
    unsigned int v310;  // ftop
    unsigned int v311;  // ftop
    unsigned int v312;  // ftop
    unsigned int v313;  // ftop
    unsigned int v314;  // fc3210
    unsigned int v315;  // ftop
    struct_2 **ptr13;  // eax
    unsigned int v65;  // ftop
    struct_2 *v317;  // ebp
    unsigned int v318;  // ftop
    unsigned int v319;  // ftop
    unsigned int v320;  // ftop
    unsigned int v321;  // ftop
    unsigned int v323;  // ftop
    unsigned int v324;  // ftop
    unsigned int v325;  // ftop
    unsigned int v326;  // ftop
    unsigned int v66;  // ftop
    unsigned int v327;  // ftop
    unsigned int v328;  // ftop
    unsigned int v329;  // ftop
    unsigned int v330;  // ftop
    unsigned int v331;  // ftop
    unsigned int v332;  // ftop
    unsigned int v333;  // ftop
    unsigned int v334;  // ftop
    unsigned int v335;  // ftop
    unsigned int v336;  // ftop
    unsigned int v40;  // ftop
    unsigned int v67;  // ftop
    unsigned int v337;  // ftop
    unsigned int v339;  // ftop
    unsigned int v340;  // ftop
    unsigned int v341;  // ftop
    unsigned int v342;  // ftop
    unsigned int v343;  // ftop
    unsigned int v344;  // ftop
    unsigned int ptr5[3];  // eax
    unsigned int ptr6[3];  // eax
    unsigned int v68;  // ftop
    unsigned int v347;  // ftop
    unsigned int v348;  // ftop
    unsigned int v349;  // ftop
    unsigned int v350;  // ftop
    unsigned int v351;  // ftop
    unsigned int v352;  // ftop
    unsigned int v69;  // ftop
    unsigned int v70;  // ftop
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int v74;  // ftop
    unsigned int v75;  // ftop
    unsigned int v76;  // ftop
    unsigned int v41;  // ftop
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
    unsigned int v42;  // ftop
    unsigned int v87;  // ftop
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v93;  // ftop
    unsigned int v94;  // ftop
    unsigned int v95;  // ftop
    unsigned int v96;  // ftop
    unsigned int v43;  // ftop
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v99;  // ftop
    unsigned int v100;  // ftop
    unsigned short v101;  // ftop
    unsigned short v102;  // ftop
    unsigned short v103;  // ftop
    unsigned int v105;  // ftop
    unsigned int v106;  // ftop
    unsigned int v44;  // ftop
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
    unsigned int ptr10[9];  // ecx
    unsigned int v122;  // ftop
    unsigned int v123;  // ftop
    unsigned int v124;  // ftop
    unsigned int v125;  // ftop
    unsigned int v126;  // ftop
    unsigned int v46;  // ftop
    unsigned int v127;  // ftop
    unsigned short v128;  // ftop
    unsigned short v129;  // ftop
    unsigned short v130;  // ftop
    unsigned int v132;  // ftop
    unsigned int v133;  // ftop
    unsigned int v134;  // ftop
    unsigned int v135;  // ftop
    unsigned int v136;  // ftop
    unsigned int v0;  // [bp-0xa4]
    int v1;  // [bp-0xa0], Other Possible Types: unsigned int
    unsigned long v2;  // [bp-0x9c], Other Possible Types: unsigned int
    unsigned int v3;  // [bp-0x98]
    unsigned int v4;  // [bp-0x94]
    int v5;  // [bp-0x90], Other Possible Types: unsigned int
    unsigned int v6;  // [bp-0x8c]
    unsigned int v7;  // [bp-0x88]
    int v8;  // [bp-0x84], Other Possible Types: unsigned int
    int v9;  // [bp-0x80], Other Possible Types: unsigned int
    int v10;  // [bp-0x7c], Other Possible Types: unsigned int
    int v11;  // [bp-0x78], Other Possible Types: unsigned int
    unsigned int v12;  // [bp-0x74]
    unsigned int v13;  // [bp-0x70]
    int v14;  // [bp-0x6c], Other Possible Types: unsigned int
    int v15;  // [bp-0x68], Other Possible Types: unsigned int
    int v16;  // [bp-0x64], Other Possible Types: unsigned int
    char v17;  // [bp-0x60], Other Possible Types: int
    int v18;  // [bp-0x5c]
    int v19;  // [bp-0x58]
    char v20;  // [bp-0x54], Other Possible Types: unsigned int
    unsigned int v21;  // [bp-0x50]
    unsigned int v22;  // [bp-0x4c]
    int v23;  // [bp-0x48], Other Possible Types: char
    unsigned int v24;  // [bp-0x34]
    unsigned int v25;  // [bp-0x30]
    unsigned int v26;  // [bp-0x2c]
    unsigned int v27;  // [bp-0x28]
    unsigned int v28;  // [bp-0x24]
    unsigned int v29;  // [bp-0x20]
    unsigned int v30;  // [bp-0x1c]
    unsigned int v31;  // [bp-0x18]
    char v32;  // [bp-0x14]
    unsigned int v33;  // [bp-0x10]
    unsigned int v34;  // [bp-0xc]
    unsigned int v35;  // [bp-0x8]
    unsigned int v36;  // [bp-0x4]

    v0 = v37;
    switch (ptr12[1])
    {
    case 0:
        sub_402c80("Weapon with no type\n");
        return 0;
    case 1: case 2:
        v179 = sub_496200();
LABEL_414622:
        v250 = sub_496200();
        v2 = (int)(v179 % 1000) + (int)(v250 % 1000) + (int)(sub_496200() % 1000);
        v252 = v251 - 1;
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
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v257 = v255 + 2;
        if (((char)((((unsigned short)v257 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            return 0;
        ptr9 = a7;
        v259 = v257 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v260 = v259 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v260 = v259 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v261 = v260 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v262 = v261 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v262 = v261 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t22,0] = t26()
        [D] PutI(136:I8x8)[t22,0] = 0x01()
        [D] PutI(72:F64x8)[t22,1] = t19()
        [D] PutI(136:I8x8)[t22,1] = 0x01()
        *((int *)&(&v23)[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t43,0] = 0x00()
        *((int *)&(&v23)[8]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t58,0] = 0x00()
        [D] PutI(72:F64x8)[t69,0] = t72()
        [D] PutI(136:I8x8)[t69,0] = 0x01()
        v263 = a1;
        *((int *)&(&v23)[12]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t91,0] = 0x00()
        v5 = ptr9[6];
        v6 = ptr9[7];
        v7 = ptr9[8];
        addr = sub_4223e0();
        v14 = addr[0];
        v15 = addr[1];
        v16 = addr[2];
        v265 = a0;
        sub_425be0(v265, &v20, &v32);
        if (sub_42e570(v263))
        {
            sub_425be0(v263, &v17, &v23);
        }
        else
        {
            v17 = 0;
            v18 = 0;
            v19 = 0;
            *((unsigned int *)&v23) = 0;
        }
        v266 = v262 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v267 = v266 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v267 = v266 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v268 = v267 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v269 = v268 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v269 = v268 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t51,0] = t52()
        [D] PutI(136:I8x8)[t51,0] = 0x01()
        [D] PutI(72:F64x8)[t70,0] = t71()
        [D] PutI(136:I8x8)[t70,0] = 0x01()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t88,0] = 0x00()
        [D] PutI(72:F64x8)[t99,0] = t102()
        [D] PutI(136:I8x8)[t99,0] = 0x01()
        [D] PutI(72:F64x8)[t110,0] = t111()
        [D] PutI(136:I8x8)[t110,0] = 0x01()
        [D] PutI(72:F64x8)[t133,0] = t134()
        [D] PutI(136:I8x8)[t133,0] = 0x01()
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t151,0] = 0x00()
        [D] PutI(72:F64x8)[t162,0] = t163()
        [D] PutI(136:I8x8)[t162,0] = 0x01()
        [D] PutI(72:F64x8)[t176,0] = t177()
        [D] PutI(136:I8x8)[t176,0] = 0x01()
        v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t194,0] = 0x00()
        [D] PutI(72:F64x8)[t205,0] = t208()
        [D] PutI(136:I8x8)[t205,0] = 0x01()
        [D] PutI(72:F64x8)[t218,0] = t219()
        [D] PutI(136:I8x8)[t218,0] = 0x01()
        [D] PutI(72:F64x8)[t233,0] = t236()
        [D] PutI(136:I8x8)[t233,0] = 0x01()
        [D] PutI(72:F64x8)[t246,0] = t247()
        [D] PutI(136:I8x8)[t246,0] = 0x01()
        v20 = v8;
        [D] PutI(72:F64x8)[t261,0] = t264()
        [D] PutI(136:I8x8)[t261,0] = 0x01()
        [D] PutI(72:F64x8)[t274,0] = t275()
        [D] PutI(136:I8x8)[t274,0] = 0x01()
        v21 = v9;
        v22 = v10;
        [D] PutI(72:F64x8)[t300,0] = t303()
        [D] PutI(136:I8x8)[t300,0] = 0x01()
        [D] PutI(72:F64x8)[t314,0] = t318()
        [D] PutI(136:I8x8)[t314,0] = 0x01()
        [D] PutI(72:F64x8)[t314,3] = t311()
        [D] PutI(136:I8x8)[t314,3] = 0x01()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t335,0] = 0x00()
        [D] PutI(72:F64x8)[t347,0] = t351()
        [D] PutI(136:I8x8)[t347,0] = 0x01()
        [D] PutI(72:F64x8)[t347,1] = t344()
        [D] PutI(136:I8x8)[t347,1] = 0x01()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t368,0] = 0x00()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t383,0] = 0x00()
        [D] PutI(72:F64x8)[t394,0] = t395()
        [D] PutI(136:I8x8)[t394,0] = 0x01()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t412,0] = 0x00()
        [D] PutI(72:F64x8)[t423,0] = t426()
        [D] PutI(136:I8x8)[t423,0] = 0x01()
        [D] PutI(72:F64x8)[t436,0] = t437()
        [D] PutI(136:I8x8)[t436,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t454,0] = 0x00()
        [D] PutI(72:F64x8)[t465,0] = t468()
        [D] PutI(136:I8x8)[t465,0] = 0x01()
        [D] PutI(72:F64x8)[t478,0] = t479()
        [D] PutI(136:I8x8)[t478,0] = 0x01()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t496,0] = 0x00()
        [D] PutI(72:F64x8)[t507,0] = t510()
        [D] PutI(136:I8x8)[t507,0] = 0x01()
        [D] PutI(72:F64x8)[t520,0] = t521()
        [D] PutI(136:I8x8)[t520,0] = 0x01()
        [D] PutI(72:F64x8)[t534,0] = t537()
        [D] PutI(136:I8x8)[t534,0] = 0x01()
        [D] PutI(72:F64x8)[t547,0] = t548()
        [D] PutI(136:I8x8)[t547,0] = 0x01()
        [D] PutI(72:F64x8)[t561,0] = t564()
        [D] PutI(136:I8x8)[t561,0] = 0x01()
        [D] PutI(72:F64x8)[t574,0] = t575()
        [D] PutI(136:I8x8)[t574,0] = 0x01()
        [D] PutI(72:F64x8)[t589,0] = t593()
        [D] PutI(136:I8x8)[t589,0] = 0x01()
        [D] PutI(72:F64x8)[t589,1] = t586()
        [D] PutI(136:I8x8)[t589,1] = 0x01()
        [D] PutI(72:F64x8)[t604,2] = t605()
        [D] PutI(136:I8x8)[t604,2] = 0x01()
        [D] PutI(136:I8x8)[t604,0] = 0x00()
        [D] PutI(72:F64x8)[t624,1] = t625()
        [D] PutI(136:I8x8)[t624,1] = 0x01()
        [D] PutI(136:I8x8)[t624,0] = 0x00()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(72:F64x8)[t656,0] = t657()
        [D] PutI(136:I8x8)[t656,0] = 0x01()
        [D] PutI(136:I8x8)[t674,0] = 0x00()
        v271 = v269 + 2;
        if (((char)((((unsigned short)v271 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            v1 = 1259902592;
        }
        else
        {
            v272 = v271 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v273 = v272 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v273 = v272 - 1;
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
            v274 = v273 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v275 = v274 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v275 = v274 - 1;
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
            v276 = v275 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v277 = v276 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v277 = v276 - 1;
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
            [D] PutI(72:F64x8)[t7,0] = t11()
            [D] PutI(136:I8x8)[t7,0] = 0x01()
            [D] PutI(72:F64x8)[t7,1] = t4()
            [D] PutI(136:I8x8)[t7,1] = 0x01()
            [D] PutI(72:F64x8)[t22,2] = t23()
            [D] PutI(136:I8x8)[t22,2] = 0x01()
            [D] PutI(136:I8x8)[t22,0] = 0x00()
            [D] PutI(72:F64x8)[t42,1] = t43()
            [D] PutI(136:I8x8)[t42,1] = 0x01()
            [D] PutI(136:I8x8)[t42,0] = 0x00()
            [D] PutI(72:F64x8)[t64,0] = t65()
            [D] PutI(136:I8x8)[t64,0] = 0x01()
            v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t82,0] = 0x00()
            v271 = v277 + 3;
        }
        v278 = v271 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v279 = v278 - 1;
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            v279 = v278 - 1;
            [D] PutI(72:F64x8)[t1,0] = t4()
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
            v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v280 = v279 + 1;
        }
        else
        {
            v5 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v280 = v279 + 1;
        }
        v2 = (int)(sub_496200() % 1000) - 500;
        v281 = v280 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v282 = v281 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v282 = v281 - 1;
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
        v283 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v284 = v282 + 1;
        }
        else
        {
            v1 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v284 = v282 + 1;
        }
        if (((char)((((unsigned short)v284 & 7) * 0x800 | (unsigned short)v283 & 0x4700) >> 8) & 1))
            v1 = 0;
        if (v1 >= 0x40800000)
            return 0;
        v285 = v284 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v286 = v285 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v286 = v285 - 1;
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
            v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v287 = v286 + 1;
        }
        else
        {
            v8 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v287 = v286 + 1;
        }
        v288 = v287 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v289 = v288 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v289 = v288 - 1;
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
            v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v290 = v289 + 1;
        }
        else
        {
            v9 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v290 = v289 + 1;
        }
        v291 = v290 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v292 = v291 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v292 = v291 - 1;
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
            v10 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v293 = v292 + 1;
        }
        else
        {
            v10 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v293 = v292 + 1;
        }
        ptr3 = sub_414d50();
        v5 = ptr3[0];
        v6 = ptr3[1];
        v7 = ptr3[2];
        v295 = v293 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v296 = v295 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v296 = v295 - 1;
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
        v297 = v296 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v298 = v297 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v298 = v297 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v299 = v298 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v300 = v299 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v300 = v299 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t22,0] = t26()
        [D] PutI(136:I8x8)[t22,0] = 0x01()
        [D] PutI(72:F64x8)[t22,2] = t19()
        [D] PutI(136:I8x8)[t22,2] = 0x01()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t43,0] = 0x00()
        [D] PutI(72:F64x8)[t54,0] = t55()
        [D] PutI(136:I8x8)[t54,0] = 0x01()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t72,0] = 0x00()
        [D] PutI(72:F64x8)[t83,0] = t84()
        [D] PutI(136:I8x8)[t83,0] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t101,0] = 0x00()
        [D] PutI(72:F64x8)[t112,0] = t115()
        [D] PutI(136:I8x8)[t112,0] = 0x01()
        [D] PutI(72:F64x8)[t125,0] = t126()
        [D] PutI(136:I8x8)[t125,0] = 0x01()
        [D] PutI(72:F64x8)[t139,0] = t142()
        [D] PutI(136:I8x8)[t139,0] = 0x01()
        [D] PutI(72:F64x8)[t152,0] = t153()
        [D] PutI(136:I8x8)[t152,0] = 0x01()
        [D] PutI(72:F64x8)[t166,0] = t169()
        [D] PutI(136:I8x8)[t166,0] = 0x01()
        [D] PutI(72:F64x8)[t179,0] = t180()
        [D] PutI(136:I8x8)[t179,0] = 0x01()
        [D] PutI(72:F64x8)[t194,0] = t198()
        [D] PutI(136:I8x8)[t194,0] = 0x01()
        [D] PutI(72:F64x8)[t194,1] = t191()
        [D] PutI(136:I8x8)[t194,1] = 0x01()
        [D] PutI(72:F64x8)[t209,2] = t210()
        [D] PutI(136:I8x8)[t209,2] = 0x01()
        [D] PutI(136:I8x8)[t209,0] = 0x00()
        [D] PutI(72:F64x8)[t231,1] = t232()
        [D] PutI(136:I8x8)[t231,1] = 0x01()
        [D] PutI(136:I8x8)[t231,0] = 0x00()
        [D] PutI(72:F64x8)[t251,0] = t252()
        [D] PutI(136:I8x8)[t251,0] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t267,0] = 0x00()
        v301 = v300 + 3;
        if (sub_42e570())
        {
            v302 = v301 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v303 = v302 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v303 = v302 - 1;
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
            v304 = v303 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v305 = v304 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v305 = v304 - 1;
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
            [D] PutI(72:F64x8)[t27,0] = t28()
            [D] PutI(136:I8x8)[t27,0] = 0x01()
            [D] PutI(72:F64x8)[t47,0] = t51()
            [D] PutI(136:I8x8)[t47,0] = 0x01()
            [D] PutI(72:F64x8)[t47,1] = t44()
            [D] PutI(136:I8x8)[t47,1] = 0x01()
            [D] PutI(72:F64x8)[t62,0] = t63()
            [D] PutI(136:I8x8)[t62,0] = 0x01()
            [D] PutI(72:F64x8)[t79,1] = t80()
            [D] PutI(136:I8x8)[t79,1] = 0x01()
            [D] PutI(136:I8x8)[t79,0] = 0x00()
            v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t115,0] = 0x00()
            v301 = v305 + 2;
            if (((char)((((unsigned short)v301 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4062000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            {
                v2 = 0x40400000;
            }
            else
            {
                v307 = v301 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v308 = v307 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v308 = v307 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v309 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x4083880000000000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t8,0] = 0x00()
                    v301 = v308 + 1;
                }
                else
                {
                    v309 = CmpF(nan, 0x4083880000000000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t8,0] = 0x00()
                    v301 = v308 + 1;
                }
                v2 = 0x40c00000;
                if (!((char)((((unsigned short)v301 & 7) * 0x800 | (unsigned short)v309 & 0x4700) >> 8) & 1))
                    v2 = 0x41200000;
            }
            if (ptr12[1] == 4)
            {
                v310 = v301 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v311 = v310 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v311 = v310 - 1;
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
                    v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v301 = v311 + 1;
                }
                else
                {
                    v2 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v301 = v311 + 1;
                }
            }
        }
        else
        {
            v2 = 0x41a00000;
        }
        v312 = v301 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v313 = v312 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v313 = v312 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v314 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v1) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v315 = v313 + 1;
        }
        else
        {
            v314 = CmpF(nan, v1) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v315 = v313 + 1;
        }
        if (((char)((((unsigned short)v315 & 7) * 0x800 | (unsigned short)v314 & 0x4700) >> 8) & 65))
        {
            return 0;
        }
        else if (!sub_413570(v265, v263))
        {
            return 0;
        }
        else
        {
            ptr13 = sub_46b1e0();
            if (!ptr13)
                return 1;
            while (true)
            {
                v317 = *(ptr13);
                if (v317 != v265 && v317 != v263 && sub_42e570(v317))
                {
                    v318 = v315 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v319 = v318 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v319 = v318 - 1;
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
                    v320 = v319 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v321 = v320 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v321 = v320 - 1;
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
                    [D] PutI(72:F64x8)[t27,0] = t28()
                    [D] PutI(136:I8x8)[t27,0] = 0x01()
                    [D] PutI(72:F64x8)[t47,0] = t51()
                    [D] PutI(136:I8x8)[t47,0] = 0x01()
                    [D] PutI(72:F64x8)[t47,1] = t44()
                    [D] PutI(136:I8x8)[t47,1] = 0x01()
                    [D] PutI(72:F64x8)[t62,0] = t63()
                    [D] PutI(136:I8x8)[t62,0] = 0x01()
                    [D] PutI(72:F64x8)[t79,1] = t80()
                    [D] PutI(136:I8x8)[t79,1] = 0x01()
                    [D] PutI(136:I8x8)[t79,0] = 0x00()
                    v36 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t117,0] = 0x00()
                    v315 = v321 + 2;
                    if (((char)((((unsigned short)v315 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x461c4000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) && !((v317->field_10 ^ v265->field_10) & 0x70000))
                    {
                        v323 = v315 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v324 = v323 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v324 = v323 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v325 = v324 + 1;
                        }
                        else
                        {
                            v8 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v325 = v324 + 1;
                        }
                        v326 = v325 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v327 = v326 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v327 = v326 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v328 = v327 + 1;
                        }
                        else
                        {
                            v9 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v328 = v327 + 1;
                        }
                        v329 = v328 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v330 = v329 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v330 = v329 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v10 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v331 = v330 + 1;
                        }
                        else
                        {
                            v10 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v331 = v330 + 1;
                        }
                        v14 = v8;
                        v15 = v9;
                        v16 = v10;
                        sub_425be0();
                        v332 = v331 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v333 = v332 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v333 = v332 - 1;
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
                        v334 = v333 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v335 = v334 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v335 = v334 - 1;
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
                        v336 = v335 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v337 = v336 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v337 = v336 - 1;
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
                        [D] PutI(72:F64x8)[t33,0] = t37()
                        [D] PutI(136:I8x8)[t33,0] = 0x01()
                        [D] PutI(72:F64x8)[t33,2] = t30()
                        [D] PutI(136:I8x8)[t33,2] = 0x01()
                        v33 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t54,0] = 0x00()
                        v34 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t69,0] = 0x00()
                        v35 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t84,0] = 0x00()
                        [D] PutI(72:F64x8)[t95,0] = t98()
                        [D] PutI(136:I8x8)[t95,0] = 0x01()
                        [D] PutI(72:F64x8)[t108,0] = t109()
                        [D] PutI(136:I8x8)[t108,0] = 0x01()
                        *((int *)&(&v23)[16]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t126,0] = 0x00()
                        [D] PutI(72:F64x8)[t137,0] = t140()
                        [D] PutI(136:I8x8)[t137,0] = 0x01()
                        [D] PutI(72:F64x8)[t150,0] = t151()
                        [D] PutI(136:I8x8)[t150,0] = 0x01()
                        v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t168,0] = 0x00()
                        [D] PutI(72:F64x8)[t179,0] = t182()
                        [D] PutI(136:I8x8)[t179,0] = 0x01()
                        [D] PutI(72:F64x8)[t192,0] = t193()
                        [D] PutI(136:I8x8)[t192,0] = 0x01()
                        v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t210,0] = 0x00()
                        [D] PutI(72:F64x8)[t221,0] = t224()
                        [D] PutI(136:I8x8)[t221,0] = 0x01()
                        [D] PutI(72:F64x8)[t234,0] = t235()
                        [D] PutI(136:I8x8)[t234,0] = 0x01()
                        [D] PutI(72:F64x8)[t248,0] = t251()
                        [D] PutI(136:I8x8)[t248,0] = 0x01()
                        [D] PutI(72:F64x8)[t261,0] = t262()
                        [D] PutI(136:I8x8)[t261,0] = 0x01()
                        [D] PutI(72:F64x8)[t275,0] = t278()
                        [D] PutI(136:I8x8)[t275,0] = 0x01()
                        [D] PutI(72:F64x8)[t288,0] = t289()
                        [D] PutI(136:I8x8)[t288,0] = 0x01()
                        [D] PutI(72:F64x8)[t303,0] = t307()
                        [D] PutI(136:I8x8)[t303,0] = 0x01()
                        [D] PutI(72:F64x8)[t303,1] = t300()
                        [D] PutI(136:I8x8)[t303,1] = 0x01()
                        [D] PutI(72:F64x8)[t318,2] = t319()
                        [D] PutI(136:I8x8)[t318,2] = 0x01()
                        [D] PutI(136:I8x8)[t318,0] = 0x00()
                        [D] PutI(72:F64x8)[t338,1] = t339()
                        [D] PutI(136:I8x8)[t338,1] = 0x01()
                        [D] PutI(136:I8x8)[t338,0] = 0x00()
                        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(72:F64x8)[t370,0] = t371()
                        [D] PutI(136:I8x8)[t370,0] = 0x01()
                        [D] PutI(136:I8x8)[t388,0] = 0x00()
                        v315 = v337 + 3;
                        if (((char)((((unsigned short)v315 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                        {
                            v1 = 1259902592;
                        }
                        else
                        {
                            v339 = v315 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v340 = v339 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v340 = v339 - 1;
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
                            v341 = v340 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v342 = v341 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v342 = v341 - 1;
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
                            v343 = v342 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v344 = v343 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v344 = v343 - 1;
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
                            [D] PutI(72:F64x8)[t7,0] = t11()
                            [D] PutI(136:I8x8)[t7,0] = 0x01()
                            [D] PutI(72:F64x8)[t7,1] = t4()
                            [D] PutI(136:I8x8)[t7,1] = 0x01()
                            [D] PutI(72:F64x8)[t22,2] = t23()
                            [D] PutI(136:I8x8)[t22,2] = 0x01()
                            [D] PutI(136:I8x8)[t22,0] = 0x00()
                            [D] PutI(72:F64x8)[t42,1] = t43()
                            [D] PutI(136:I8x8)[t42,1] = 0x01()
                            [D] PutI(136:I8x8)[t42,0] = 0x00()
                            [D] PutI(72:F64x8)[t64,0] = t65()
                            [D] PutI(136:I8x8)[t64,0] = 0x01()
                            v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t82,0] = 0x00()
                            v315 = v344 + 3;
                        }
                        if (v1 > -0x80000000)
                            v1 = 0;
                        if (v1 < 0x40800000)
                        {
                            ptr5 = sub_414d50(&v5, *((unsigned int *)(&v23 + 4)), *((unsigned int *)(&v23 + 8)), *((unsigned int *)(&v23 + 12)), v1, v20, v21, v22);
                            v11 = ptr5[0];
                            v12 = ptr5[1];
                            v13 = ptr5[2];
                            ptr6 = sub_414d50(&v2, v14, v15, v16, v1, v17, v18, v19);
                            v26 = ptr6[0];
                            v27 = ptr6[1];
                            v28 = ptr6[2];
                            v347 = v315 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v348 = v347 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v348 = v347 - 1;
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
                            v349 = v348 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v350 = v349 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v350 = v349 - 1;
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
                            v351 = v350 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v352 = v351 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v352 = v351 - 1;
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
                            [D] PutI(72:F64x8)[t18,0] = t22()
                            [D] PutI(136:I8x8)[t18,0] = 0x01()
                            [D] PutI(72:F64x8)[t18,2] = t15()
                            [D] PutI(136:I8x8)[t18,2] = 0x01()
                            v29 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t39,0] = 0x00()
                            v30 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t54,0] = 0x00()
                            v31 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t69,0] = 0x00()
                            [D] PutI(72:F64x8)[t80,0] = t83()
                            [D] PutI(136:I8x8)[t80,0] = 0x01()
                            [D] PutI(72:F64x8)[t93,0] = t94()
                            [D] PutI(136:I8x8)[t93,0] = 0x01()
                            [D] PutI(72:F64x8)[t107,0] = t110()
                            [D] PutI(136:I8x8)[t107,0] = 0x01()
                            [D] PutI(72:F64x8)[t120,0] = t121()
                            [D] PutI(136:I8x8)[t120,0] = 0x01()
                            [D] PutI(72:F64x8)[t134,0] = t137()
                            [D] PutI(136:I8x8)[t134,0] = 0x01()
                            [D] PutI(72:F64x8)[t147,0] = t148()
                            [D] PutI(136:I8x8)[t147,0] = 0x01()
                            [D] PutI(72:F64x8)[t162,0] = t166()
                            [D] PutI(136:I8x8)[t162,0] = 0x01()
                            [D] PutI(72:F64x8)[t162,1] = t159()
                            [D] PutI(136:I8x8)[t162,1] = 0x01()
                            [D] PutI(72:F64x8)[t177,2] = t178()
                            [D] PutI(136:I8x8)[t177,2] = 0x01()
                            [D] PutI(136:I8x8)[t177,0] = 0x00()
                            [D] PutI(72:F64x8)[t197,1] = t198()
                            [D] PutI(136:I8x8)[t197,1] = 0x01()
                            [D] PutI(136:I8x8)[t197,0] = 0x00()
                            [D] PutI(72:F64x8)[t217,0] = t218()
                            [D] PutI(136:I8x8)[t217,0] = 0x01()
                            v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t233,0] = 0x00()
                            v315 = v352 + 3;
                            if (!sub_423fc0())
                            {
                                return 0;
                            }
                            else if (v1 < 0x41000000)
                            {
                                if (v36 >= 0x42800000)
                                {
                                    return 0;
                                }
                                else if (v1 < 0x40000000)
                                {
                                    return 0;
                                }
                            }
                        }
                    }
                }
                ptr13 = sub_46b230();
                if (!ptr13)
                    return 1;
            }
        }
    case 3:
        flag = *(ptr12);
        if (flag == 3)
        {
            v39 = sub_496200();
            v2 = (int)(v39 % 1000) + (int)(sub_496200() % 1000);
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
            v43 = v42 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v44 = v43 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v44 = v43 - 1;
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
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            v46 = v44 + 2;
            if (((char)((((unsigned short)v46 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                return 0;
            v47 = a0;
            v48 = v46 - 1;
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
                v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v50 = v49 + 1;
            }
            else
            {
                v8 = nan;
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
                v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v53 = v52 + 1;
            }
            else
            {
                v9 = nan;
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
                v10 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v56 = v55 + 1;
            }
            else
            {
                v10 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v56 = v55 + 1;
            }
            *((unsigned int *)&v11) = v47->field_30;
            *((unsigned int *)&(&v11)[4]) = v47->field_34;
            *((unsigned int *)&(&v11)[8]) = v47->field_38;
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
            v61 = v60 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v62 = v61 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v62 = v61 - 1;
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
            ptr4 = &v11;
            [D] PutI(72:F64x8)[t47,1] = t48()
            [D] PutI(136:I8x8)[t47,1] = 0x01()
            [D] PutI(136:I8x8)[t47,0] = 0x00()
            [D] PutI(136:I8x8)[t75,0] = 0x00()
            v65 = v62 + 3;
            if (((char)((((unsigned short)v65 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            {
                v5 = *((unsigned int *)&v11);
                v6 = *((unsigned int *)(&v11 + 4));
                v7 = *((unsigned int *)(&v11 + 8));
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
                [D] PutI(72:F64x8)[t5,0] = t6()
                [D] PutI(136:I8x8)[t5,0] = 0x01()
                v5 = (int)_INSERT(v5 CONCAT 0, 0, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
                [D] PutI(136:I8x8)[t21,0] = 0x00()
                [D] PutI(72:F64x8)[t32,0] = t35()
                [D] PutI(136:I8x8)[t32,0] = 0x01()
                [D] PutI(72:F64x8)[t43,0] = t44()
                [D] PutI(136:I8x8)[t43,0] = 0x01()
                ptr4 = &v5;
                *((int *)&(&v5)[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t60,0] = 0x00()
                v65 = v67 + 1;
                [D] PutI(72:F64x8)[t71,0] = t74()
                [D] PutI(136:I8x8)[t71,0] = 0x01()
                [D] PutI(72:F64x8)[t82,0] = t83()
                [D] PutI(136:I8x8)[t82,0] = 0x01()
                *((int *)&(&v5)[8]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t98,0] = 0x00()
            }
            v2 = (unsigned int)ptr4->field_0;
            v3 = ptr4->field_4;
            v4 = ptr4->field_8;
            v11 = v2;
            v12 = v3;
            v13 = v4;
            v68 = v65 - 1;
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
                v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v70 = v69 + 1;
            }
            else
            {
                v11 = nan;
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
                v12 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v73 = v72 + 1;
            }
            else
            {
                v12 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v73 = v72 + 1;
            }
            v74 = v73 - 1;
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
                v76 = v75 + 1;
            }
            else
            {
                v13 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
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
                v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v79 = v78 + 1;
            }
            else
            {
                v2 = nan;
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
                v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v82 = v81 + 1;
            }
            else
            {
                v3 = nan;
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
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v85 = v84 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v85 = v84 + 1;
            }
            v14 = v2;
            v15 = v3;
            v16 = v4;
            sub_425be0();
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
            v88 = v87 - 1;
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
            [D] PutI(72:F64x8)[t32,0] = t36()
            [D] PutI(136:I8x8)[t32,0] = 0x01()
            [D] PutI(72:F64x8)[t32,2] = t29()
            [D] PutI(136:I8x8)[t32,2] = 0x01()
            v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t53,0] = 0x00()
            v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t68,0] = 0x00()
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t83,0] = 0x00()
            [D] PutI(72:F64x8)[t94,0] = t97()
            [D] PutI(136:I8x8)[t94,0] = 0x01()
            [D] PutI(72:F64x8)[t107,0] = t108()
            [D] PutI(136:I8x8)[t107,0] = 0x01()
            v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t125,0] = 0x00()
            [D] PutI(72:F64x8)[t136,0] = t139()
            [D] PutI(136:I8x8)[t136,0] = 0x01()
            [D] PutI(72:F64x8)[t149,0] = t150()
            [D] PutI(136:I8x8)[t149,0] = 0x01()
            v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t167,0] = 0x00()
            [D] PutI(72:F64x8)[t178,0] = t181()
            [D] PutI(136:I8x8)[t178,0] = 0x01()
            [D] PutI(72:F64x8)[t191,0] = t192()
            [D] PutI(136:I8x8)[t191,0] = 0x01()
            v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(72:F64x8)[t217,0] = t218()
            [D] PutI(136:I8x8)[t217,0] = 0x01()
            [D] PutI(72:F64x8)[t231,0] = t234()
            [D] PutI(136:I8x8)[t231,0] = 0x01()
            [D] PutI(72:F64x8)[t244,0] = t245()
            [D] PutI(136:I8x8)[t244,0] = 0x01()
            [D] PutI(72:F64x8)[t258,0] = t261()
            [D] PutI(136:I8x8)[t258,0] = 0x01()
            [D] PutI(72:F64x8)[t271,0] = t272()
            [D] PutI(136:I8x8)[t271,0] = 0x01()
            [D] PutI(72:F64x8)[t286,0] = t290()
            [D] PutI(136:I8x8)[t286,0] = 0x01()
            [D] PutI(72:F64x8)[t286,1] = t283()
            [D] PutI(136:I8x8)[t286,1] = 0x01()
            [D] PutI(72:F64x8)[t301,2] = t302()
            [D] PutI(136:I8x8)[t301,2] = 0x01()
            [D] PutI(136:I8x8)[t301,0] = 0x00()
            [D] PutI(72:F64x8)[t321,1] = t322()
            [D] PutI(136:I8x8)[t321,1] = 0x01()
            [D] PutI(136:I8x8)[t321,0] = 0x00()
            v26 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(72:F64x8)[t353,0] = t354()
            [D] PutI(136:I8x8)[t353,0] = 0x01()
            [D] PutI(136:I8x8)[t371,0] = 0x00()
            v93 = v91 + 3;
            if (((char)((((unsigned short)v93 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            {
                v1 = 1259902592;
            }
            else
            {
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
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                v96 = v95 - 1;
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
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t7,0] = t11()
                [D] PutI(136:I8x8)[t7,0] = 0x01()
                [D] PutI(72:F64x8)[t7,1] = t4()
                [D] PutI(136:I8x8)[t7,1] = 0x01()
                [D] PutI(72:F64x8)[t22,2] = t23()
                [D] PutI(136:I8x8)[t22,2] = 0x01()
                [D] PutI(136:I8x8)[t22,0] = 0x00()
                [D] PutI(72:F64x8)[t42,1] = t43()
                [D] PutI(136:I8x8)[t42,1] = 0x01()
                [D] PutI(136:I8x8)[t42,0] = 0x00()
                [D] PutI(72:F64x8)[t64,0] = t65()
                [D] PutI(136:I8x8)[t64,0] = 0x01()
                v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t82,0] = 0x00()
                v93 = v99 + 3;
            }
            if (v1 > -0x80000000)
            {
                return 0;
            }
            else if (v1 <= 1045220557)
            {
                sub_413810(a1, v1, &v14);
                v100 = v93 - 1;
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
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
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
                [D] PutI(72:F64x8)[t46,0] = t50()
                [D] PutI(136:I8x8)[t46,0] = 0x01()
                [D] PutI(72:F64x8)[t46,1] = t43()
                [D] PutI(136:I8x8)[t46,1] = 0x01()
                [D] PutI(72:F64x8)[t63,0] = t64()
                [D] PutI(136:I8x8)[t63,0] = 0x01()
                [D] PutI(72:F64x8)[t78,0] = t82()
                [D] PutI(136:I8x8)[t78,0] = 0x01()
                [D] PutI(72:F64x8)[t78,1] = t75()
                [D] PutI(136:I8x8)[t78,1] = 0x01()
                [D] PutI(72:F64x8)[t95,0] = t96()
                [D] PutI(136:I8x8)[t95,0] = 0x01()
                [D] PutI(72:F64x8)[t110,0] = t114()
                [D] PutI(136:I8x8)[t110,0] = 0x01()
                [D] PutI(72:F64x8)[t110,1] = t107()
                [D] PutI(136:I8x8)[t110,1] = 0x01()
                [D] PutI(72:F64x8)[t127,0] = t128()
                [D] PutI(136:I8x8)[t127,0] = 0x01()
                [D] PutI(72:F64x8)[t142,0] = t146()
                [D] PutI(136:I8x8)[t142,0] = 0x01()
                [D] PutI(72:F64x8)[t142,1] = t139()
                [D] PutI(136:I8x8)[t142,1] = 0x01()
                [D] PutI(72:F64x8)[t159,0] = t160()
                [D] PutI(136:I8x8)[t159,0] = 0x01()
                [D] PutI(72:F64x8)[t174,0] = t178()
                [D] PutI(136:I8x8)[t174,0] = 0x01()
                [D] PutI(72:F64x8)[t174,1] = t171()
                [D] PutI(136:I8x8)[t174,1] = 0x01()
                [D] PutI(136:I8x8)[t195,0] = 0x00()
                [D] PutI(72:F64x8)[t218,0] = t219()
                [D] PutI(136:I8x8)[t218,0] = 0x01()
                [D] PutI(72:F64x8)[t232,0] = t235()
                [D] PutI(136:I8x8)[t232,0] = 0x01()
                [D] PutI(72:F64x8)[t245,0] = t246()
                [D] PutI(136:I8x8)[t245,0] = 0x01()
                [D] PutI(72:F64x8)[t261,1] = t262()
                [D] PutI(136:I8x8)[t261,1] = 0x01()
                [D] PutI(136:I8x8)[t261,0] = 0x00()
                [D] PutI(136:I8x8)[t289,0] = 0x00()
                return ((char)(((v103 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x43c80000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1);
            }
            else
            {
                return 0;
            }
        }
        else
        {
            if (!flag)
            {
                v1 = 1050253722;
                v26 = 0x42a00000;
                v11 = 0x43c80000;
                break;
            }
            else if (flag == 1)
            {
                v1 = 0x3e800000;
                v26 = 0x42a00000;
                v11 = 0x43c80000;
                break;
            }
            else if (flag != 2)
            {
                sub_402c80("Unknown mortar type");
                break;
            }
            else
            {
                v1 = 1053609165;
                v26 = 0x42a00000;
                v11 = 0x43160000;
                break;
            }
            v106 = v105 - 1;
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
                v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v108 = v107 + 1;
            }
            else
            {
                v2 = nan;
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
                v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v111 = v110 + 1;
            }
            else
            {
                v3 = nan;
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
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v114 = v113 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v114 = v113 + 1;
            }
            v14 = v2;
            v15 = v3;
            v16 = v4;
            sub_413810();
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v117 = v116 + 1;
            }
            else
            {
                v5 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v117 = v116 + 1;
            }
            v118 = v117 - 1;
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
                v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v120 = v119 + 1;
            }
            else
            {
                v7 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v120 = v119 + 1;
            }
            sub_425be0();
            ptr10 = a7;
            v8 = ptr10[6];
            v9 = ptr10[7];
            v10 = ptr10[8];
            v2 = v8;
            v3 = v9;
            v4 = v10;
            v122 = v120 - 1;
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v126 = v125 + 1;
            }
            else
            {
                v4 = nan;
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
            [D] PutI(72:F64x8)[t46,0] = t50()
            [D] PutI(136:I8x8)[t46,0] = 0x01()
            [D] PutI(72:F64x8)[t46,1] = t43()
            [D] PutI(136:I8x8)[t46,1] = 0x01()
            [D] PutI(72:F64x8)[t61,2] = t62()
            [D] PutI(136:I8x8)[t61,2] = 0x01()
            [D] PutI(136:I8x8)[t61,0] = 0x00()
            [D] PutI(72:F64x8)[t83,0] = t84()
            [D] PutI(136:I8x8)[t83,0] = 0x01()
            [D] PutI(72:F64x8)[t98,0] = t102()
            [D] PutI(136:I8x8)[t98,0] = 0x01()
            [D] PutI(72:F64x8)[t98,1] = t95()
            [D] PutI(136:I8x8)[t98,1] = 0x01()
            [D] PutI(72:F64x8)[t115,0] = t116()
            [D] PutI(136:I8x8)[t115,0] = 0x01()
            [D] PutI(72:F64x8)[t130,0] = t134()
            [D] PutI(136:I8x8)[t130,0] = 0x01()
            [D] PutI(72:F64x8)[t130,1] = t127()
            [D] PutI(136:I8x8)[t130,1] = 0x01()
            [D] PutI(72:F64x8)[t147,0] = t148()
            [D] PutI(136:I8x8)[t147,0] = 0x01()
            [D] PutI(72:F64x8)[t162,0] = t166()
            [D] PutI(136:I8x8)[t162,0] = 0x01()
            [D] PutI(72:F64x8)[t162,1] = t159()
            [D] PutI(136:I8x8)[t162,1] = 0x01()
            [D] PutI(72:F64x8)[t179,0] = t180()
            [D] PutI(136:I8x8)[t179,0] = 0x01()
            [D] PutI(72:F64x8)[t194,0] = t198()
            [D] PutI(136:I8x8)[t194,0] = 0x01()
            [D] PutI(72:F64x8)[t194,1] = t191()
            [D] PutI(136:I8x8)[t194,1] = 0x01()
            [D] PutI(72:F64x8)[t211,0] = t212()
            [D] PutI(136:I8x8)[t211,0] = 0x01()
            [D] PutI(72:F64x8)[t226,0] = t230()
            [D] PutI(136:I8x8)[t226,0] = 0x01()
            [D] PutI(72:F64x8)[t226,1] = t223()
            [D] PutI(136:I8x8)[t226,1] = 0x01()
            [D] PutI(136:I8x8)[t247,0] = 0x00()
            [D] PutI(72:F64x8)[t270,0] = t271()
            [D] PutI(136:I8x8)[t270,0] = 0x01()
            [D] PutI(72:F64x8)[t284,0] = t287()
            [D] PutI(136:I8x8)[t284,0] = 0x01()
            [D] PutI(72:F64x8)[t297,0] = t298()
            [D] PutI(136:I8x8)[t297,0] = 0x01()
            [D] PutI(72:F64x8)[t309,1] = t310()
            [D] PutI(136:I8x8)[t309,1] = 0x01()
            [D] PutI(136:I8x8)[t309,0] = 0x00()
            [D] PutI(136:I8x8)[t339,0] = 0x00()
            return ((char)(((v130 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v11) * 0x100 & 0x4500 & 0x4700) >> 8) & 1);
        }
    case 4:
        switch (*(ptr12))
        {
        case 1: case 2: case 3: case 11: case 12: case 13:
            v2 = sub_496200() % 5000;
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
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            v138 = v136 + 2;
            if (((char)((((unsigned short)v138 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                return 0;
            ptr7 = a7;
            v140 = v138 - 1;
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
                v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v142 = v141 + 1;
            }
            else
            {
                v5 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v142 = v141 + 1;
            }
            v143 = v142 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v144 = v143 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v144 = v143 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v145 = v144 + 1;
            }
            else
            {
                v6 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v145 = v144 + 1;
            }
            v146 = v145 - 1;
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v148 = v147 + 1;
            }
            else
            {
                v7 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v148 = v147 + 1;
            }
            v149 = a1;
            v11 = ptr7[6];
            v12 = ptr7[7];
            v13 = ptr7[8];
            ptr = sub_4223e0();
            v14 = ptr[0];
            v15 = ptr[1];
            v16 = ptr[2];
            v151 = v148 - 1;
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
            v153 = v152 - 1;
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
            v155 = v154 - 1;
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
            [D] PutI(72:F64x8)[t23,0] = t27()
            [D] PutI(136:I8x8)[t23,0] = 0x01()
            [D] PutI(72:F64x8)[t23,2] = t20()
            [D] PutI(136:I8x8)[t23,2] = 0x01()
            v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t44,0] = 0x00()
            [D] PutI(72:F64x8)[t55,0] = t56()
            [D] PutI(136:I8x8)[t55,0] = 0x01()
            v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t73,0] = 0x00()
            [D] PutI(72:F64x8)[t84,0] = t85()
            [D] PutI(136:I8x8)[t84,0] = 0x01()
            v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t102,0] = 0x00()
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
            [D] PutI(72:F64x8)[t230,1] = t231()
            [D] PutI(136:I8x8)[t230,1] = 0x01()
            [D] PutI(136:I8x8)[t230,0] = 0x00()
            v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t268,0] = 0x00()
            v158 = v156 + 3;
            if (!((char)((((unsigned short)v158 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x47742400) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                return 0;
            if (v1 < 3100751639 && v1 < 953267991)
                return 0;
            v2 = v8;
            v3 = v9;
            v4 = v10;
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
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v161 = v160 + 1;
            }
            else
            {
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v161 = v160 + 1;
            }
            sub_4529a0();
            v162 = v161 - 1;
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
            [D] PutI(72:F64x8)[t22,0] = t23()
            [D] PutI(136:I8x8)[t22,0] = 0x01()
            [D] PutI(72:F64x8)[t41,0] = t44()
            [D] PutI(136:I8x8)[t41,0] = 0x01()
            [D] PutI(72:F64x8)[t52,0] = t53()
            [D] PutI(136:I8x8)[t52,0] = 0x01()
            v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t75,0] = 0x00()
            [D] PutI(72:F64x8)[t87,0] = t91()
            [D] PutI(136:I8x8)[t87,0] = 0x01()
            [D] PutI(72:F64x8)[t87,1] = t84()
            [D] PutI(136:I8x8)[t87,1] = 0x01()
            [D] PutI(72:F64x8)[t104,0] = t105()
            [D] PutI(136:I8x8)[t104,0] = 0x01()
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t122,0] = 0x00()
            [D] PutI(72:F64x8)[t133,0] = t134()
            [D] PutI(136:I8x8)[t133,0] = 0x01()
            [D] PutI(72:F64x8)[t147,0] = t150()
            [D] PutI(136:I8x8)[t147,0] = 0x01()
            [D] PutI(72:F64x8)[t160,0] = t161()
            [D] PutI(136:I8x8)[t160,0] = 0x01()
            [D] PutI(72:F64x8)[t174,0] = t177()
            [D] PutI(136:I8x8)[t174,0] = 0x01()
            [D] PutI(72:F64x8)[t187,0] = t188()
            [D] PutI(136:I8x8)[t187,0] = 0x01()
            [D] PutI(72:F64x8)[t202,0] = t206()
            [D] PutI(136:I8x8)[t202,0] = 0x01()
            [D] PutI(72:F64x8)[t202,1] = t199()
            [D] PutI(136:I8x8)[t202,1] = 0x01()
            [D] PutI(72:F64x8)[t217,2] = t218()
            [D] PutI(136:I8x8)[t217,2] = 0x01()
            [D] PutI(136:I8x8)[t217,0] = 0x00()
            [D] PutI(72:F64x8)[t237,1] = t238()
            [D] PutI(136:I8x8)[t237,1] = 0x01()
            [D] PutI(136:I8x8)[t237,0] = 0x00()
            v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t263,0] = 0x00()
            v164 = v163 + 2;
            if (v1 < 0x441c4000)
            {
                if (v2 < 1064514355)
                    return 0;
                if (*(ptr12) != 1 && *(ptr12) != 11)
                    return sub_413570(a0, v149);
                v165 = v164 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v166 = v165 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v166 = v165 - 1;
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
                    break;
                }
                else
                {
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                    break;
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
                [D] PutI(136:I8x8)[t81,0] = 0x00()
                if (((char)(((v170 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x3fe6666660000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                    return 0;
                return sub_413570(a0, v149);
            }
            else
            {
                if (v2 < 1062836634)
                    return 0;
                if (*(ptr12) != 1 && *(ptr12) != 11)
                    return sub_413570(a0, v149);
                v172 = v164 - 1;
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
                v174 = v173 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v175 = v174 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v175 = v174 - 1;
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
                v176 = v175 - 1;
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
                [D] PutI(136:I8x8)[t81,0] = 0x00()
                if (((char)(((v177 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x3fe8000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                    return 0;
                return sub_413570(a0, v149);
            }
        default:
            v179 = sub_496200();
        }
        goto LABEL_414622;
    case 5:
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
        [D] PutI(72:F64x8)[t15,0] = t19()
        [D] PutI(136:I8x8)[t15,0] = 0x01()
        [D] PutI(72:F64x8)[t15,1] = t12()
        [D] PutI(136:I8x8)[t15,1] = 0x01()
        [D] PutI(72:F64x8)[t30,0] = t31()
        [D] PutI(136:I8x8)[t30,0] = 0x01()
        [D] PutI(72:F64x8)[t49,0] = t52()
        [D] PutI(136:I8x8)[t49,0] = 0x01()
        [D] PutI(72:F64x8)[t61,0] = t62()
        [D] PutI(136:I8x8)[t61,0] = 0x01()
        [D] PutI(72:F64x8)[t79,0] = t82()
        [D] PutI(136:I8x8)[t79,0] = 0x01()
        [D] PutI(72:F64x8)[t88,0] = t89()
        [D] PutI(136:I8x8)[t88,0] = 0x01()
        [D] PutI(72:F64x8)[t105,2] = t106()
        [D] PutI(136:I8x8)[t105,2] = 0x01()
        [D] PutI(136:I8x8)[t105,0] = 0x00()
        [D] PutI(72:F64x8)[t128,0] = t132()
        [D] PutI(136:I8x8)[t128,0] = 0x01()
        [D] PutI(72:F64x8)[t128,2] = t125()
        [D] PutI(136:I8x8)[t128,2] = 0x01()
        [D] PutI(72:F64x8)[t143,0] = t144()
        [D] PutI(136:I8x8)[t143,0] = 0x01()
        [D] PutI(72:F64x8)[t160,1] = t161()
        [D] PutI(136:I8x8)[t160,1] = 0x01()
        [D] PutI(136:I8x8)[t160,0] = 0x00()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t198,0] = 0x00()
        v186 = v184 + 1;
        [D] PutI(72:F64x8)[t216,0] = t217()
        [D] PutI(136:I8x8)[t216,0] = 0x01()
        [D] PutI(136:I8x8)[t216,0] = 0x00()
        if (!((char)((((unsigned short)v186 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x43c80000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            return 0;
        ptr8 = a7;
        v188 = v186 - 0;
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
            v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v190 = v189 + 1;
        }
        else
        {
            v5 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v193 = v192 + 1;
        }
        else
        {
            v6 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v193 = v192 + 1;
        }
        v194 = v193 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v195 = v194 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v195 = v194 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v196 = v195 + 1;
        }
        else
        {
            v7 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v196 = v195 + 1;
        }
        v8 = ptr8[6];
        v9 = ptr8[7];
        v10 = ptr8[8];
        p = sub_4223e0();
        v14 = p[0];
        v15 = p[1];
        v16 = p[2];
        v198 = v196 - 1;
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
        v200 = v199 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v201 = v200 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v201 = v200 - 1;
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
        [D] PutI(72:F64x8)[t12,0] = t16()
        [D] PutI(136:I8x8)[t12,0] = 0x01()
        [D] PutI(72:F64x8)[t12,2] = t9()
        [D] PutI(136:I8x8)[t12,2] = 0x01()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t33,0] = 0x00()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t48,0] = 0x00()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t63,0] = 0x00()
        if (v1 < 3100751639 && v1 < 953267991)
            return 1;
        v5 = v2;
        v6 = v3;
        v7 = v4;
        v204 = v203 - -2;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(136:I8x8)[t4,0] = 0x00()
            v206 = (unsigned short)v205 + 1;
        }
        else
        {
            [D] PutI(136:I8x8)[t4,0] = 0x00()
            v206 = (unsigned short)v205 + 1;
        }
        sub_4529a0();
        v207 = v206 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v208 = v207 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v208 = v207 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t37,0] = t38()
        [D] PutI(136:I8x8)[t37,0] = 0x01()
        [D] PutI(72:F64x8)[t56,0] = t59()
        [D] PutI(136:I8x8)[t56,0] = 0x01()
        [D] PutI(72:F64x8)[t67,0] = t68()
        [D] PutI(136:I8x8)[t67,0] = 0x01()
        [D] PutI(136:I8x8)[t90,0] = 0x00()
        [D] PutI(72:F64x8)[t102,0] = t106()
        [D] PutI(136:I8x8)[t102,0] = 0x01()
        [D] PutI(72:F64x8)[t102,1] = t99()
        [D] PutI(136:I8x8)[t102,1] = 0x01()
        [D] PutI(72:F64x8)[t119,0] = t120()
        [D] PutI(136:I8x8)[t119,0] = 0x01()
        [D] PutI(136:I8x8)[t137,0] = 0x00()
        [D] PutI(72:F64x8)[t148,0] = t149()
        [D] PutI(136:I8x8)[t148,0] = 0x01()
        [D] PutI(72:F64x8)[t162,0] = t165()
        [D] PutI(136:I8x8)[t162,0] = 0x01()
        [D] PutI(72:F64x8)[t175,0] = t176()
        [D] PutI(136:I8x8)[t175,0] = 0x01()
        [D] PutI(72:F64x8)[t189,0] = t192()
        [D] PutI(136:I8x8)[t189,0] = 0x01()
        [D] PutI(72:F64x8)[t202,0] = t203()
        [D] PutI(136:I8x8)[t202,0] = 0x01()
        [D] PutI(72:F64x8)[t217,0] = t221()
        [D] PutI(136:I8x8)[t217,0] = 0x01()
        [D] PutI(72:F64x8)[t217,1] = t214()
        [D] PutI(136:I8x8)[t217,1] = 0x01()
        [D] PutI(72:F64x8)[t232,2] = t233()
        [D] PutI(136:I8x8)[t232,2] = 0x01()
        [D] PutI(136:I8x8)[t232,0] = 0x00()
        [D] PutI(72:F64x8)[t256,1] = t257()
        [D] PutI(136:I8x8)[t256,1] = 0x01()
        [D] PutI(136:I8x8)[t256,0] = 0x00()
        [D] PutI(136:I8x8)[t284,0] = 0x00()
        return !((char)(((v208 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1058642330) * 0x100 & 0x4500 & 0x4700) >> 8) & 65);
    case 6:
        v210 = a1;
        if (!sub_42e570(v210))
            return 0;
        v211 = a0;
        if (v211->field_6c == 8)
        {
            return 0;
        }
        else if (*((int *)(sub_42d5e0(v211) + 232)) >= 0x3f800000)
        {
            if (v211->field_6c == 1 && ((char)*((int *)(sub_42d5e0(v211) + 1108)) & 4))
                return 0;
            v213 = v212 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v214 = v213 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v214 = v213 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v215 = v214 + 1;
            }
            else
            {
                v5 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v215 = v214 + 1;
            }
            v216 = v215 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v217 = v216 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v217 = v216 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v218 = v217 + 1;
            }
            else
            {
                v6 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v218 = v217 + 1;
            }
            v219 = v218 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v220 = v219 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v220 = v219 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v221 = v220 + 1;
            }
            else
            {
                v7 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v221 = v220 + 1;
            }
            sub_425be0();
            v222 = v221 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v223 = v222 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v223 = v222 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v224 = v223 + 1;
            }
            else
            {
                v2 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v224 = v223 + 1;
            }
            v225 = v224 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v226 = v225 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v226 = v225 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v227 = v226 + 1;
            }
            else
            {
                v3 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v227 = v226 + 1;
            }
            v228 = v227 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v229 = v228 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v229 = v228 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v230 = v229 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v230 = v229 + 1;
            }
            v14 = v2;
            v15 = v3;
            v16 = v4;
            v231 = v230 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v232 = v231 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v232 = v231 - 1;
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
            v233 = v232 - 1;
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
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
            [D] PutI(72:F64x8)[t29,0] = t30()
            [D] PutI(136:I8x8)[t29,0] = 0x01()
            [D] PutI(72:F64x8)[t43,0] = t46()
            [D] PutI(136:I8x8)[t43,0] = 0x01()
            [D] PutI(72:F64x8)[t54,2] = t55()
            [D] PutI(136:I8x8)[t54,2] = 0x01()
            [D] PutI(136:I8x8)[t54,0] = 0x00()
            [D] PutI(72:F64x8)[t76,0] = t79()
            [D] PutI(136:I8x8)[t76,0] = 0x01()
            [D] PutI(72:F64x8)[t87,3] = t88()
            [D] PutI(136:I8x8)[t87,3] = 0x01()
            [D] PutI(136:I8x8)[t87,0] = 0x00()
            [D] PutI(72:F64x8)[t107,1] = t108()
            [D] PutI(136:I8x8)[t107,1] = 0x01()
            [D] PutI(136:I8x8)[t107,0] = 0x00()
            [D] PutI(72:F64x8)[t127,1] = t128()
            [D] PutI(136:I8x8)[t127,1] = 0x01()
            [D] PutI(136:I8x8)[t127,0] = 0x00()
            [D] PutI(136:I8x8)[t155,0] = 0x00()
            v238 = v236 + 3;
            if (!((char)((((unsigned short)v238 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                return 0;
            sub_425be0(v210, &v17, &v23);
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v241 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 4562254508917369340) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t8,0] = 0x00()
                cur = v240 + 1;
            }
            else
            {
                v241 = CmpF(nan, 4562254508917369340) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t8,0] = 0x00()
                cur = v240 + 1;
            }
            if (((char)((((unsigned short)cur & 7) * 0x800 | (unsigned short)v241 & 0x4700) >> 8) & 1))
            {
                v1 = 1092511334;
            }
            else
            {
                sub_42e4c0(v211, v210);
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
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
                    cur += 1;
                }
                else
                {
                    v1 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    cur += 1;
                }
            }
            if (v1 > -0x80000000)
            {
                if (v1 > -0x40800000)
                    return 0;
                v1 = 0;
            }
            else if (v1 > 0x40e00000)
            {
                return 0;
            }
            sub_413810(v210, v1, &v14);
            v243 = cur - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v244 = v243 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v244 = v243 - 1;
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
            v245 = v244 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v246 = v245 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v246 = v245 - 1;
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
            v247 = v246 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v248 = v247 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v248 = v247 - 1;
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
            [D] PutI(72:F64x8)[t23,0] = t27()
            [D] PutI(136:I8x8)[t23,0] = 0x01()
            [D] PutI(72:F64x8)[t23,2] = t20()
            [D] PutI(136:I8x8)[t23,2] = 0x01()
            v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t44,0] = 0x00()
            v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t59,0] = 0x00()
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t74,0] = 0x00()
            [D] PutI(72:F64x8)[t85,0] = t88()
            [D] PutI(136:I8x8)[t85,0] = 0x01()
            [D] PutI(72:F64x8)[t98,0] = t99()
            [D] PutI(136:I8x8)[t98,0] = 0x01()
            [D] PutI(72:F64x8)[t112,0] = t115()
            [D] PutI(136:I8x8)[t112,0] = 0x01()
            [D] PutI(72:F64x8)[t125,0] = t126()
            [D] PutI(136:I8x8)[t125,0] = 0x01()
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
            [D] PutI(72:F64x8)[t202,1] = t203()
            [D] PutI(136:I8x8)[t202,1] = 0x01()
            [D] PutI(136:I8x8)[t202,0] = 0x00()
            [D] PutI(136:I8x8)[t230,0] = 0x00()
            if (!((char)(((v248 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x40c80000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                return 0;
            return 1;
        }
        else
        {
            return 0;
        }
    default:
        sub_402c80("Unknown weapon type");
        return 0;
    }
}
