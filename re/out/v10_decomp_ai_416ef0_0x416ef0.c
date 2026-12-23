// ai_416ef0 @ 0x416ef0 size=2586
typedef struct struct_0 {
    char padding_0[172];
    unsigned int field_ac;
    char padding_b0[48];
    int field_e0;
    unsigned int field_e4;
} struct_0;

typedef struct struct_1 {
    char padding_0[40244];
    unsigned int field_9d34;
} struct_1;

int sub_416ef0(int a0, struct_0 *ptr, struct_1 *addr, int a3, unsigned int *p, int a5, int a6)
{
    unsigned int v19;  // ftop
    unsigned int v20;  // ftop
    unsigned int v115;  // ftop
    unsigned int v116;  // fc3210
    unsigned int v117;  // ftop
    unsigned int v118;  // ftop
    unsigned int v119;  // ftop
    unsigned int v120;  // fc3210
    unsigned int v121;  // ftop
    unsigned int v122;  // ftop
    unsigned int v123;  // ftop
    unsigned int v124;  // fc3210
    unsigned int v28;  // ebx
    unsigned int v125;  // fc3210
    unsigned int v126;  // ftop
    unsigned int v127;  // ftop
    unsigned int v128;  // ftop
    unsigned int v129;  // ftop
    unsigned int v130;  // ftop
    unsigned int v131;  // ftop
    unsigned int v132;  // ftop
    unsigned int v29;  // fc3210
    unsigned int v133;  // ftop
    unsigned int v134;  // ftop
    unsigned int v135;  // ftop
    unsigned int v137;  // ftop
    unsigned int v138;  // ftop
    unsigned int v139;  // ftop
    unsigned int v140;  // fc3210
    unsigned int v141;  // ftop
    unsigned int v142;  // ftop
    unsigned int v30;  // ftop
    unsigned int v143;  // ftop
    unsigned int v144;  // fc3210
    unsigned int v145;  // ftop
    unsigned int v146;  // ftop
    unsigned int v147;  // fc3210
    unsigned int v148;  // ftop
    unsigned int v149;  // ftop
    unsigned int v150;  // ftop
    unsigned int v151;  // fc3210
    unsigned int v152;  // ftop
    unsigned int v31;  // ftop
    unsigned int v153;  // ftop
    unsigned int v154;  // ftop
    unsigned int v155;  // fc3210
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ecx
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // eax
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // fc3210
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // eax
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v21;  // ftop
    unsigned int v57;  // ftop
    unsigned int v58;  // fc3210
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // fc3210
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // fc3210
    unsigned int v66;  // ftop
    unsigned int v22;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // fc3210
    unsigned int v70;  // ftop
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // fc3210
    unsigned int v74;  // ftop
    unsigned int v75;  // ftop
    unsigned int v76;  // ftop
    unsigned int v23;  // ftop
    unsigned int v77;  // fc3210
    unsigned int v78;  // fc3210
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    unsigned int v81;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v24;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v87;  // fc3210
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // fc3210
    unsigned int v92;  // ftop
    unsigned int v93;  // ftop
    unsigned int v94;  // ftop
    unsigned int v25;  // ftop
    unsigned int v95;  // fc3210
    unsigned int v96;  // ftop
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v99;  // ftop
    unsigned int v101;  // ftop
    unsigned int v102;  // ftop
    unsigned int v103;  // ftop
    unsigned int v104;  // fc3210
    unsigned int v26;  // ftop
    unsigned int v105;  // ftop
    unsigned int v106;  // ftop
    unsigned int v107;  // ftop
    unsigned int v108;  // fc3210
    unsigned int v109;  // ftop
    unsigned int v110;  // ftop
    unsigned int v111;  // ftop
    unsigned int v112;  // fc3210
    unsigned int v113;  // ftop
    unsigned int v114;  // ftop
    int v0;  // [bp-0x64]
    int v1;  // [bp-0x60]
    int v2;  // [bp-0x5c]
    int v3;  // [bp-0x58]
    int v4;  // [bp-0x54]
    unsigned int v5;  // [bp-0x50]
    int v6;  // [bp-0x4c], Other Possible Types: unsigned int
    unsigned int v7;  // [bp-0x48]
    char v8;  // [bp-0x44], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0x40]
    unsigned int v10;  // [bp-0x3c]
    double v11;  // [bp-0x38], Other Possible Types: int, unsigned long, unsigned int
    char v12;  // [bp-0x30]
    char v13;  // [bp-0x2c]
    int v14;  // [bp-0x28]
    int v15;  // [bp-0x24]
    int v16;  // [bp-0x20]
    int v17;  // [bp-0x1c]
    char v18;  // [bp-0x18]

    v9 = 2139095039;
    v15 = ptr->field_e0;
    v6 = v15;
    sub_474fb0(a0, v0, v1, v2, v3, v15);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v20 = v19 + 1;
    }
    else
    {
        v14 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v20 = v19 + 1;
    }
    v7 = 0x3f000000;
    sub_425be0();
    if (a3 && sub_42e570(a3))
    {
        v21 = v20 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v22 = v21 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v22 = v21 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v23 = v22 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v24 = v23 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v24 = v23 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v25 = v24 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v26 = v25 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v26 = v25 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t13,0] = t17()
        [D] PutI(136:I8x8)[t13,0] = 0x01()
        [D] PutI(72:F64x8)[t13,1] = t10()
        [D] PutI(136:I8x8)[t13,1] = 0x01()
        [D] PutI(72:F64x8)[t28,2] = t29()
        [D] PutI(136:I8x8)[t28,2] = 0x01()
        [D] PutI(136:I8x8)[t28,0] = 0x00()
        [D] PutI(72:F64x8)[t48,1] = t49()
        [D] PutI(136:I8x8)[t48,1] = 0x01()
        [D] PutI(136:I8x8)[t48,0] = 0x00()
        [D] PutI(136:I8x8)[t75,0] = 0x00()
        v20 = v26 + 3;
        v28 = !((char)((((unsigned short)v20 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4604480259023595110) * 0x100 & 0x4500 & 0x4700) >> 8) & 65);
    }
    else
    {
        v28 = v17 > 0x41700000;
    }
    sub_450e70();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v29 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), addr->field_9d34) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v30 = v20 + 1;
    }
    else
    {
        v29 = CmpF(nan, addr->field_9d34) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v30 = v20 + 1;
    }
    v31 = v30 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v32 = v31 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v32 = v31 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v33 = v32 + 1;
    }
    else
    {
        v11 = (double)nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v33 = v32 + 1;
    }
    if (((char)((((unsigned short)v30 & 7) * 0x800 | (unsigned short)v29 & 0x4700) >> 8) & 1))
    {
        if (v15 <= 0)
            goto LABEL_416fca;
        v34 = 1;
    }
    else
    {
        v34 = 1;
        if (v15 <= -0x80000000)
        {
LABEL_416fca:
            v34 = 0;
        }
    }
    v35 = v33 - 1;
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
    [D] PutI(72:F64x8)[t4,0] = t5()
    [D] PutI(136:I8x8)[t4,0] = 0x01()
    [D] PutI(136:I8x8)[t21,0] = 0x00()
    v38 = v36 + 1;
    if (((char)((((unsigned short)v38 & 7) * 0x800 | (unsigned short)(CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4587366580439587226) * 0x100 & 0x4500) & 0x4700) >> 8) & 1))
    {
        sub_409c90(a0);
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t10,1] = t11()
        [D] PutI(136:I8x8)[t10,1] = 0x01()
        [D] PutI(136:I8x8)[t10,0] = 0x00()
        [D] PutI(136:I8x8)[t38,0] = 0x00()
        v41 = v40 + 2;
        sub_409cc0();
        v10 = ptr->field_e4;
        v4 = 0x3e800000;
        if (v14 >= 0x3e800000)
        {
            while (true)
            {
                v42 = sub_416a80(a0, v4, v10, &v13, &v5, &v8, a5, a6, &v12);
                v43 = v41 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v44 = v43 - 1;
                    [D] PutI(72:F64x8)[t1,0] = t4()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    v44 = v43 - 1;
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
                    v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v45 = v44 + 1;
                    if (!v42)
                    {
                        ptr->field_e0 = v4;
                        ptr->field_e4 = v10;
                        *(p) = v7;
                        return v7;
                    }
                }
                else
                {
                    v5 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v45 = v44 + 1;
                    if (!v42)
                    {
                        ptr->field_e0 = v4;
                        ptr->field_e4 = v10;
                        *(p) = v7;
                        return v7;
                    }
                }
                v46 = v45 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v47 = v46 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v47 = v46 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v48 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v49 = v47 + 1;
                }
                else
                {
                    v48 = CmpF(nan, v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v49 = v47 + 1;
                }
                if (!((char)((((unsigned short)v49 & 7) * 0x800 | (unsigned short)v48 & 0x4700) >> 8) & 1))
                {
                    v9 = v5;
                    v6 = v4;
                    v7 = v8;
                }
                v50 = v49 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v51 = v50 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v51 = v50 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t26,0] = t27()
                [D] PutI(136:I8x8)[t26,0] = 0x01()
                v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t46,0] = 0x00()
                v52 = sub_416a80();
                v53 = v51 - 0;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v54 = v53 - 1;
                    [D] PutI(72:F64x8)[t1,0] = t4()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    v54 = v53 - 1;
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
                    v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v55 = v54 + 1;
                    if (v52)
                        continue;
                    goto LABEL_41716f;
                }
                else
                {
                    v5 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v55 = v54 + 1;
                    if (!v52)
                    {
LABEL_41716f:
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
                        [D] PutI(72:F64x8)[t19,0] = t20()
                        [D] PutI(136:I8x8)[t19,0] = 0x01()
                        ptr->field_e0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t41,0] = 0x00()
                        ptr->field_e4 = v10;
                        *(p) = v7;
                        return v10;
                    }
                }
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
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v58 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v59 = v57 + 1;
                }
                else
                {
                    v58 = CmpF(nan, v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v59 = v57 + 1;
                }
                if (!((char)((((unsigned short)v59 & 7) * 0x800 | (unsigned short)v58 & 0x4700) >> 8) & 1))
                {
                    v9 = v5;
                    v6 = v11;
                    v7 = v8;
                }
                v60 = v59 - 1;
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                v62 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v14) * 0x100 & 0x4500 : CmpF(nan, v14) * 0x100 & 0x4500);
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v41 = v61 + 1;
                }
                else
                {
                    v4 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v41 = v61 + 1;
                }
                if (!((char)((((unsigned short)v41 & 7) * 0x800 | (unsigned short)v62 & 0x4700) >> 8) & 65))
                    break;
            }
        }
        *(p) = v7;
        ptr->field_e0 = v6;
        return v7;
    }
    else if (v34)
    {
        if (!a3)
        {
            v16 = 0;
        }
        else if (!sub_42e570(a3))
        {
            v16 = 0;
        }
        else
        {
            sub_425be0(a3, &v18, &v16);
        }
        if (v16 > 0x40000000 && !v28)
        {
            v6 = 0;
            while (true)
            {
                if (!sub_416a80(a0, v15, v6, &v13, &v5, &v8, a5, a6, &v12))
                {
                    ptr->field_e0 = v15;
                    ptr->field_e4 = v6;
                    *(p) = v7;
                    return v7;
                }
                v63 = v38 - 1;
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
                    v65 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v66 = v64 + 1;
                }
                else
                {
                    v65 = CmpF(nan, v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v66 = v64 + 1;
                }
                if (!((char)((((unsigned short)v66 & 7) * 0x800 | (unsigned short)v65 & 0x4700) >> 8) & 65))
                {
                    v9 = v5;
                    v10 = v6;
                    v7 = v8;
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                v69 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x3f800000) * 0x100 & 0x4500 : CmpF(nan, 0x3f800000) * 0x100 & 0x4500);
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v38 = v68 + 1;
                }
                else
                {
                    v6 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v38 = v68 + 1;
                }
                if (!((char)((((unsigned short)v38 & 7) * 0x800 | (unsigned short)v69 & 0x4700) >> 8) & 65))
                {
                    sub_474eb0(a0, -0x40800000);
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v70 = v38 + 1;
                        break;
                    }
                    else
                    {
                        v11 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v70 = v38 + 1;
                        break;
                    }
                }
            }
            v6 = 3192704205;
            if (v11 < 3192704205)
                goto LABEL_4173c4;
            while (true)
            {
                if (!sub_416a80(a0, v15, v6, &v13, &v5, &v8, a5, a6, &v12))
                {
                    ptr->field_e0 = v15;
                    ptr->field_e4 = v6;
                    *(p) = v7;
                    return v7;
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
                    v73 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v74 = v72 + 1;
                }
                else
                {
                    v73 = CmpF(nan, v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v74 = v72 + 1;
                }
                if (!((char)((((unsigned short)v74 & 7) * 0x800 | (unsigned short)v73 & 0x4700) >> 8) & 65))
                {
                    v9 = v5;
                    v10 = v6;
                    v7 = v8;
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                v77 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v11) * 0x100 & 0x4500 : CmpF(nan, v11) * 0x100 & 0x4500);
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v70 = v76 + 1;
                }
                else
                {
                    v6 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v70 = v76 + 1;
                }
                if (((char)((((unsigned short)v70 & 7) * 0x800 | (unsigned short)v77 & 0x4700) >> 8) & 1))
                    break;
            }
        }
        else
        {
            sub_409c90(a0);
            v78 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), ptr->field_ac) * 0x100 & 0x4500 : CmpF(nan, ptr->field_ac) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v79 = v38 + 1;
            }
            else
            {
                v11 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v79 = v38 + 1;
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
            if (((char)((((unsigned short)v79 & 7) * 0x800 | (unsigned short)v78 & 0x4700) >> 8) & 1))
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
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
                v84 = v81 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v83 = v84 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v83 = v84 - 1;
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
            }
            [D] PutI(72:F64x8)[t7,1] = t8()
            [D] PutI(136:I8x8)[t7,1] = 0x01()
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            [D] PutI(136:I8x8)[t31,0] = 0x00()
            v70 = v83 + 2;
            sub_409cc0(a0, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
            v10 = ptr->field_e4;
        }
