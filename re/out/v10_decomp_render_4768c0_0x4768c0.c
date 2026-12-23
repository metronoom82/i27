// render_4768c0 @ 0x4768c0 size=1318
typedef struct struct_0 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[76];
    struct struct_0 *field_60;
    int field_64;
    char padding_68[24];
    unsigned int field_80;
    char padding_84[12];
    unsigned int field_90;
    unsigned int field_94;
} struct_0;

typedef struct struct_1 {
    char field_0[4];
    unsigned int field_4;
    unsigned int field_8;
} struct_1;

unsigned int sub_4768c0(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, struct_0 *a6, unsigned int *ptr12, unsigned int *ptr13, unsigned int *ptr, void* a10, int a11, unsigned int a12)
{
    unsigned int v40;  // ebx
    struct_0 *v41;  // ebx
    unsigned int p[3];  // eax
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v56;  // ftop
    char j[4];  // esi
    unsigned int v58;  // ecx
    char cur[4];  // edi
    unsigned int v42;  // edi
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    char k[4];  // esi
    char iter[4];  // edi
    unsigned int v66;  // ecx
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // fc3210
    struct_0 *ptr3;  // ebx
    char l[4];  // esi
    unsigned int v71;  // ecx
    char node[4];  // edi
    unsigned int v73;  // ftop
    unsigned int v74;  // ftop
    unsigned int v75;  // fc3210
    unsigned int v76;  // ftop
    struct_1 *addr;  // ecx
    unsigned int *i;  // eax
    unsigned int *m;  // eax
    char ptr7[4];  // edi
    unsigned int v80;  // ecx
    unsigned int v81;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v87;  // ftop
    char ptr8[4];  // edi
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // ftop
    unsigned int v93;  // ftop
    unsigned int v94;  // ftop
    struct_0 *n;  // esi
    unsigned int v96;  // ecx
    char ptr9[4];  // edi
    unsigned int v46;  // ecx
    char i0[4];  // esi
    char ptr10[4];  // edi
    unsigned int v100;  // ecx
    unsigned int v101;  // ftop
    unsigned int v102;  // ftop
    unsigned int v103;  // esi
    unsigned int v104;  // fc3210
    unsigned int v105;  // ftop
    unsigned int v47;  // ebp
    unsigned int v106;  // ftop
    unsigned int v107;  // ftop
    unsigned int v108;  // ftop
    unsigned int v109;  // ftop
    unsigned int v110;  // ftop
    unsigned int v111;  // ecx
    char i1[4];  // esi
    unsigned int v113;  // ecx
    char ptr11[4];  // edi
    unsigned short v115;  // ftop
    unsigned int v48;  // ftop
    unsigned short v116;  // ftop
    unsigned int v117;  // fc3210
    unsigned short v118;  // ftop
    unsigned int v49;  // ftop
    char v0;  // [bp-0x1f0]
    char v1;  // [bp-0x1e4]
    int v2;  // [bp-0x1dc]
    int v3;  // [bp-0x1d8]
    unsigned long v4;  // [bp-0x1d4]
    unsigned int v5;  // [bp-0x1a8]
    unsigned int v6;  // [bp-0x1a0]
    unsigned int v7;  // [bp-0x19c]
    unsigned int v8;  // [bp-0x198]
    int v9;  // [bp-0x194]
    struct_0 *ptr14;  // [bp-0x188], Other Possible Types: unsigned int
    unsigned long long v11;  // [bp-0x184]
    unsigned int v12;  // [bp-0x178]
    unsigned int v13;  // [bp-0x174]
    unsigned int v14;  // [bp-0x170]
    int flag;  // [bp-0x168]
    int choice;  // [bp-0x164]
    int flag2;  // [bp-0x160]
    char v18;  // [bp-0x15c], Other Possible Types: unsigned int
    unsigned int v19;  // [bp-0x158]
    unsigned int v20;  // [bp-0x154]
    unsigned int v21;  // [bp-0x150]
    unsigned int v22;  // [bp-0x14c]
    unsigned int v23;  // [bp-0x148]
    unsigned int v24;  // [bp-0x144]
    unsigned int v25;  // [bp-0x140]
    unsigned int v26;  // [bp-0x13c]
    char v27;  // [bp-0x138]
    int v28;  // [bp-0x138]
    char v29;  // [bp-0x128]
    unsigned int v30;  // [bp-0x11c]
    unsigned int v31;  // [bp-0x118]
    unsigned int v32;  // [bp-0x114]
    char v33;  // [bp-0x110]
    char v34;  // [bp-0xd4]
    char v35;  // [bp-0x90]
    char v36;  // [bp-0x84]
    char v37;  // [bp-0x44]
    char v38;  // [bp-0x4]
    char v39;  // [bp+0x0]

    *((unsigned int *)&v9) = 0;
    v8 = 1900671690;
    v6 = v40;
    v41 = a6;
    v5 = v42;
    if (v41)
    {
        do
        {
            ptr3 = v41;
            i = sub_4527c0(&v37, &ptr3->padding_14[4], a6);
            ptr8 = &v33;
            for (v46 = 16; v46; i += 1)
            {
                v46 -= 1;
                *((unsigned int *)&ptr8[0]) = *(i);
                ptr8 += 1;
            }
            v47 = ptr3->field_10 & 0xf000;
            v49 = v48;
            if (v47 == 0x1000)
                continue;
            sub_452740(&v29, (struct struct_0 *)&ptr3->padding_84, 1, &v33);
            flag = 0;
            choice = 0;
            flag2 = 0;
            p = sub_471bb0(&v35, flag, choice, flag2, ptr3);
            v30 = p[0];
            v31 = p[1];
            v32 = p[2];
            *((unsigned int *)&v11) = ptr3->field_90;
            v51 = v48;
            if (v47 == 0x5000)
            {
                v52 = v48 - 1;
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
                    *((int *)&v11) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v51 = v53 + 1;
                }
                else
                {
                    *((unsigned int *)&v11) = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v51 = v53 + 1;
                }
            }
            v56 = v51;
            sub_450e50(&v6, &v9);
            j = &v29;
            v58 = 6;
            cur = &v3;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v60 = v56 + 1;
            }
            else
            {
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v60 = v56 + 1;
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v63 = v62 + 1;
            }
            else
            {
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v63 = v62 + 1;
            }
            for (; v58; j += 1)
            {
                v58 -= 1;
                *(cur) = *(j);
                cur += 1;
            }
            k = &v39;
            iter = &v0;
            for (v66 = 6; v66; k += 1)
            {
                v66 -= 1;
                *(iter) = *(k);
                iter += 1;
            }
            v49 = v63;
            if (!sub_46a1d0())
                continue;
            if (v47 == 0x4000 || v47 == 0x5000)
            {
                v67 = v63 - 1;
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
                    v69 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v6) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v63 = v68 + 1;
                }
                else
                {
                    v69 = CmpF(nan, v6) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v63 = v68 + 1;
                }
                v8 = 1;
                if (!((char)((((unsigned short)v63 & 7) * 0x800 | (unsigned short)v69 & 0x4700) >> 8) & 65))
                {
                    v7 = v6;
                    ptr14 = ptr3;
                    v19 = *((unsigned int *)&v9);
                    v20 = *((unsigned int *)(&v9 + 4));
                    v21 = *((unsigned int *)(&v9 + 8));
                }
            }
            if (v47 == 0x3000 && ptr3->field_80 && a11)
            {
                l = &v39;
                v71 = 6;
                for (node = &v4; v71; l += 1)
                {
                    v71 -= 1;
                    *(node) = *(l);
                    node += 1;
                }
                v49 = v63;
                if (!sub_479070())
                    continue;
                v73 = v63 - 1;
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
                    v75 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v6) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v76 = v74 + 1;
                }
                else
                {
                    v75 = CmpF(nan, v6) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v76 = v74 + 1;
                }
                v8 = 1;
                v49 = v76;
                if (((char)((((unsigned short)v49 & 7) * 0x800 | (unsigned short)v75 & 0x4700) >> 8) & 65))
                    continue;
                addr = &v9;
                v7 = v6;
            }
            else
            {
                m = sub_452910(&v36);
                ptr7 = &v34;
                for (v80 = 16; v80; m += 1)
                {
                    v80 -= 1;
                    *((unsigned int *)&ptr7[0]) = *(m);
                    ptr7 += 1;
                }
                sub_452740(&v11, &v38, 1, &v34);
                v81 = v63 - 1;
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
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v21 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v83 = v82 + 1;
                }
                else
                {
                    v21 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v83 = v82 + 1;
                }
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
                    v86 = v85 + 1;
                }
                else
                {
                    v22 = nan;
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
                    v23 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v89 = v88 + 1;
                }
                else
                {
                    v23 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v89 = v88 + 1;
                }
                v12 = v21;
                v13 = v22;
                v14 = v23;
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
                [D] PutI(72:F64x8)[t37,1] = t38()
                [D] PutI(136:I8x8)[t37,1] = 0x01()
                [D] PutI(136:I8x8)[t37,0] = 0x00()
                [D] PutI(72:F64x8)[t59,0] = t62()
                [D] PutI(136:I8x8)[t59,0] = 0x01()
                [D] PutI(72:F64x8)[t72,0] = t73()
                [D] PutI(136:I8x8)[t72,0] = 0x01()
                [D] PutI(72:F64x8)[t84,1] = t85()
                [D] PutI(136:I8x8)[t84,1] = 0x01()
                [D] PutI(136:I8x8)[t84,0] = 0x00()
                v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t110,0] = 0x00()
                [D] PutI(72:F64x8)[t121,0] = t124()
                [D] PutI(136:I8x8)[t121,0] = 0x01()
                [D] PutI(72:F64x8)[t134,0] = t135()
                [D] PutI(136:I8x8)[t134,0] = 0x01()
                [D] PutI(72:F64x8)[t148,0] = t151()
                [D] PutI(136:I8x8)[t148,0] = 0x01()
                [D] PutI(72:F64x8)[t161,0] = t162()
                [D] PutI(136:I8x8)[t161,0] = 0x01()
                [D] PutI(72:F64x8)[t173,1] = t174()
                [D] PutI(136:I8x8)[t173,1] = 0x01()
                [D] PutI(136:I8x8)[t173,0] = 0x00()
                [D] PutI(72:F64x8)[t195,0] = t198()
                [D] PutI(136:I8x8)[t195,0] = 0x01()
                [D] PutI(72:F64x8)[t208,0] = t209()
                [D] PutI(136:I8x8)[t208,0] = 0x01()
                [D] PutI(72:F64x8)[t220,1] = t221()
                [D] PutI(136:I8x8)[t220,1] = 0x01()
                [D] PutI(136:I8x8)[t220,0] = 0x00()
                v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t246,0] = 0x00()
                [D] PutI(72:F64x8)[t257,0] = t260()
                [D] PutI(136:I8x8)[t257,0] = 0x01()
                [D] PutI(72:F64x8)[t270,0] = t271()
                [D] PutI(136:I8x8)[t270,0] = 0x01()
                [D] PutI(72:F64x8)[t284,0] = t287()
                [D] PutI(136:I8x8)[t284,0] = 0x01()
                [D] PutI(72:F64x8)[t297,0] = t298()
                [D] PutI(136:I8x8)[t297,0] = 0x01()
                [D] PutI(72:F64x8)[t309,1] = t310()
                [D] PutI(136:I8x8)[t309,1] = 0x01()
                [D] PutI(136:I8x8)[t309,0] = 0x00()
                [D] PutI(72:F64x8)[t331,0] = t334()
                [D] PutI(136:I8x8)[t331,0] = 0x01()
                [D] PutI(72:F64x8)[t344,0] = t345()
                [D] PutI(136:I8x8)[t344,0] = 0x01()
                [D] PutI(72:F64x8)[t356,1] = t357()
                [D] PutI(136:I8x8)[t356,1] = 0x01()
                [D] PutI(136:I8x8)[t356,0] = 0x00()
                v26 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t382,0] = 0x00()
                v94 = v93 + 2;
                n = &ptr3->field_94;
                v12 = v24;
                v13 = v25;
                v14 = v26;
                v96 = 6;
                for (ptr9 = &v3; v96; n = &n->padding_0[4])
                {
                    v96 -= 1;
                    *((int *)&ptr9[0]) = *((int *)&n->padding_0[0]);
                    ptr9 += 1;
                }
                i0 = &v11;
                ptr10 = &v0;
                for (v100 = 6; v100; i0 += 1)
                {
                    v100 -= 1;
                    *(ptr10) = *(i0);
                    ptr10 += 1;
                }
                v49 = v94;
                if (!sub_476df0())
                    continue;
                v101 = v94 - 1;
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
                    v104 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v103) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v105 = v102 + 1;
                }
                else
                {
                    v104 = CmpF(nan, v103) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v105 = v102 + 1;
                }
                v7 = 1;
                v49 = v105;
                if (((char)((((unsigned short)v49 & 7) * 0x800 | (unsigned short)v104 & 0x4700) >> 8) & 65))
                    continue;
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
                addr = &v27;
                v6 = v103;
                [D] PutI(72:F64x8)[t28,1] = t29()
                [D] PutI(136:I8x8)[t28,1] = 0x01()
                [D] PutI(136:I8x8)[t28,0] = 0x00()
                [D] PutI(72:F64x8)[t50,0] = t53()
                [D] PutI(136:I8x8)[t50,0] = 0x01()
                [D] PutI(72:F64x8)[t63,0] = t64()
                [D] PutI(136:I8x8)[t63,0] = 0x01()
                [D] PutI(72:F64x8)[t75,1] = t76()
                [D] PutI(136:I8x8)[t75,1] = 0x01()
                [D] PutI(136:I8x8)[t75,0] = 0x00()
                v28 = (int)_INSERT(v27 CONCAT 0, 0, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
                [D] PutI(136:I8x8)[t101,0] = 0x00()
                [D] PutI(72:F64x8)[t112,0] = t115()
                [D] PutI(136:I8x8)[t112,0] = 0x01()
                [D] PutI(72:F64x8)[t125,0] = t126()
                [D] PutI(136:I8x8)[t125,0] = 0x01()
                [D] PutI(72:F64x8)[t139,0] = t142()
                [D] PutI(136:I8x8)[t139,0] = 0x01()
                [D] PutI(72:F64x8)[t152,0] = t153()
                [D] PutI(136:I8x8)[t152,0] = 0x01()
                [D] PutI(72:F64x8)[t164,1] = t165()
                [D] PutI(136:I8x8)[t164,1] = 0x01()
                [D] PutI(136:I8x8)[t164,0] = 0x00()
                [D] PutI(72:F64x8)[t186,0] = t189()
                [D] PutI(136:I8x8)[t186,0] = 0x01()
                [D] PutI(72:F64x8)[t199,0] = t200()
                [D] PutI(136:I8x8)[t199,0] = 0x01()
                [D] PutI(72:F64x8)[t211,1] = t212()
                [D] PutI(136:I8x8)[t211,1] = 0x01()
                [D] PutI(136:I8x8)[t211,0] = 0x00()
                *((int *)&(&v28)[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t237,0] = 0x00()
                [D] PutI(72:F64x8)[t248,0] = t251()
                [D] PutI(136:I8x8)[t248,0] = 0x01()
                [D] PutI(72:F64x8)[t261,0] = t262()
                [D] PutI(136:I8x8)[t261,0] = 0x01()
                [D] PutI(72:F64x8)[t275,0] = t278()
                [D] PutI(136:I8x8)[t275,0] = 0x01()
                [D] PutI(72:F64x8)[t288,0] = t289()
                [D] PutI(136:I8x8)[t288,0] = 0x01()
                [D] PutI(72:F64x8)[t300,1] = t301()
                [D] PutI(136:I8x8)[t300,1] = 0x01()
                [D] PutI(136:I8x8)[t300,0] = 0x00()
                [D] PutI(72:F64x8)[t322,0] = t325()
                [D] PutI(136:I8x8)[t322,0] = 0x01()
                [D] PutI(72:F64x8)[t335,0] = t336()
                [D] PutI(136:I8x8)[t335,0] = 0x01()
                [D] PutI(72:F64x8)[t347,1] = t348()
                [D] PutI(136:I8x8)[t347,1] = 0x01()
                [D] PutI(136:I8x8)[t347,0] = 0x00()
                *((int *)&(&v28)[8]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t373,0] = 0x00()
                v76 = v109 + 2;
            }
            ptr14 = ptr3;
            v19 = (unsigned int)addr->field_0;
            v20 = addr->field_4;
            v21 = addr->field_8;
            v49 = v76;
            v110 = v49;
            v111 = ptr3->field_64;
            if (ptr3->field_64)
            {
                i1 = &v39;
                v113 = 6;
                for (ptr11 = &v1; v113; i1 += 1)
                {
                    v113 -= 1;
                    *(ptr11) = *(i1);
                    ptr11 += 1;
                }
                if (sub_4768c0(*((unsigned int *)&v1), *((unsigned int *)((void*)&v1 + 4)), v2, v3, v4, *((unsigned int *)((void*)&v4 + 4)), v111, &v33, &v18, &v6, &v9, a10, a11))
                {
                    v115 = v110 - 1;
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
                        v117 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v6) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t11,0] = 0x00()
                        v118 = v116 + 1;
                    }
                    else
                    {
                        v117 = CmpF(nan, v6) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t11,0] = 0x00()
                        v118 = v116 + 1;
                    }
                    v8 = 1;
                    if (!((char)(((v118 & 7) * 0x800 | (unsigned short)v117 & 0x4700) >> 8) & 65))
                    {
                        v7 = v6;
                        v19 = *((unsigned int *)&v9);
                        v20 = *((unsigned int *)(&v9 + 4));
                        v21 = *((unsigned int *)(&v9 + 8));
                        ptr14 = v18;
                    }
                }
            }
            v41 = ptr3->field_60;
        } while (ptr3->field_60);
    }
    if (v8)
    {
        *(ptr13) = v7;
        *(ptr) = v19;
        ptr[1] = v20;
        ptr[2] = v21;
        *(ptr12) = ptr14;
    }
    return v8;
}
