// ai_4100a0 @ 0x4100a0 size=2305
typedef struct struct_0 {
    char padding_0[24];
    char field_18;
    char padding_19[71];
    struct struct_0 *field_60;
    int field_64;
    char padding_68[4];
    unsigned int field_6c;
    char padding_70[36];
    unsigned int field_94;
    unsigned int field_98;
    unsigned int field_9c;
    unsigned int field_a0;
    unsigned int field_a4;
    unsigned int field_a8;
} struct_0;

typedef struct struct_9 {
    char padding_0[24];
    char field_18;
    char padding_19[71];
    struct struct_9 *field_60;
    unsigned int field_64;
    char padding_68[4];
    unsigned int field_6c;
    char padding_70[36];
    unsigned int field_94;
    unsigned int field_98;
    unsigned int field_9c;
    unsigned int field_a0;
    unsigned int field_a4;
    unsigned int field_a8;
} struct_9;

typedef struct struct_1 {
    unsigned long long field_0;
    unsigned int field_8;
} struct_1;

typedef struct struct_2 {
    unsigned long long field_0;
    unsigned int field_8;
} struct_2;

typedef struct struct_3 {
    unsigned long long field_0;
    unsigned int field_8;
} struct_3;

typedef struct struct_4 {
    unsigned long long field_0;
    unsigned int field_8;
} struct_4;

typedef struct struct_5 {
    unsigned long long field_0;
    unsigned int field_8;
} struct_5;

typedef struct struct_6 {
    unsigned long long field_0;
    unsigned int field_8;
} struct_6;

typedef struct struct_7 {
    unsigned long long field_0;
    unsigned int field_8;
} struct_7;

typedef struct struct_8 {
    unsigned long long field_0;
    unsigned int field_8;
} struct_8;

extern int g_4db298;
extern unsigned int g_50552c;