LABEL_4173c4:
        v85 = v70 - 1;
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
        v87 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v14) * 0x100 & 0x4500 : CmpF(nan, v14) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v88 = v86 + 1;
        }
        else
        {
            v4 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v88 = v86 + 1;
        }
        if (!((char)((((unsigned short)v88 & 7) * 0x800 | (unsigned short)v87 & 0x4700) >> 8) & 65))
            goto LABEL_417446;
        while (true)
        {
            if (!sub_416a80(a0, v4, v10, &v13, &v5, &v8, a5, a6, &v12))
            {
                ptr->field_e0 = v4;
                ptr->field_e4 = v10;
                *(p) = v7;
                return v7;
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
                v91 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v92 = v90 + 1;
            }
            else
            {
                v91 = CmpF(nan, v5) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v92 = v90 + 1;
            }
            if (!((char)((((unsigned short)v92 & 7) * 0x800 | (unsigned short)v91 & 0x4700) >> 8) & 1))
            {
                v9 = v5;
                v7 = v8;
            }
            v93 = v92 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v94 = v93 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v94 = v93 - 1;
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
            v95 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v14) * 0x100 & 0x4500 : CmpF(nan, v14) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v88 = v94 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v88 = v94 + 1;
            }
            if (!((char)((((unsigned short)v88 & 7) * 0x800 | (unsigned short)v95 & 0x4700) >> 8) & 65))
                break;
        }
