// ai_415da0 @ 0x415da0 size=1571
typedef struct struct_7 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    char padding_c[100];
    struct struct_6 *field_70;
} struct_7;

typedef struct struct_2 {
    char padding_0[24];
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    char padding_24[12];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[48];
    unsigned int field_6c;
    struct struct_0 *field_70;
} struct_2;

typedef struct struct_5 {
    char padding_0[24];
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    char padding_24[12];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[48];
    unsigned int field_6c;
    struct struct_3 *field_70;
} struct_5;

typedef struct struct_6 {
    char padding_0[264];
    unsigned int field_108;
} struct_6;

typedef struct struct_0 {
    char padding_0[264];
    struct struct_1 *field_108;
} struct_0;

typedef struct struct_3 {
    char padding_0[264];
    struct struct_4 *field_108;
} struct_3;

typedef struct struct_1 {
    char padding_0[40256];
    unsigned int field_9d40;
    char padding_9d44[4];
    unsigned int field_9d48;
} struct_1;

typedef struct struct_4 {
    char padding_0[40256];
    unsigned int field_9d40;
    char padding_9d44[4];
    unsigned int field_9d48;
} struct_4;

unsigned int sub_415da0(struct_7 *idx5, struct_5 **ptr11, unsigned int *ptr, unsigned int *ptr7, unsigned int a4, unsigned int a5, int *ptr12, unsigned int a7, unsigned int a8)
{
    int v57;  // edi
    int v58;  // esi
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int addr[10067];  // ecx
    unsigned int v68;  // fc3210
    unsigned int v69;  // eax
    unsigned int v70;  // ftop
    unsigned int v71;  // ftop
    unsigned int v72;  // fc3210
    unsigned int v73;  // ftop
    unsigned int v74;  // ftop
    int v59;  // ebx
    unsigned int v75;  // fc3210
    unsigned int v76;  // ftop
    unsigned int v77;  // ftop
    unsigned int v78;  // fc3210
    unsigned int v79;  // fc3210
    unsigned int v80;  // ftop
    unsigned int v81;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v60;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v87;  // ftop
    struct_7 *ptr4;  // ecx
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // ftop
    unsigned int v93;  // ftop
    unsigned int v94;  // ftop
    unsigned int cur;  // ftop
    unsigned int v96;  // ftop
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v99;  // ftop
    unsigned int v100;  // ftop
    unsigned int v101;  // ftop
    struct_7 *ptr5;  // ecx
    unsigned int v104;  // ftop
    unsigned int v105;  // ftop
    unsigned int v106;  // ftop
    unsigned int v107;  // ftop
    unsigned int v108;  // ftop
    unsigned int v109;  // ftop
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
    int v122;  // edi
    char *i;  // esi
    char *v124;  // esi
    struct_2 **ptr13;  // eax
    struct_7 *ptr6;  // ecx
    unsigned int v126;  // ftop
    unsigned int v127;  // ftop
    unsigned int v128;  // ftop
    unsigned int v129;  // ftop
    void* iter;  // edi
    struct_2 *j;  // esi
    unsigned int v132;  // ecx
    unsigned int v133;  // ftop
    struct_2 *p;  // ebx
    unsigned int *k;  // eax
    char node[4];  // edi
    unsigned int v136;  // ecx
    char *v137;  // ecx
    unsigned int v139;  // ftop
    unsigned int v140;  // ftop
    unsigned int v142;  // ftop
    unsigned short v143;  // ftop
    unsigned int flag;  // eax
    unsigned short v144;  // ftop
    unsigned short v145;  // ftop
    int v0;  // [bp-0x1d8]
    unsigned int ptr3[10067];  // [bp-0x1d4]
    unsigned int v2;  // [bp-0x1d0]
    unsigned int v3;  // [bp-0x1cc]
    unsigned int v4;  // [bp-0x1c8]
    unsigned int v5;  // [bp-0x1c4]
    unsigned int v6;  // [bp-0x1c0]
    unsigned int v7;  // [bp-0x1bc]
    unsigned int v8;  // [bp-0x1b4]
    unsigned int v9;  // [bp-0x1b0]
    unsigned int v10;  // [bp-0x1ac]
    unsigned int v11;  // [bp-0x19c]
    unsigned int v12;  // [bp-0x198]
    unsigned int v13;  // [bp-0x194]
    unsigned int v14;  // [bp-0x190]
    unsigned int v15;  // [bp-0x18c]
    unsigned int v16;  // [bp-0x188]
    unsigned int v17;  // [bp-0x180]
    unsigned int v18;  // [bp-0x17c]
    unsigned int v19;  // [bp-0x178]
    unsigned int v20;  // [bp-0x174]
    unsigned int v21;  // [bp-0x170]
    unsigned int v22;  // [bp-0x16c]
    unsigned int v23;  // [bp-0x168]
    unsigned int v24;  // [bp-0x164]
    unsigned int v25;  // [bp-0x160]
    unsigned int v26;  // [bp-0x15c]
    unsigned int v27;  // [bp-0x158]
    unsigned int v28;  // [bp-0x154]
    unsigned int v29;  // [bp-0x150]
    unsigned int v30;  // [bp-0x14c]
    unsigned int v31;  // [bp-0x148]
    unsigned int v32;  // [bp-0x144]
    unsigned int v33;  // [bp-0x140]
    unsigned int v34;  // [bp-0x13c]
    unsigned int v35;  // [bp-0x138]
    unsigned int v36;  // [bp-0x134]
    unsigned int v37;  // [bp-0x130]
    unsigned int v38;  // [bp-0x12c]
    unsigned int v39;  // [bp-0x128]
    unsigned int v40;  // [bp-0x124]
    unsigned int v41;  // [bp-0x120]
    unsigned int v42;  // [bp-0x11c]
    unsigned int v43;  // [bp-0x118]
    unsigned int v44;  // [bp-0x114]
    unsigned int v45;  // [bp-0x110]
    unsigned int v46;  // [bp-0x10c]
    unsigned int v47;  // [bp-0x108]
    unsigned int v48;  // [bp-0x104]
    unsigned long v49;  // [bp-0x100]
    double v50;  // [bp-0xd4], Other Possible Types: unsigned long
    double v51;  // [bp-0xc4]
    char v52;  // [bp-0xbc]
    char v53;  // [bp-0xb8]
    char v54;  // [bp-0x44]
    char v55;  // [bp-0x40]
    struct_2 *v56;  // [bp+0x0]

    v2 = idx5->field_70->field_108;
    sub_450e50(vvar_307{r28|4b}, v57, v58, v59);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        cur = v60 + 1;
    }
    else
    {
        v8 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        cur = v60 + 1;
    }
    ptr13 = sub_46b1e0();
    if (!ptr13)
        return 0;
    do
    {
        p = *(ptr13);
        if (p == v56)
            continue;
        flag = p->field_6c;
        if (a7)
        {
            if (flag != 1)
                continue;
        }
        else
        {
            if (flag != 1 && flag != 8)
                continue;
        }
        v65 = cur - 1;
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
        addr = p->field_70->field_108;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v68 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), addr[10064]) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            cur = v66 + 1;
        }
        else
        {
            v68 = CmpF(nan, addr[10064]) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            cur = v66 + 1;
        }
        if (((char)((((unsigned short)cur & 7) * 0x800 | (unsigned short)v68 & 0x4700) >> 8) & 1))
        {
            v69 = 0;
        }
        else
        {
            v70 = cur - 1;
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
                v72 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), ptr3[10064]) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                cur = v71 + 1;
            }
            else
            {
                v72 = CmpF(nan, ptr3[10064]) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                cur = v71 + 1;
            }
            if (((char)((((unsigned short)cur & 7) * 0x800 | (unsigned short)v72 & 0x4700) >> 8) & 1))
            {
                v69 = 0;
            }
            else
            {
                v73 = cur - 1;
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
                    v75 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), addr[10066]) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    cur = v74 + 1;
                }
                else
                {
                    v75 = CmpF(nan, addr[10066]) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    cur = v74 + 1;
                }
                if (((char)((((unsigned short)cur & 7) * 0x800 | (unsigned short)v75 & 0x4700) >> 8) & 1))
                {
                    v69 = 0;
                }
                else
                {
                    v76 = cur - 1;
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
                        v78 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), ptr3[10066]) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t11,0] = 0x00()
                        cur = v77 + 1;
                    }
                    else
                    {
                        v78 = CmpF(nan, ptr3[10066]) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t11,0] = 0x00()
                        cur = v77 + 1;
                    }
                    v69 = 0;
                    if (!((char)((((unsigned short)cur & 7) * 0x800 | (unsigned short)v78 & 0x4700) >> 8) & 1))
                        v69 = 1;
                }
            }
        }
        if (!v69 || p == v56)
            continue;
        sub_42e4c0(p, v56);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v79 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x4059000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t8,0] = 0x00()
            cur += 1;
        }
        else
        {
            v79 = CmpF(nan, 0x4059000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t8,0] = 0x00()
            cur += 1;
        }
        if (!((char)((((unsigned short)cur & 7) * 0x800 | (unsigned short)v79 & 0x4700) >> 8) & 1))
            continue;
        v80 = cur - 1;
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
        [D] PutI(72:F64x8)[t18,0] = t22()
        [D] PutI(136:I8x8)[t18,0] = 0x01()
        [D] PutI(72:F64x8)[t18,1] = t15()
        [D] PutI(136:I8x8)[t18,1] = 0x01()
        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t39,0] = 0x00()
        v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t54,0] = 0x00()
        [D] PutI(72:F64x8)[t65,0] = t68()
        [D] PutI(136:I8x8)[t65,0] = 0x01()
        v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t85,0] = 0x00()
        sub_425be0();
        v84 = v83 - -1;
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
        [D] PutI(72:F64x8)[t24,0] = t28()
        [D] PutI(136:I8x8)[t24,0] = 0x01()
        [D] PutI(72:F64x8)[t24,1] = t21()
        [D] PutI(136:I8x8)[t24,1] = 0x01()
        [D] PutI(72:F64x8)[t41,0] = t42()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        [D] PutI(72:F64x8)[t55,0] = t58()
        [D] PutI(136:I8x8)[t55,0] = 0x01()
        [D] PutI(72:F64x8)[t68,0] = t69()
        [D] PutI(136:I8x8)[t68,0] = 0x01()
        [D] PutI(72:F64x8)[t83,0] = t87()
        [D] PutI(136:I8x8)[t83,0] = 0x01()
        [D] PutI(72:F64x8)[t83,2] = t80()
        [D] PutI(136:I8x8)[t83,2] = 0x01()
        [D] PutI(72:F64x8)[t100,0] = t101()
        [D] PutI(136:I8x8)[t100,0] = 0x01()
        [D] PutI(72:F64x8)[t115,0] = t119()
        [D] PutI(136:I8x8)[t115,0] = 0x01()
        [D] PutI(72:F64x8)[t115,1] = t112()
        [D] PutI(136:I8x8)[t115,1] = 0x01()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t136,0] = 0x00()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t151,0] = 0x00()
        [D] PutI(72:F64x8)[t162,0] = t163()
        [D] PutI(136:I8x8)[t162,0] = 0x01()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t183,0] = 0x00()
        cur = v87 + 2;
        if (!a5)
        {
            ptr4 = idx5;
            v89 = cur - 1;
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
            v17 = ptr4->field_0;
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
            v18 = ptr4->field_4;
            v19 = ptr4->field_8;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t27,0] = t31()
            [D] PutI(136:I8x8)[t27,0] = 0x01()
            [D] PutI(72:F64x8)[t27,2] = t24()
            [D] PutI(136:I8x8)[t27,2] = 0x01()
            [D] PutI(72:F64x8)[t44,0] = t45()
            [D] PutI(136:I8x8)[t44,0] = 0x01()
            [D] PutI(72:F64x8)[t59,0] = t63()
            [D] PutI(136:I8x8)[t59,0] = 0x01()
            [D] PutI(72:F64x8)[t59,1] = t56()
            [D] PutI(136:I8x8)[t59,1] = 0x01()
            [D] PutI(72:F64x8)[t76,0] = t77()
            [D] PutI(136:I8x8)[t76,0] = 0x01()
            [D] PutI(72:F64x8)[t90,0] = t93()
            [D] PutI(136:I8x8)[t90,0] = 0x01()
            [D] PutI(72:F64x8)[t104,0] = t108()
            [D] PutI(136:I8x8)[t104,0] = 0x01()
            [D] PutI(72:F64x8)[t104,3] = t101()
            [D] PutI(136:I8x8)[t104,3] = 0x01()
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t125,0] = 0x00()
            v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t140,0] = 0x00()
            v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t155,0] = 0x00()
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
            [D] PutI(136:I8x8)[t308,0] = 0x00()
            cur = v94 + 3;
            if (((char)((((unsigned short)cur & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                continue;
            v96 = cur - 1;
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
            v100 = v99 - 1;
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
            [D] PutI(72:F64x8)[t29,0] = t33()
            [D] PutI(136:I8x8)[t29,0] = 0x01()
            [D] PutI(72:F64x8)[t29,1] = t26()
            [D] PutI(136:I8x8)[t29,1] = 0x01()
            [D] PutI(72:F64x8)[t44,2] = t45()
            [D] PutI(136:I8x8)[t44,2] = 0x01()
            [D] PutI(136:I8x8)[t44,0] = 0x00()
            [D] PutI(72:F64x8)[t66,0] = t69()
            [D] PutI(136:I8x8)[t66,0] = 0x01()
            [D] PutI(72:F64x8)[t79,0] = t80()
            [D] PutI(136:I8x8)[t79,0] = 0x01()
            [D] PutI(72:F64x8)[t94,0] = t98()
            [D] PutI(136:I8x8)[t94,0] = 0x01()
            [D] PutI(72:F64x8)[t94,1] = t91()
            [D] PutI(136:I8x8)[t94,1] = 0x01()
            [D] PutI(72:F64x8)[t109,2] = t110()
            [D] PutI(136:I8x8)[t109,2] = 0x01()
            [D] PutI(136:I8x8)[t109,0] = 0x00()
            [D] PutI(72:F64x8)[t131,0] = t134()
            [D] PutI(136:I8x8)[t131,0] = 0x01()
            [D] PutI(72:F64x8)[t144,0] = t145()
            [D] PutI(136:I8x8)[t144,0] = 0x01()
            [D] PutI(72:F64x8)[t158,0] = t161()
            [D] PutI(136:I8x8)[t158,0] = 0x01()
            [D] PutI(72:F64x8)[t171,0] = t172()
            [D] PutI(136:I8x8)[t171,0] = 0x01()
            [D] PutI(72:F64x8)[t186,0] = t190()
            [D] PutI(136:I8x8)[t186,0] = 0x01()
            [D] PutI(72:F64x8)[t186,1] = t183()
            [D] PutI(136:I8x8)[t186,1] = 0x01()
            [D] PutI(72:F64x8)[t201,2] = t202()
            [D] PutI(136:I8x8)[t201,2] = 0x01()
            [D] PutI(136:I8x8)[t201,0] = 0x00()
            [D] PutI(72:F64x8)[t223,0] = t226()
            [D] PutI(136:I8x8)[t223,0] = 0x01()
            [D] PutI(72:F64x8)[t236,0] = t237()
            [D] PutI(136:I8x8)[t236,0] = 0x01()
            [D] PutI(72:F64x8)[t251,0] = t255()
            [D] PutI(136:I8x8)[t251,0] = 0x01()
            [D] PutI(72:F64x8)[t251,1] = t248()
            [D] PutI(136:I8x8)[t251,1] = 0x01()
            [D] PutI(72:F64x8)[t266,2] = t267()
            [D] PutI(136:I8x8)[t266,2] = 0x01()
            [D] PutI(136:I8x8)[t266,0] = 0x00()
            [D] PutI(72:F64x8)[t289,0] = t293()
            [D] PutI(136:I8x8)[t289,0] = 0x01()
            [D] PutI(72:F64x8)[t289,1] = t286()
            [D] PutI(136:I8x8)[t289,1] = 0x01()
            [D] PutI(72:F64x8)[t304,2] = t305()
            [D] PutI(136:I8x8)[t304,2] = 0x01()
            [D] PutI(136:I8x8)[t304,0] = 0x00()
            [D] PutI(72:F64x8)[t327,0] = t331()
            [D] PutI(136:I8x8)[t327,0] = 0x01()
            [D] PutI(72:F64x8)[t327,1] = t324()
            [D] PutI(136:I8x8)[t327,1] = 0x01()
            [D] PutI(72:F64x8)[t342,0] = t343()
            [D] PutI(136:I8x8)[t342,0] = 0x01()
            [D] PutI(72:F64x8)[t357,0] = t361()
            [D] PutI(136:I8x8)[t357,0] = 0x01()
            [D] PutI(72:F64x8)[t357,1] = t354()
            [D] PutI(136:I8x8)[t357,1] = 0x01()
            [D] PutI(136:I8x8)[t378,0] = 0x00()
            [D] PutI(136:I8x8)[t390,0] = 0x00()
            cur = v101 + 3;
            if (((char)((((unsigned short)cur & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                continue;
        }
        ptr5 = idx5;
        v20 = ptr5->field_0;
        v21 = ptr5->field_4;
        v22 = ptr5->field_8;
        v104 = cur - 1;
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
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
        [D] PutI(72:F64x8)[t46,2] = t43()
        [D] PutI(136:I8x8)[t46,2] = 0x01()
        v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t67,0] = 0x00()
        v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t82,0] = 0x00()
        v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t97,0] = 0x00()
        [D] PutI(72:F64x8)[t113,0] = t116()
        [D] PutI(136:I8x8)[t113,0] = 0x01()
        [D] PutI(72:F64x8)[t132,0] = t135()
        [D] PutI(136:I8x8)[t132,0] = 0x01()
        v23 = *(ptr);
        [D] PutI(72:F64x8)[t146,0] = t149()
        [D] PutI(136:I8x8)[t146,0] = 0x01()
        v24 = ptr[1];
        v25 = ptr[2];
        [D] PutI(72:F64x8)[t165,0] = t166()
        [D] PutI(136:I8x8)[t165,0] = 0x01()
        [D] PutI(72:F64x8)[t180,0] = t184()
        [D] PutI(136:I8x8)[t180,0] = 0x01()
        [D] PutI(72:F64x8)[t180,2] = t177()
        [D] PutI(136:I8x8)[t180,2] = 0x01()
        [D] PutI(72:F64x8)[t197,0] = t198()
        [D] PutI(136:I8x8)[t197,0] = 0x01()
        [D] PutI(72:F64x8)[t212,0] = t216()
        [D] PutI(136:I8x8)[t212,0] = 0x01()
        [D] PutI(72:F64x8)[t212,1] = t209()
        [D] PutI(136:I8x8)[t212,1] = 0x01()
        [D] PutI(72:F64x8)[t229,0] = t230()
        [D] PutI(136:I8x8)[t229,0] = 0x01()
        [D] PutI(72:F64x8)[t244,0] = t248()
        [D] PutI(136:I8x8)[t244,0] = 0x01()
        [D] PutI(72:F64x8)[t244,2] = t241()
        [D] PutI(136:I8x8)[t244,2] = 0x01()
        v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(72:F64x8)[t273,0] = t274()
        [D] PutI(136:I8x8)[t273,0] = 0x01()
        [D] PutI(72:F64x8)[t288,0] = t292()
        [D] PutI(136:I8x8)[t288,0] = 0x01()
        [D] PutI(72:F64x8)[t288,1] = t285()
        [D] PutI(136:I8x8)[t288,1] = 0x01()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t309,0] = 0x00()
        [D] PutI(72:F64x8)[t321,0] = t325()
        [D] PutI(136:I8x8)[t321,0] = 0x01()
        [D] PutI(72:F64x8)[t321,1] = t318()
        [D] PutI(136:I8x8)[t321,1] = 0x01()
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t342,0] = 0x00()
        [D] PutI(72:F64x8)[t353,0] = t356()
        [D] PutI(136:I8x8)[t353,0] = 0x01()
        [D] PutI(72:F64x8)[t366,0] = t367()
        [D] PutI(136:I8x8)[t366,0] = 0x01()
        [D] PutI(72:F64x8)[t380,0] = t383()
        [D] PutI(136:I8x8)[t380,0] = 0x01()
        [D] PutI(72:F64x8)[t393,0] = t394()
        [D] PutI(136:I8x8)[t393,0] = 0x01()
        [D] PutI(72:F64x8)[t408,0] = t412()
        [D] PutI(136:I8x8)[t408,0] = 0x01()
        [D] PutI(72:F64x8)[t408,1] = t405()
        [D] PutI(136:I8x8)[t408,1] = 0x01()
        [D] PutI(72:F64x8)[t423,2] = t424()
        [D] PutI(136:I8x8)[t423,2] = 0x01()
        [D] PutI(136:I8x8)[t423,0] = 0x00()
        [D] PutI(72:F64x8)[t443,1] = t444()
        [D] PutI(136:I8x8)[t443,1] = 0x01()
        [D] PutI(136:I8x8)[t443,0] = 0x00()
        [D] PutI(72:F64x8)[t475,0] = t476()
        [D] PutI(136:I8x8)[t475,0] = 0x01()
        [D] PutI(136:I8x8)[t493,0] = 0x00()
        v111 = v109 + 3;
        if (((char)((((unsigned short)v111 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            v0 = 1259902592;
        }
        else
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
            v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t82,0] = 0x00()
            v111 = v117 + 3;
        }
        *(ptr12) = v0;
        v26 = p->field_30;
        v27 = p->field_34;
        v28 = p->field_38;
        v41 = v26;
        v42 = v27;
        v43 = v28;
        v29 = p->field_18;
        v30 = p->field_1c;
        v31 = p->field_20;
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
        v44 = v29;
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
        [D] PutI(72:F64x8)[t32,0] = t36()
        [D] PutI(136:I8x8)[t32,0] = 0x01()
        [D] PutI(72:F64x8)[t32,1] = t29()
        [D] PutI(136:I8x8)[t32,1] = 0x01()
        [D] PutI(72:F64x8)[t49,0] = t50()
        [D] PutI(136:I8x8)[t49,0] = 0x01()
        [D] PutI(72:F64x8)[t63,0] = t66()
        [D] PutI(136:I8x8)[t63,0] = 0x01()
        [D] PutI(72:F64x8)[t76,0] = t77()
        [D] PutI(136:I8x8)[t76,0] = 0x01()
        [D] PutI(72:F64x8)[t91,0] = t95()
        [D] PutI(136:I8x8)[t91,0] = 0x01()
        [D] PutI(72:F64x8)[t91,2] = t88()
        [D] PutI(136:I8x8)[t91,2] = 0x01()
        [D] PutI(72:F64x8)[t108,0] = t109()
        [D] PutI(136:I8x8)[t108,0] = 0x01()
        [D] PutI(72:F64x8)[t123,0] = t127()
        [D] PutI(136:I8x8)[t123,0] = 0x01()
        [D] PutI(72:F64x8)[t123,1] = t120()
        [D] PutI(136:I8x8)[t123,1] = 0x01()
        v32 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t144,0] = 0x00()
        v33 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t159,0] = 0x00()
        [D] PutI(72:F64x8)[t170,0] = t171()
        [D] PutI(136:I8x8)[t170,0] = 0x01()
        v45 = v30;
        v46 = v31;
        v34 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t201,0] = 0x00()
        v122 = 0;
        v47 = v32;
        v48 = v33;
        i = &v52;
        v49 = v34;
        do
        {
            v124 = i + 12;
            sub_415b80(v122, &v47, &v44, &v41, i);
            v122 += 1;
            i = v124;
        } while (i < &v54);
        v35 = *(ptr);
        v36 = ptr[1];
        v37 = ptr[2];
        ptr6 = idx5;
        v126 = v121 - -1;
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
        v38 = ptr6->field_0;
        iter = &v49 + 1;
        v39 = ptr6->field_4;
        v40 = ptr6->field_8;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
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
        [D] PutI(72:F64x8)[t26,0] = t27()
        [D] PutI(136:I8x8)[t26,0] = 0x01()
        j = &v56->field_18;
        for (v132 = 16; v132; j = &j->padding_0[4])
        {
            v132 -= 1;
            *((int *)iter) = *((int *)&j->padding_0[0]);
            iter += 4;
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v50 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            v133 = v129 + 1;
        }
        else
        {
            v50 = (double)nan;
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            v133 = v129 + 1;
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v51 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            cur = v133 + 1;
        }
        else
        {
            v51 = (double)nan;
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            cur = v133 + 1;
        }
        k = sub_452910();
        node = &v49;
        for (v136 = 16; v136; k += 1)
        {
            v136 -= 1;
            *((unsigned int *)&node[0]) = *(k);
            node += 1;
        }
        sub_452740((char *)&v51 + 4, (double *)((char *)&v51 + 4), 10, &v49);
        v137 = &v53;
        do
        {
            [D] PutI(72:F64x8)[t5,0] = t8()
            [D] PutI(136:I8x8)[t5,0] = 0x01()
            [D] PutI(72:F64x8)[t16,0] = t17()
            [D] PutI(136:I8x8)[t16,0] = 0x01()
            [D] PutI(136:I8x8)[t33,0] = 0x00()
            if (((char)((((unsigned short)cur & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4004000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            {
                v139 = cur - 1;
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
                [D] PutI(72:F64x8)[t4,0] = t5()
                [D] PutI(136:I8x8)[t4,0] = 0x01()
                [D] PutI(136:I8x8)[t21,0] = 0x00()
                cur = v140 + 1;
                if (((char)((((unsigned short)cur & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x3ff4ccccc0000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                {
                    *(ptr) = 0x3f800000;
                    if (v16 < 0x40a00000)
                    {
                        v142 = cur - 1;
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
                        v144 = v143 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v145 = v144 - 1;
                            [D] PutI(72:F64x8)[t1,0] = t4()
                            [D] PutI(136:I8x8)[t1,0] = 0x01()
                        }
                        else
                        {
                            v145 = v144 - 1;
                            [D] PutI(72:F64x8)[t1,0] = t4()
                            [D] PutI(136:I8x8)[t1,0] = 0x01()
                        }
                        if (((char)(((v145 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                        {
                            [D] PutI(72:F64x8)[t5,0] = t9()
                            [D] PutI(136:I8x8)[t5,0] = 0x01()
                            [D] PutI(72:F64x8)[t5,1] = t2()
                            [D] PutI(136:I8x8)[t5,1] = 0x01()
                        }
                        [D] PutI(72:F64x8)[t1,0] = t2()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                        [D] PutI(136:I8x8)[t1,0] = 0x00()
                        *(ptr7) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t17,0] = 0x00()
                    }
                    else
                    {
                        *(ptr7) = 1050253722;
                    }
                    *(ptr11) = p;
                    return 1;
                }
            }
        } while ((v137 += 12, v137 < &v55));
    } while ((ptr13 = (struct_2 **)sub_46b230(), ptr13));
    return 0;
}