int sub_4100a0(struct_0 **ptr5)
{
    struct_0 *v16;  // ebp
    struct_0 *ptr14;  // ebp
    unsigned int p;  // ecx
    unsigned int v116;  // ftop
    unsigned int v117;  // ftop
    unsigned int v118;  // eax
    unsigned int v119;  // ftop
    unsigned int v120;  // ftop
    unsigned int v121;  // ftop
    unsigned int v122;  // ftop
    unsigned int v123;  // ftop
    unsigned int v124;  // ftop
    unsigned int v27;  // ftop
    unsigned int v126;  // ftop
    unsigned int v127;  // ftop
    unsigned int v128;  // ftop
    unsigned int v130;  // ftop
    unsigned int v131;  // ftop
    unsigned int v132;  // ftop
    unsigned int v133;  // ftop
    unsigned int v134;  // ftop
    unsigned int v135;  // ftop
    unsigned int v28;  // ftop
    struct_5 *ptr6;  // ecx
    unsigned int v137;  // fc3210
    unsigned int v138;  // ftop
    unsigned int v139;  // ftop
    unsigned int v140;  // ftop
    struct_6 *ptr7;  // ecx
    unsigned int v142;  // eax
    unsigned int v143;  // fc3210
    unsigned int v144;  // ftop
    unsigned int v145;  // ftop
    unsigned int v29;  // ftop
    unsigned int v146;  // ftop
    unsigned int v147;  // ftop
    unsigned int v148;  // fc3210
    unsigned int v150;  // eax
    unsigned int v151;  // ftop
    unsigned int v152;  // ftop
    unsigned int v153;  // ftop
    unsigned int v154;  // ftop
    unsigned int v155;  // eax
    unsigned int v30;  // ftop
    unsigned int v156;  // ftop
    unsigned int v157;  // ftop
    unsigned int v158;  // ftop
    unsigned int v159;  // ftop
    unsigned int v161;  // ftop
    unsigned int v162;  // ftop
    unsigned int v163;  // ftop
    unsigned int v165;  // ftop
    unsigned int addr;  // ecx
    unsigned int v166;  // ftop
    unsigned int v167;  // ftop
    unsigned int v168;  // ftop
    unsigned int v169;  // ftop
    unsigned int v170;  // ftop
    struct_7 *ptr8;  // ecx
    unsigned int v172;  // fc3210
    unsigned int v173;  // ftop
    unsigned int v174;  // ftop
    unsigned int v175;  // ftop
    unsigned int v32;  // ftop
    struct_8 *ptr9;  // ecx
    unsigned int v177;  // eax
    unsigned int v178;  // fc3210
    unsigned int v179;  // ftop
    unsigned int v180;  // ftop
    unsigned int v181;  // ftop
    unsigned int v182;  // ftop
    unsigned int v183;  // fc3210
    unsigned int v185;  // eax
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int *i;  // eax
    unsigned int v36;  // ftop
    unsigned int v37;  // eax
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    char cur[4];  // edi
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // eax
    unsigned int v20;  // ecx
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    struct_1 *ptr10;  // ecx
    unsigned int v62;  // fc3210
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // ftop
    struct_9 *v21;  // ebp
    struct_2 *ptr11;  // ecx
    unsigned int v67;  // eax
    unsigned int v68;  // fc3210
    unsigned int v69;  // ftop
    unsigned int v70;  // ftop
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // fc3210
    unsigned int v75;  // eax
    char j[4];  // esi
    unsigned int v76;  // ftop
    unsigned int v77;  // ftop
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // eax
    unsigned int v81;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    char iter[4];  // edi
    unsigned int v86;  // ftop
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // ftop
    unsigned int v93;  // ftop
    unsigned int v95;  // ftop
    unsigned int v24;  // ecx
    unsigned int v96;  // ftop
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v99;  // ftop
    unsigned int v100;  // ftop
    struct_3 *ptr12;  // ecx
    unsigned int v102;  // fc3210
    unsigned int v103;  // ftop
    unsigned int v104;  // ftop
    unsigned int v105;  // ftop
    unsigned int v25;  // eax
    struct_4 *ptr13;  // ecx
    unsigned int v107;  // eax
    unsigned int v108;  // fc3210
    unsigned int v109;  // ftop
    unsigned int v110;  // ftop
    unsigned int v111;  // ftop
    unsigned int v112;  // ftop
    unsigned int v113;  // fc3210
    unsigned int v115;  // eax
    double v0;  // [bp-0x10c], Other Possible Types: unsigned int, unsigned long
    unsigned int v1;  // [bp-0x108]
    double v2;  // [bp-0x104], Other Possible Types: unsigned int, unsigned long
    unsigned int v3;  // [bp-0xe0]
    unsigned int v4;  // [bp-0xdc]
    unsigned int v5;  // [bp-0xd8]
    unsigned int v6;  // [bp-0xd4]
    unsigned int v7;  // [bp-0xd0]
    unsigned int v8;  // [bp-0xcc]
    unsigned int v9;  // [bp-0xc8]
    struct_0 *ptr;  // [bp-0xc4], Other Possible Types: char
    char v11;  // [bp-0xc0], Other Possible Types: unsigned long, unsigned int
    char v12;  // [bp-0x80], Other Possible Types: unsigned int
    char v13;  // [bp-0x40]
    int v14;  // [bp-0x28]
    int v15;  // [bp-0x20]

    v16 = *(ptr5);
    if (v16)
    {
        do
        {
            ptr14 = v16;
            i = sub_4527c0(&v11, &ptr14->field_18, &g_4db298);
            cur = &v12;
            for (v20 = 16; v20; i += 1)
            {
                v20 -= 1;
                *((unsigned int *)&cur[0]) = *(i);
                cur += 1;
            }
            if (ptr14->field_6c == 13)
            {
                j = &v12;
                iter = &v13;
                for (v24 = 16; v24; j += 1)
                {
                    v24 -= 1;
                    *(iter) = *(j);
                    iter += 1;
                }
                v25 = 1;
                ptr = ptr14;
                goto LABEL_410119;
            }
            else if (ptr14->field_64 && sub_40ffe0(ptr14->field_64, &v12, &ptr, &v13))
            {
                v25 = 1;
                goto LABEL_410119;
            }
        } while ((v21 = (struct_9 *)ptr14->field_60, v16 = (struct_0 *)v21, ptr14->field_60));
    }
    v25 = 0;
LABEL_410119:
    if (!v25)
        return v55;
    p = &ptr->field_94;
    v7 = ptr->field_94;
    v8 = *((int *)(p + 4));
    v9 = *((int *)(p + 8));
    v28 = v27 - 1;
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v30 = v29 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v30 = v29 + 1;
    }
    sub_452740();
    addr = &ptr->field_a0;
    v4 = ptr->field_a0;
    v5 = *((int *)(addr + 4));
    v6 = *((int *)(addr + 8));
    v32 = v30 - 1;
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
        v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v34 = v33 + 1;
    }
    else
    {
        v6 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v34 = v33 + 1;
    }
    sub_452740();
    if (v15 > 1063675494)
    {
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
        v37 = sub_496690();
        v38 = v36 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v39 = v38 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v39 = v38 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v11 = 10 - (int)(v37 % 10);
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
        v11 = v37;
        v42 = v41 - 1;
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
        [D] PutI(72:F64x8)[t2,1] = t3()
        [D] PutI(136:I8x8)[t2,1] = 0x01()
        [D] PutI(136:I8x8)[t2,0] = 0x00()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t28,0] = 0x00()
        v11 = sub_496690();
        v44 = v43 - -1;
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
        [D] PutI(72:F64x8)[t15,0] = t18()
        [D] PutI(136:I8x8)[t15,0] = 0x01()
        v11 = v11 % 10;
        [D] PutI(72:F64x8)[t38,0] = t41()
        [D] PutI(136:I8x8)[t38,0] = 0x01()
        [D] PutI(72:F64x8)[t49,2] = t50()
        [D] PutI(136:I8x8)[t49,2] = 0x01()
        [D] PutI(136:I8x8)[t49,0] = 0x00()
        [D] PutI(72:F64x8)[t72,0] = t76()
        [D] PutI(136:I8x8)[t72,0] = 0x01()
        [D] PutI(72:F64x8)[t72,1] = t69()
        [D] PutI(136:I8x8)[t72,1] = 0x01()
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t93,0] = 0x00()
        [D] PutI(136:I8x8)[t112,0] = 0x00()
        v47 = v45 + 1;
        if (((char)((((unsigned short)v47 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v7) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            v12 = 0xc0a00000;
        else
            v12 = 0x40a00000;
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
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v50 = v49 + 1;
        }
        else
        {
            [D] PutI(136:I8x8)[t11,0] = 0x00()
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
        v3 = v7;
        [D] PutI(72:F64x8)[t12,0] = t13()
        [D] PutI(136:I8x8)[t12,0] = 0x01()
        [D] PutI(136:I8x8)[t29,0] = 0x00()
        v54 = v52 + 1;
        v55 = _INSERT(v3, 0, ((char)v54 & 7) * 0);
        if (((char)((((unsigned short)v54 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4004000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            return v55;
        while (true)
        {
            v56 = v54 - 1;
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
            [D] PutI(72:F64x8)[t26,0] = t30()
            [D] PutI(136:I8x8)[t26,0] = 0x01()
            [D] PutI(72:F64x8)[t26,1] = t23()
            [D] PutI(136:I8x8)[t26,1] = 0x01()
            v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t46,0] = 0x00()
            v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t75,0] = 0x00()
            v60 = v59 + 2;
            v1 = *((unsigned int *)((void*)&v11 + 4));
            v0 = v11;
            ptr10 = sub_40fe70();
            if (!g_50552c)
            {
                g_50552c = ptr10;
            }
            else
            {
                [D] PutI(72:F64x8)[t8,0] = t11()
                [D] PutI(136:I8x8)[t8,0] = 0x01()
                v62 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ptr10->field_0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t25,0] = 0x00()
                sub_40ff80(ptr10, (!((char)((((unsigned short)v60 & 7) * 0x800 | (unsigned short)v62 & 0x4700) >> 8) & 1) ? g_50552c + 32 : g_50552c + 28));
            }
            v63 = v60 - 1;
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
                v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v65 = v64 + 1;
            }
            else
            {
                v2 = (double)nan;
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v65 = v64 + 1;
            }
            v1 = *((unsigned int *)((void*)&v11 + 4));
            v0 = v11;
            ptr11 = sub_40fe70();
            v67 = g_50552c;
            if (!v67)
            {
                g_50552c = ptr11;
            }
            else
            {
                [D] PutI(72:F64x8)[t8,0] = t11()
                [D] PutI(136:I8x8)[t8,0] = 0x01()
                v68 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ptr11->field_0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t25,0] = 0x00()
                v67 = sub_40ff80(ptr11, (!((char)((((unsigned short)v65 & 7) * 0x800 | (unsigned short)v68 & 0x4700) >> 8) & 1) ? g_50552c + 32 : g_50552c + 28));
            }
            v69 = v65 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v70 = v69 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v70 = v69 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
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
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t11,0] = t15()
            [D] PutI(136:I8x8)[t11,0] = 0x01()
            [D] PutI(72:F64x8)[t11,1] = t8()
            [D] PutI(136:I8x8)[t11,1] = 0x01()
            v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t32,0] = 0x00()
            [D] PutI(72:F64x8)[t43,0] = t44()
            [D] PutI(136:I8x8)[t43,0] = 0x01()
            [D] PutI(72:F64x8)[t55,0] = t56()
            [D] PutI(136:I8x8)[t55,0] = 0x01()
            v73 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4004000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t72,0] = 0x00()
            v54 = v72 + 2;
            v75 = _INSERT(_INSERT(v67, 0, ((char)v54 & 7) * 0), 1, (((unsigned short)v54 & 7) * 0x800 | (unsigned short)v73 & 0x4700) >> 8);
            if (((char)((((unsigned short)v54 & 7) * 0x800 | (unsigned short)v73 & 0x4700) >> 8) & 65))
                return v75;
        }
    }
    else if (v15 > -1083808154)
    {
        v76 = v34 - 1;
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
        v11 = sub_496690();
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
        [D] PutI(72:F64x8)[t12,0] = t15()
        [D] PutI(136:I8x8)[t12,0] = 0x01()
        v11 = v11 % 10;
        [D] PutI(72:F64x8)[t35,0] = t38()
        [D] PutI(136:I8x8)[t35,0] = 0x01()
        [D] PutI(72:F64x8)[t46,2] = t47()
        [D] PutI(136:I8x8)[t46,2] = 0x01()
        [D] PutI(136:I8x8)[t46,0] = 0x00()
        [D] PutI(72:F64x8)[t69,0] = t73()
        [D] PutI(136:I8x8)[t69,0] = 0x01()
        [D] PutI(72:F64x8)[t69,1] = t66()
        [D] PutI(136:I8x8)[t69,1] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t90,0] = 0x00()
        v80 = sub_496690();
        v81 = v79 - 1;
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
        v11 = 10 - (int)(v80 % 10);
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
        v11 = v80;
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
        [D] PutI(72:F64x8)[t6,1] = t7()
        [D] PutI(136:I8x8)[t6,1] = 0x01()
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t32,0] = 0x00()
        [D] PutI(136:I8x8)[t51,0] = 0x00()
        v88 = v86 + 3;
        v12 = 0xc0a00000;
        if (!((char)((((unsigned short)v88 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v7) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            v12 = 0x40a00000;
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
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v91 = v90 + 1;
        }
        else
        {
            [D] PutI(136:I8x8)[t11,0] = 0x00()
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v3 = v7;
        [D] PutI(72:F64x8)[t12,0] = t13()
        [D] PutI(136:I8x8)[t12,0] = 0x01()
        [D] PutI(136:I8x8)[t29,0] = 0x00()
        v95 = v93 + 1;
        if (((char)((((unsigned short)v95 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4004000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            return v55;
        while (true)
        {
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
            [D] PutI(72:F64x8)[t26,0] = t30()
            [D] PutI(136:I8x8)[t26,0] = 0x01()
            [D] PutI(72:F64x8)[t26,1] = t23()
            [D] PutI(136:I8x8)[t26,1] = 0x01()
            v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t46,0] = 0x00()
            v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t75,0] = 0x00()
            v100 = v99 + 2;
            v1 = *((unsigned int *)((void*)&v11 + 4));
            v0 = v11;
            ptr12 = sub_40fe70();
            if (!g_50552c)
            {
                g_50552c = ptr12;
            }
            else
            {
                [D] PutI(72:F64x8)[t8,0] = t11()
                [D] PutI(136:I8x8)[t8,0] = 0x01()
                v102 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ptr12->field_0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t25,0] = 0x00()
                sub_40ff80(ptr12, (!((char)((((unsigned short)v100 & 7) * 0x800 | (unsigned short)v102 & 0x4700) >> 8) & 1) ? g_50552c + 32 : g_50552c + 28));
            }
            v103 = v100 - 1;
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
                v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v105 = v104 + 1;
            }
            else
            {
                v2 = (double)nan;
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v105 = v104 + 1;
            }
            v1 = *((unsigned int *)((void*)&v11 + 4));
            v0 = v11;
            ptr13 = sub_40fe70();
            v107 = g_50552c;
            if (!v107)
            {
                g_50552c = ptr13;
            }
            else
            {
                [D] PutI(72:F64x8)[t8,0] = t11()
                [D] PutI(136:I8x8)[t8,0] = 0x01()
                v108 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ptr13->field_0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t25,0] = 0x00()
                v107 = sub_40ff80(ptr13, (!((char)((((unsigned short)v105 & 7) * 0x800 | (unsigned short)v108 & 0x4700) >> 8) & 1) ? g_50552c + 32 : g_50552c + 28));
            }
            v109 = v105 - 1;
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t11,0] = t15()
            [D] PutI(136:I8x8)[t11,0] = 0x01()
            [D] PutI(72:F64x8)[t11,1] = t8()
            [D] PutI(136:I8x8)[t11,1] = 0x01()
            v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t32,0] = 0x00()
            [D] PutI(72:F64x8)[t43,0] = t44()
            [D] PutI(136:I8x8)[t43,0] = 0x01()
            [D] PutI(72:F64x8)[t55,0] = t56()
            [D] PutI(136:I8x8)[t55,0] = 0x01()
            v113 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4004000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t72,0] = 0x00()
            v95 = v112 + 2;
            v115 = _INSERT(_INSERT(v107, 0, ((char)v95 & 7) * 0), 1, (((unsigned short)v95 & 7) * 0x800 | (unsigned short)v113 & 0x4700) >> 8);
            if (((char)((((unsigned short)v95 & 7) * 0x800 | (unsigned short)v113 & 0x4700) >> 8) & 65))
                return v115;
        }
    }
    else if (v14 > 1063675494)
    {
        v116 = v34 - 1;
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
        v118 = sub_496690();
        v119 = v117 - 1;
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
        v11 = 10 - (int)(v118 % 10);
        v121 = v120 - 1;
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
        v11 = v118;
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
        [D] PutI(72:F64x8)[t2,1] = t3()
        [D] PutI(136:I8x8)[t2,1] = 0x01()
        [D] PutI(136:I8x8)[t2,0] = 0x00()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t28,0] = 0x00()
        v11 = sub_496690();
        [D] PutI(72:F64x8)[t22,0] = t25()
        [D] PutI(136:I8x8)[t22,0] = 0x01()
        v11 = v11 % 10;
        [D] PutI(72:F64x8)[t45,0] = t48()
        [D] PutI(136:I8x8)[t45,0] = 0x01()
        [D] PutI(72:F64x8)[t56,1] = t57()
        [D] PutI(136:I8x8)[t56,1] = 0x01()
        [D] PutI(136:I8x8)[t56,0] = 0x00()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t96,0] = 0x00()
        [D] PutI(72:F64x8)[t116,0] = t119()
        [D] PutI(136:I8x8)[t116,0] = 0x01()
        [D] PutI(136:I8x8)[t137,0] = 0x00()
        v126 = v124 + 2;
        v12 = 0xc0a00000;
        if (!((char)((((unsigned short)v126 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v9) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            v12 = 0x40a00000;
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
        v3 = v9;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v130 = v128 + 1;
        if (((char)((((unsigned short)v130 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4004000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            return v55;
        while (true)
        {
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
            [D] PutI(72:F64x8)[t26,0] = t30()
            [D] PutI(136:I8x8)[t26,0] = 0x01()
            [D] PutI(72:F64x8)[t26,1] = t23()
            [D] PutI(136:I8x8)[t26,1] = 0x01()
            v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t46,0] = 0x00()
            v2 = v11;
            v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t79,0] = 0x00()
            v135 = v134 + 2;
            ptr6 = sub_40fe70();
            if (!g_50552c)
            {
                g_50552c = ptr6;
            }
            else
            {
                [D] PutI(72:F64x8)[t8,0] = t11()
                [D] PutI(136:I8x8)[t8,0] = 0x01()
                v137 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ptr6->field_0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t25,0] = 0x00()
                sub_40ff80(ptr6, (!((char)((((unsigned short)v135 & 7) * 0x800 | (unsigned short)v137 & 0x4700) >> 8) & 1) ? g_50552c + 32 : g_50552c + 28));
            }
            v138 = v135 - 1;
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
            v2 = v11;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v140 = v139 + 1;
            }
            else
            {
                v0 = (double)nan;
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v140 = v139 + 1;
            }
            ptr7 = sub_40fe70();
            v142 = g_50552c;
            if (!v142)
            {
                g_50552c = ptr7;
            }
            else
            {
                [D] PutI(72:F64x8)[t8,0] = t11()
                [D] PutI(136:I8x8)[t8,0] = 0x01()
                v143 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ptr7->field_0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t25,0] = 0x00()
                v142 = sub_40ff80(ptr7, (!((char)((((unsigned short)v140 & 7) * 0x800 | (unsigned short)v143 & 0x4700) >> 8) & 1) ? g_50552c + 32 : g_50552c + 28));
            }
            v144 = v140 - 1;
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
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t11,0] = t15()
            [D] PutI(136:I8x8)[t11,0] = 0x01()
            [D] PutI(72:F64x8)[t11,1] = t8()
            [D] PutI(136:I8x8)[t11,1] = 0x01()
            v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t32,0] = 0x00()
            [D] PutI(72:F64x8)[t43,0] = t44()
            [D] PutI(136:I8x8)[t43,0] = 0x01()
            [D] PutI(72:F64x8)[t55,0] = t56()
            [D] PutI(136:I8x8)[t55,0] = 0x01()
            v148 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4004000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t72,0] = 0x00()
            v130 = v147 + 2;
            v150 = _INSERT(_INSERT(v142, 0, ((char)v130 & 7) * 0), 1, (((unsigned short)v130 & 7) * 0x800 | (unsigned short)v148 & 0x4700) >> 8);
            if (((char)((((unsigned short)v130 & 7) * 0x800 | (unsigned short)v148 & 0x4700) >> 8) & 65))
                return v150;
        }
    }
    else if (v14 > -1083808154)
    {
        v151 = v34 - 1;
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
        v11 = sub_496690();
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
        [D] PutI(72:F64x8)[t12,0] = t15()
        [D] PutI(136:I8x8)[t12,0] = 0x01()
        v11 = v11 % 10;
        [D] PutI(72:F64x8)[t35,0] = t38()
        [D] PutI(136:I8x8)[t35,0] = 0x01()
        [D] PutI(72:F64x8)[t46,2] = t47()
        [D] PutI(136:I8x8)[t46,2] = 0x01()
        [D] PutI(136:I8x8)[t46,0] = 0x00()
        [D] PutI(72:F64x8)[t69,0] = t73()
        [D] PutI(136:I8x8)[t69,0] = 0x01()
        [D] PutI(72:F64x8)[t69,1] = t66()
        [D] PutI(136:I8x8)[t69,1] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t90,0] = 0x00()
        v155 = sub_496690();
        v11 = 10 - (int)(v155 % 10);
        v156 = v154 - 1;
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
        v11 = v155;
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
        [D] PutI(72:F64x8)[t10,1] = t11()
        [D] PutI(136:I8x8)[t10,1] = 0x01()
        [D] PutI(136:I8x8)[t10,0] = 0x00()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t50,0] = 0x00()
        [D] PutI(72:F64x8)[t70,0] = t73()
        [D] PutI(136:I8x8)[t70,0] = 0x01()
        [D] PutI(136:I8x8)[t91,0] = 0x00()
        v161 = v159 + 2;
        v12 = 0xc0a00000;
        if (!((char)((((unsigned short)v161 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v9) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            v12 = 0x40a00000;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v3 = v9;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v165 = v163 + 1;
        if (((char)((((unsigned short)v165 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4004000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            return v55;
        while (true)
        {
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
            v168 = v167 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v169 = v168 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v169 = v168 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t26,0] = t30()
            [D] PutI(136:I8x8)[t26,0] = 0x01()
            [D] PutI(72:F64x8)[t26,1] = t23()
            [D] PutI(136:I8x8)[t26,1] = 0x01()
            v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t46,0] = 0x00()
            v2 = v11;
            v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t79,0] = 0x00()
            v170 = v169 + 2;
            ptr8 = sub_40fe70();
            if (!g_50552c)
            {
                g_50552c = ptr8;
            }
            else
            {
                [D] PutI(72:F64x8)[t8,0] = t11()
                [D] PutI(136:I8x8)[t8,0] = 0x01()
                v172 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ptr8->field_0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t25,0] = 0x00()
                sub_40ff80(ptr8, (!((char)((((unsigned short)v170 & 7) * 0x800 | (unsigned short)v172 & 0x4700) >> 8) & 1) ? g_50552c + 32 : g_50552c + 28));
            }
            v173 = v170 - 1;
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
            v2 = v11;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v175 = v174 + 1;
            }
            else
            {
                v0 = (double)nan;
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v175 = v174 + 1;
            }
            ptr9 = sub_40fe70();
            v177 = g_50552c;
            if (!v177)
            {
                g_50552c = ptr9;
            }
            else
            {
                [D] PutI(72:F64x8)[t8,0] = t11()
                [D] PutI(136:I8x8)[t8,0] = 0x01()
                v178 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ptr9->field_0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t25,0] = 0x00()
                v177 = sub_40ff80(ptr9, (!((char)((((unsigned short)v175 & 7) * 0x800 | (unsigned short)v178 & 0x4700) >> 8) & 1) ? g_50552c + 32 : g_50552c + 28));
            }
            v179 = v175 - 1;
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
            [D] PutI(72:F64x8)[t11,0] = t15()
            [D] PutI(136:I8x8)[t11,0] = 0x01()
            [D] PutI(72:F64x8)[t11,1] = t8()
            [D] PutI(136:I8x8)[t11,1] = 0x01()
            v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t32,0] = 0x00()
            [D] PutI(72:F64x8)[t43,0] = t44()
            [D] PutI(136:I8x8)[t43,0] = 0x01()
            [D] PutI(72:F64x8)[t55,0] = t56()
            [D] PutI(136:I8x8)[t55,0] = 0x01()
            v183 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4004000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t72,0] = 0x00()
            v165 = v182 + 2;
            v185 = _INSERT(_INSERT(v177, 0, ((char)v165 & 7) * 0), 1, (((unsigned short)v165 & 7) * 0x800 | (unsigned short)v183 & 0x4700) >> 8);
            if (((char)((((unsigned short)v165 & 7) * 0x800 | (unsigned short)v183 & 0x4700) >> 8) & 65))
                return v185;
        }
    }
    else
    {
        sub_407470("bridge not orthoginal");
        return v55;
    }
}