LABEL_417446:
        v96 = v88 - 1;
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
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
        [D] PutI(72:F64x8)[t8,0] = t9()
        [D] PutI(136:I8x8)[t8,0] = 0x01()
        [D] PutI(72:F64x8)[t21,0] = t25()
        [D] PutI(136:I8x8)[t21,0] = 0x01()
        [D] PutI(72:F64x8)[t21,1] = t18()
        [D] PutI(136:I8x8)[t21,1] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t42,0] = 0x00()
        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t71,0] = 0x00()
        v101 = v99 + 2;
        if (!((char)((((unsigned short)v101 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
        {
            ptr->field_e0 = v14;
            ptr->field_e4 = v10;
            *(p) = v7;
            return v7;
        }
        while (sub_416a80(a0, v4, v10, &v13, &v5, &v8, a5, a6, &v12))
        {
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
                v104 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v105 = v103 + 1;
            }
            else
            {
                v104 = CmpF(nan, v5) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v105 = v103 + 1;
            }
            if (!((char)((((unsigned short)v105 & 7) * 0x800 | (unsigned short)v104 & 0x4700) >> 8) & 1))
            {
                v9 = v5;
                v7 = v8;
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
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            v108 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v11) * 0x100 & 0x4500 : CmpF(nan, v11) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v101 = v107 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v101 = v107 + 1;
            }
            if (((char)((((unsigned short)v101 & 7) * 0x800 | (unsigned short)v108 & 0x4700) >> 8) & 1))
            {
                ptr->field_e0 = v14;
                ptr->field_e4 = v10;
                *(p) = v7;
                return v7;
            }
        }
        ptr->field_e0 = v4;
        ptr->field_e4 = v10;
        *(p) = v7;
        return v7;
    }
    else
    {
        if (!a3)
        {
            v16 = 0;
        }
        else if (!sub_42e570(a3))
        {
            v16 = 0;
        }
        else
        {
            sub_425be0(a3, &v18, &v16);
        }
        sub_474eb0(a0, 0x3f800000);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v109 = v38 + 1;
        }
        else
        {
            v11 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v109 = v38 + 1;
        }
        if (v16 > 0x40000000 && !v28)
        {
            v6 = 0;
            if (v11 > 0x80000000)
                goto LABEL_41765e;
            while (true)
            {
                if (!sub_416a80(a0, v15, v6, &v13, &v5, &v8, a5, a6, &v12))
                {
                    ptr->field_e0 = v15;
                    ptr->field_e4 = v6;
                    *(p) = v7;
                    return v7;
                }
                v110 = v109 - 1;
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
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v112 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v113 = v111 + 1;
                }
                else
                {
                    v112 = CmpF(nan, v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v113 = v111 + 1;
                }
                if (!((char)((((unsigned short)v113 & 7) * 0x800 | (unsigned short)v112 & 0x4700) >> 8) & 65))
                {
                    v9 = v5;
                    v10 = v6;
                    v7 = v8;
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                v116 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v11) * 0x100 & 0x4500 : CmpF(nan, v11) * 0x100 & 0x4500);
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v109 = v115 + 1;
                }
                else
                {
                    v6 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v109 = v115 + 1;
                }
                if (!((char)((((unsigned short)v109 & 7) * 0x800 | (unsigned short)v116 & 0x4700) >> 8) & 65))
                    break;
            }
LABEL_41765e:
            sub_474eb0(a0, -0x40800000);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v117 = v109 + 1;
            }
            else
            {
                v11 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v117 = v109 + 1;
            }
            v6 = 3192704205;
            if (v11 < 3192704205)
                goto LABEL_417788;
            while (true)
            {
                if (!sub_416a80(a0, v15, v6, &v13, &v5, &v8, a5, a6, &v12))
                {
                    ptr->field_e0 = v15;
                    ptr->field_e4 = v6;
                    *(p) = v7;
                    return v7;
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
                    v120 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v121 = v119 + 1;
                }
                else
                {
                    v120 = CmpF(nan, v5) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v121 = v119 + 1;
                }
                if (!((char)((((unsigned short)v121 & 7) * 0x800 | (unsigned short)v120 & 0x4700) >> 8) & 65))
                {
                    v9 = v5;
                    v10 = v6;
                    v7 = v8;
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                v124 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v11) * 0x100 & 0x4500 : CmpF(nan, v11) * 0x100 & 0x4500);
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v117 = v123 + 1;
                }
                else
                {
                    v6 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v117 = v123 + 1;
                }
                if (((char)((((unsigned short)v117 & 7) * 0x800 | (unsigned short)v124 & 0x4700) >> 8) & 1))
                    break;
            }
        }
        else
        {
            sub_409c90(a0);
            v125 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), ptr->field_ac) * 0x100 & 0x4500 : CmpF(nan, ptr->field_ac) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v126 = v109 + 1;
            }
            else
            {
                v11 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v126 = v109 + 1;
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
            if (((char)((((unsigned short)v126 & 7) * 0x800 | (unsigned short)v125 & 0x4700) >> 8) & 1))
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
                v131 = v128 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v130 = v131 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v130 = v131 - 1;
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
            }
            [D] PutI(72:F64x8)[t7,1] = t8()
            [D] PutI(136:I8x8)[t7,1] = 0x01()
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            [D] PutI(136:I8x8)[t31,0] = 0x00()
            v117 = v130 + 2;
            sub_409cc0(a0, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
            v10 = ptr->field_e4;
        }
LABEL_417788:
        v132 = v117 - 1;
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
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
        [D] PutI(72:F64x8)[t8,0] = t9()
        [D] PutI(136:I8x8)[t8,0] = 0x01()
        [D] PutI(72:F64x8)[t21,0] = t25()
        [D] PutI(136:I8x8)[t21,0] = 0x01()
        [D] PutI(72:F64x8)[t21,1] = t18()
        [D] PutI(136:I8x8)[t21,1] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t42,0] = 0x00()
        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t71,0] = 0x00()
        v137 = v135 + 2;
        if (!((char)((((unsigned short)v137 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            goto LABEL_417816;
        while (true)
        {
            if (!sub_416a80(a0, v4, v10, &v13, &v5, &v8, a5, a6, &v12))
            {
                ptr->field_e0 = v4;
                ptr->field_e4 = v10;
                *(p) = v7;
                return v7;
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
                v140 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v141 = v139 + 1;
            }
            else
            {
                v140 = CmpF(nan, v5) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v141 = v139 + 1;
            }
            if (!((char)((((unsigned short)v141 & 7) * 0x800 | (unsigned short)v140 & 0x4700) >> 8) & 1))
            {
                v9 = v5;
                v7 = v8;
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
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            v144 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v11) * 0x100 & 0x4500 : CmpF(nan, v11) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v137 = v143 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v137 = v143 + 1;
            }
            if (((char)((((unsigned short)v137 & 7) * 0x800 | (unsigned short)v144 & 0x4700) >> 8) & 1))
                break;
        }
LABEL_417816:
        v145 = v137 - 1;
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
        v147 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v14) * 0x100 & 0x4500 : CmpF(nan, v14) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v148 = v146 + 1;
        }
        else
        {
            v4 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v148 = v146 + 1;
        }
        if (!((char)((((unsigned short)v148 & 7) * 0x800 | (unsigned short)v147 & 0x4700) >> 8) & 65))
        {
            ptr->field_e0 = v11;
            ptr->field_e4 = v10;
            *(p) = v7;
            return v7;
        }
        while (sub_416a80(a0, v4, v10, &v13, &v5, &v8, a5, a6, &v12))
        {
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
                v151 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v5) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v152 = v150 + 1;
            }
            else
            {
                v151 = CmpF(nan, v5) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v152 = v150 + 1;
            }
            if (!((char)((((unsigned short)v152 & 7) * 0x800 | (unsigned short)v151 & 0x4700) >> 8) & 1))
            {
                v9 = v5;
                v7 = v8;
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
            v155 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v14) * 0x100 & 0x4500 : CmpF(nan, v14) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v148 = v154 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v148 = v154 + 1;
            }
            if (!((char)((((unsigned short)v148 & 7) * 0x800 | (unsigned short)v155 & 0x4700) >> 8) & 65))
            {
                ptr->field_e0 = v11;
                ptr->field_e4 = v10;
                *(p) = v7;
                return v7;
            }
        }
        ptr->field_e0 = v4;
        ptr->field_e4 = v10;
        *(p) = v7;
        return v7;
    }
}
