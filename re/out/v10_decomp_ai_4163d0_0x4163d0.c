// ai_4163d0 @ 0x4163d0 size=1552
typedef struct struct_3 {
    unsigned int field_0;
    char padding_4[8];
    struct struct_1 *field_c;
    struct struct_2 *field_10;
} struct_3;

typedef struct struct_1 {
    char padding_0[100];
    struct struct_0 *field_64;
} struct_1;

typedef struct struct_0 {
    char padding_0[96];
    struct struct_0 *field_60;
} struct_0;

typedef struct struct_2 {
    char padding_0[96];
    struct struct_2 *field_60;
} struct_2;

extern int g_4a9360;
extern int g_4a9364;
extern int g_4a9368;

unsigned int sub_4163d0(unsigned int a0, unsigned int *ptr8, unsigned int *ptr9, int *ptr10)
{
    struct_3 *v60;  // eax
    unsigned int v61;  // ftop
    char *v69;  // eax
    struct_0 *cur;  // ebp
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int v74;  // ftop
    unsigned int v75;  // ftop
    unsigned int v77;  // ftop
    unsigned int v78;  // ftop
    unsigned int v62;  // ftop
    unsigned int ptr[3];  // eax
    unsigned int p[3];  // eax
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v87;  // ftop
    unsigned int v63;  // ftop
    unsigned int ptr14;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // fc3210
    unsigned int addr[3];  // eax
    unsigned int ptr3[3];  // eax
    unsigned int v95;  // ftop
    unsigned int v96;  // ftop
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v64;  // ftop
    unsigned int v99;  // ftop
    unsigned int v100;  // ftop
    struct_2 *iter;  // ebp
    unsigned int v103;  // ftop
    unsigned int v104;  // ftop
    unsigned int v105;  // ftop
    unsigned int v106;  // ftop
    unsigned int v108;  // ftop
    unsigned int v65;  // ftop
    unsigned int v109;  // ftop
    unsigned int ptr4[3];  // eax
    unsigned int ptr5[3];  // eax
    unsigned int ptr15;  // ftop
    unsigned int v115;  // ftop
    unsigned int v116;  // ftop
    unsigned int v117;  // fc3210
    unsigned int ptr6[3];  // eax
    unsigned int ptr7[3];  // eax
    unsigned int v120;  // ftop
    unsigned int v121;  // ftop
    unsigned int v122;  // ftop
    unsigned int v123;  // ftop
    unsigned int v124;  // ftop
    unsigned int v125;  // ftop
    unsigned int v126;  // ftop
    unsigned int v127;  // fc3210
    int i;  // ebx
    struct_3 *node;  // esi
    unsigned int v68;  // ecx
    int v0;  // [bp-0x138]
    int v1;  // [bp-0x134]
    int v2;  // [bp-0x130]
    int v3;  // [bp-0x12c]
    int v4;  // [bp-0x128], Other Possible Types: unsigned int
    unsigned int v5;  // [bp-0x124]
    unsigned int v6;  // [bp-0x120]
    unsigned int v7;  // [bp-0x11c]
    int v8;  // [bp-0x118]
    int v9;  // [bp-0x114]
    int v10;  // [bp-0x110]
    unsigned int v11;  // [bp-0x10c]
    unsigned int v12;  // [bp-0x108]
    unsigned int v13;  // [bp-0x104]
    unsigned int v14;  // [bp-0x100]
    unsigned int v15;  // [bp-0xfc]
    unsigned int v16;  // [bp-0xf8]
    unsigned int v17;  // [bp-0xf4]
    unsigned int v18;  // [bp-0xf0]
    unsigned int v19;  // [bp-0xec]
    unsigned int v20;  // [bp-0xe8]
    unsigned int v21;  // [bp-0xe4]
    unsigned int v22;  // [bp-0xe0]
    unsigned int v23;  // [bp-0xdc]
    unsigned int v24;  // [bp-0xd8]
    unsigned int v25;  // [bp-0xd4]
    unsigned long v26;  // [bp-0xd0]
    unsigned int v27;  // [bp-0xc8]
    unsigned int v28;  // [bp-0xc4]
    unsigned int v29;  // [bp-0xc0]
    unsigned int v30;  // [bp-0xbc]
    int <0x4163d0[is_14]|Stack bp-0xb8, 1 B>;  // [bp-0xb8]
    unsigned int v31;  // [bp-0xb8]
    unsigned int v32;  // [bp-0xb4]
    unsigned int v33;  // [bp-0xb0]
    unsigned int v34;  // [bp-0xac]
    unsigned int v35;  // [bp-0xa8]
    unsigned int v36;  // [bp-0xa4]
    unsigned int v37;  // [bp-0xa0]
    unsigned int v38;  // [bp-0x9c]
    unsigned int v39;  // [bp-0x98]
    unsigned int v40;  // [bp-0x94]
    unsigned int v41;  // [bp-0x90]
    unsigned int v42;  // [bp-0x8c]
    unsigned int v43;  // [bp-0x88]
    unsigned int v44;  // [bp-0x84]
    unsigned int v45;  // [bp-0x80]
    unsigned int v46;  // [bp-0x78]
    unsigned int v47;  // [bp-0x74]
    unsigned int v48;  // [bp-0x70]
    unsigned int v49;  // [bp-0x6c]
    unsigned int v50;  // [bp-0x68]
    unsigned int v51;  // [bp-0x64]
    char v52;  // [bp-0x60]
    char v53;  // [bp-0x54]
    char v54;  // [bp-0x48]
    char v55;  // [bp-0x3c]
    char v56;  // [bp-0x30]
    char v57;  // [bp-0x24]
    char v58;  // [bp-0x18]
    char v59;  // [bp-0xc]

    v26 = 12;
    (&v26)[1] = 14;
    v27 = 15;
    v28 = 16;
    v29 = 17;
    v30 = 19;
    v60 = sub_45ad90(v0, v1, v2, v3);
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
    v64 = v63 - 1;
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
    [D] PutI(72:F64x8)[t23,0] = t27()
    [D] PutI(136:I8x8)[t23,0] = 0x01()
    [D] PutI(72:F64x8)[t23,1] = t20()
    [D] PutI(136:I8x8)[t23,1] = 0x01()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t44,0] = 0x00()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t59,0] = 0x00()
    v71 = v65 + 2;
    [D] PutI(72:F64x8)[t70,0] = t73()
    [D] PutI(136:I8x8)[t70,0] = 0x01()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t90,0] = 0x00()
    i = 0;
    node = &v60->field_c;
    sub_425be0();
    do
    {
        v68 = 0;
        v69 = &v26;
        do
        {
            if (*((int *)&v69) == node->field_c)
                v68 = 1;
        } while ((v69 += 4, v69 < &<0x4163d0[is_14]|Stack bp-0xb8, 1 B>));
        if (v68)
        {
            if (node->field_0)
            {
                cur = *((int *)(node->field_0 + 100));
                if (cur)
                {
                    do
                    {
                        v72 = v71 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v73 = v72 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v73 = v72 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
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
                        [D] PutI(72:F64x8)[t17,0] = t21()
                        [D] PutI(136:I8x8)[t17,0] = 0x01()
                        [D] PutI(72:F64x8)[t17,1] = t14()
                        [D] PutI(136:I8x8)[t17,1] = 0x01()
                        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t38,0] = 0x00()
                        v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t53,0] = 0x00()
                        [D] PutI(72:F64x8)[t64,0] = t67()
                        [D] PutI(136:I8x8)[t64,0] = 0x01()
                        [D] PutI(72:F64x8)[t76,0] = t79()
                        [D] PutI(136:I8x8)[t76,0] = 0x01()
                        [D] PutI(72:F64x8)[t89,0] = t90()
                        [D] PutI(136:I8x8)[t89,0] = 0x01()
                        [D] PutI(72:F64x8)[t104,0] = t108()
                        [D] PutI(136:I8x8)[t104,0] = 0x01()
                        [D] PutI(72:F64x8)[t104,1] = t101()
                        [D] PutI(136:I8x8)[t104,1] = 0x01()
                        v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t125,0] = 0x00()
                        [D] PutI(72:F64x8)[t134,0] = t135()
                        [D] PutI(136:I8x8)[t134,0] = 0x01()
                        [D] PutI(136:I8x8)[t151,0] = 0x00()
                        v71 = v75 + 2;
                        if (((char)((((unsigned short)v71 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4069000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                        {
                            v77 = v71 - 1;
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
                            [D] PutI(72:F64x8)[t4,0] = t5()
                            [D] PutI(136:I8x8)[t4,0] = 0x01()
                            [D] PutI(136:I8x8)[t21,0] = 0x00()
                            v71 = v78 + 1;
                            if (((char)((((unsigned short)v71 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4069000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                            {
                                ptr = sub_416a10(&v59, v5, v6, v7, v11, v12, v13);
                                v46 = ptr[0];
                                v47 = ptr[1];
                                v48 = ptr[2];
                                p = sub_416a10(&v58, g_4a9360, g_4a9364, g_4a9368, v8, v9, v10);
                                v20 = p[0];
                                v21 = p[1];
                                v22 = p[2];
                                v82 = v71 - 1;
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
                                    [D] PutI(72:F64x8)[t3,0] = t4()
                                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                                }
                                else
                                {
                                    [D] PutI(72:F64x8)[t3,0] = t4()
                                    [D] PutI(136:I8x8)[t3,0] = 0x01()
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
                                [D] PutI(72:F64x8)[t10,0] = t14()
                                [D] PutI(136:I8x8)[t10,0] = 0x01()
                                [D] PutI(72:F64x8)[t10,1] = t7()
                                [D] PutI(136:I8x8)[t10,1] = 0x01()
                                [D] PutI(72:F64x8)[t25,2] = t26()
                                [D] PutI(136:I8x8)[t25,2] = 0x01()
                                [D] PutI(136:I8x8)[t25,0] = 0x00()
                                [D] PutI(72:F64x8)[t45,1] = t46()
                                [D] PutI(136:I8x8)[t45,1] = 0x01()
                                [D] PutI(136:I8x8)[t45,0] = 0x00()
                                v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(72:F64x8)[t77,0] = t78()
                                [D] PutI(136:I8x8)[t77,0] = 0x01()
                                [D] PutI(136:I8x8)[t95,0] = 0x00()
                                ptr14 = v87 + 3;
                                if (((char)((((unsigned short)ptr14 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                                {
                                    v4 = 1259902592;
                                }
                                else
                                {
                                    sub_416a60(&v20, &v46);
                                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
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
                                        ptr14 += 1;
                                    }
                                    else
                                    {
                                        v4 = nan;
                                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                                        ptr14 += 1;
                                    }
                                }
                                v90 = ptr14 - 1;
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
                                    v92 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 4562254508917369340) * 0x100 & 0x4500;
                                    [D] PutI(136:I8x8)[t8,0] = 0x00()
                                    v71 = v91 + 1;
                                }
                                else
                                {
                                    v92 = CmpF(nan, 4562254508917369340) * 0x100 & 0x4500;
                                    [D] PutI(136:I8x8)[t8,0] = 0x00()
                                    v71 = v91 + 1;
                                }
                                *(ptr10) = v4;
                                if (!((char)((((unsigned short)v71 & 7) * 0x800 | (unsigned short)v92 & 0x4700) >> 8) & 1) && v4 <= 0x40400000)
                                {
                                    addr = sub_414d50(&v57, v5, v6, v7, v4, v8, v9, v10);
                                    v31 = addr[0];
                                    v32 = addr[1];
                                    v33 = addr[2];
                                    ptr3 = sub_414d50(&v56, v11, v12, v13, v4, g_4a9360, g_4a9364, g_4a9368);
                                    v95 = v71 - 1;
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
                                    v97 = v96 - 1;
                                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                                    {
                                        v98 = v97 - 1;
                                        [D] PutI(72:F64x8)[t3,0] = t6()
                                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                                    }
                                    else
                                    {
                                        v98 = v97 - 1;
                                        [D] PutI(72:F64x8)[t3,0] = t6()
                                        [D] PutI(136:I8x8)[t3,0] = 0x01()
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
                                    v34 = ptr3[0];
                                    v35 = ptr3[1];
                                    v36 = ptr3[2];
                                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                                    {
                                        [D] PutI(72:F64x8)[t3,0] = t4()
                                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                                    }
                                    else
                                    {
                                        [D] PutI(72:F64x8)[t3,0] = t4()
                                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                                    }
                                    [D] PutI(72:F64x8)[t26,0] = t30()
                                    [D] PutI(136:I8x8)[t26,0] = 0x01()
                                    [D] PutI(72:F64x8)[t26,2] = t23()
                                    [D] PutI(136:I8x8)[t26,2] = 0x01()
                                    [D] PutI(72:F64x8)[t43,0] = t44()
                                    [D] PutI(136:I8x8)[t43,0] = 0x01()
                                    [D] PutI(72:F64x8)[t58,0] = t62()
                                    [D] PutI(136:I8x8)[t58,0] = 0x01()
                                    [D] PutI(72:F64x8)[t58,1] = t55()
                                    [D] PutI(136:I8x8)[t58,1] = 0x01()
                                    [D] PutI(72:F64x8)[t75,0] = t76()
                                    [D] PutI(136:I8x8)[t75,0] = 0x01()
                                    [D] PutI(72:F64x8)[t90,0] = t94()
                                    [D] PutI(136:I8x8)[t90,0] = 0x01()
                                    [D] PutI(72:F64x8)[t90,2] = t87()
                                    [D] PutI(136:I8x8)[t90,2] = 0x01()
                                    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                    [D] PutI(136:I8x8)[t111,0] = 0x00()
                                    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                    [D] PutI(136:I8x8)[t126,0] = 0x00()
                                    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                    [D] PutI(136:I8x8)[t141,0] = 0x00()
                                    [D] PutI(72:F64x8)[t152,0] = t155()
                                    [D] PutI(136:I8x8)[t152,0] = 0x01()
                                    [D] PutI(72:F64x8)[t165,0] = t166()
                                    [D] PutI(136:I8x8)[t165,0] = 0x01()
                                    [D] PutI(72:F64x8)[t179,0] = t182()
                                    [D] PutI(136:I8x8)[t179,0] = 0x01()
                                    [D] PutI(72:F64x8)[t192,0] = t193()
                                    [D] PutI(136:I8x8)[t192,0] = 0x01()
                                    [D] PutI(72:F64x8)[t206,0] = t209()
                                    [D] PutI(136:I8x8)[t206,0] = 0x01()
                                    [D] PutI(72:F64x8)[t219,0] = t220()
                                    [D] PutI(136:I8x8)[t219,0] = 0x01()
                                    [D] PutI(72:F64x8)[t234,0] = t238()
                                    [D] PutI(136:I8x8)[t234,0] = 0x01()
                                    [D] PutI(72:F64x8)[t234,1] = t231()
                                    [D] PutI(136:I8x8)[t234,1] = 0x01()
                                    [D] PutI(72:F64x8)[t249,2] = t250()
                                    [D] PutI(136:I8x8)[t249,2] = 0x01()
                                    [D] PutI(136:I8x8)[t249,0] = 0x00()
                                    [D] PutI(72:F64x8)[t269,1] = t270()
                                    [D] PutI(136:I8x8)[t269,1] = 0x01()
                                    [D] PutI(136:I8x8)[t269,0] = 0x00()
                                    [D] PutI(72:F64x8)[t289,0] = t290()
                                    [D] PutI(136:I8x8)[t289,0] = 0x01()
                                    [D] PutI(136:I8x8)[t307,0] = 0x00()
                                    v71 = v100 + 3;
                                    if (((char)((((unsigned short)v71 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x40a00000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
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
                                            [D] PutI(72:F64x8)[t1,0] = t2()
                                            [D] PutI(136:I8x8)[t1,0] = 0x01()
                                        }
                                        else
                                        {
                                            [D] PutI(72:F64x8)[t1,0] = t2()
                                            [D] PutI(136:I8x8)[t1,0] = 0x01()
                                        }
                                        *(ptr9) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                        [D] PutI(136:I8x8)[t31,0] = 0x00()
                                        *(ptr8) = 0x3f800000;
                                        return 1;
                                    }
                                }
                            }
                        }
                        cur = cur->field_60;
                    } while (cur);
                }
            }
            iter = *((int *)&node->padding_4[0]);
            if (iter)
            {
                do
                {
                    v103 = v71 - 1;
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
                    [D] PutI(72:F64x8)[t17,0] = t21()
                    [D] PutI(136:I8x8)[t17,0] = 0x01()
                    [D] PutI(72:F64x8)[t17,1] = t14()
                    [D] PutI(136:I8x8)[t17,1] = 0x01()
                    v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t38,0] = 0x00()
                    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t53,0] = 0x00()
                    [D] PutI(72:F64x8)[t64,0] = t67()
                    [D] PutI(136:I8x8)[t64,0] = 0x01()
                    [D] PutI(72:F64x8)[t76,0] = t79()
                    [D] PutI(136:I8x8)[t76,0] = 0x01()
                    [D] PutI(72:F64x8)[t89,0] = t90()
                    [D] PutI(136:I8x8)[t89,0] = 0x01()
                    [D] PutI(72:F64x8)[t104,0] = t108()
                    [D] PutI(136:I8x8)[t104,0] = 0x01()
                    [D] PutI(72:F64x8)[t104,1] = t101()
                    [D] PutI(136:I8x8)[t104,1] = 0x01()
                    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t125,0] = 0x00()
                    [D] PutI(72:F64x8)[t134,0] = t135()
                    [D] PutI(136:I8x8)[t134,0] = 0x01()
                    [D] PutI(136:I8x8)[t151,0] = 0x00()
                    v71 = v106 + 2;
                    if (((char)((((unsigned short)v71 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4069000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                    {
                        v108 = v71 - 1;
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
                        [D] PutI(72:F64x8)[t4,0] = t5()
                        [D] PutI(136:I8x8)[t4,0] = 0x01()
                        [D] PutI(136:I8x8)[t21,0] = 0x00()
                        v71 = v109 + 1;
                        if (((char)((((unsigned short)v71 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x4069000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                        {
                            ptr4 = sub_416a10(&v55, v5, v6, v7, v14, v15, v16);
                            v49 = ptr4[0];
                            v50 = ptr4[1];
                            v51 = ptr4[2];
                            ptr5 = sub_416a10(&v54, g_4a9360, g_4a9364, g_4a9368, v8, v9, v10);
                            v37 = ptr5[0];
                            v38 = ptr5[1];
                            v39 = ptr5[2];
                            sub_416a60(&v37, &v37);
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            else
                                v4 = nan;
                            [D] PutI(72:F64x8)[t7,0] = t8()
                            [D] PutI(136:I8x8)[t7,0] = 0x01()
                            [D] PutI(136:I8x8)[t25,0] = 0x00()
                            ptr15 = v71 + 1;
                            if (((char)((((unsigned short)ptr15 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                            {
                                v4 = 1259902592;
                            }
                            else
                            {
                                sub_416a60(&v37, &v49);
                                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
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
                                    ptr15 += 1;
                                }
                                else
                                {
                                    v4 = nan;
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    ptr15 += 1;
                                }
                            }
                            v115 = ptr15 - 1;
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
                                v117 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 4562254508917369340) * 0x100 & 0x4500;
                                [D] PutI(136:I8x8)[t8,0] = 0x00()
                                v71 = v116 + 1;
                            }
                            else
                            {
                                v117 = CmpF(nan, 4562254508917369340) * 0x100 & 0x4500;
                                [D] PutI(136:I8x8)[t8,0] = 0x00()
                                v71 = v116 + 1;
                            }
                            *(ptr10) = v4;
                            if (!((char)((((unsigned short)v71 & 7) * 0x800 | (unsigned short)v117 & 0x4700) >> 8) & 1) && v4 <= 0x40400000)
                            {
                                ptr6 = sub_414d50(&v53, v5, v6, v7, v4, v8, v9, v10);
                                v40 = ptr6[0];
                                v41 = ptr6[1];
                                v42 = ptr6[2];
                                ptr7 = sub_414d50(&v52, v14, v15, v16, v4, g_4a9360, g_4a9364, g_4a9368);
                                v120 = v71 - 1;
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
                                v43 = ptr7[0];
                                v44 = ptr7[1];
                                v45 = ptr7[2];
                                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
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
                                [D] PutI(72:F64x8)[t24,2] = t21()
                                [D] PutI(136:I8x8)[t24,2] = 0x01()
                                [D] PutI(72:F64x8)[t41,0] = t42()
                                [D] PutI(136:I8x8)[t41,0] = 0x01()
                                [D] PutI(72:F64x8)[t56,0] = t60()
                                [D] PutI(136:I8x8)[t56,0] = 0x01()
                                [D] PutI(72:F64x8)[t56,1] = t53()
                                [D] PutI(136:I8x8)[t56,1] = 0x01()
                                [D] PutI(72:F64x8)[t73,0] = t74()
                                [D] PutI(136:I8x8)[t73,0] = 0x01()
                                [D] PutI(72:F64x8)[t88,0] = t92()
                                [D] PutI(136:I8x8)[t88,0] = 0x01()
                                [D] PutI(72:F64x8)[t88,2] = t85()
                                [D] PutI(136:I8x8)[t88,2] = 0x01()
                                v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t109,0] = 0x00()
                                v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t124,0] = 0x00()
                                v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t139,0] = 0x00()
                                v126 = v125 + 3;
                                sub_4169e0();
                                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                                {
                                    v127 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x40a00000) * 0x100 & 0x4500;
                                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                                    v71 = v126 + 1;
                                }
                                else
                                {
                                    v127 = CmpF(nan, 0x40a00000) * 0x100 & 0x4500;
                                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                                    v71 = v126 + 1;
                                }
                                if (((char)((((unsigned short)v71 & 7) * 0x800 | (unsigned short)v127 & 0x4700) >> 8) & 1))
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
                                        [D] PutI(72:F64x8)[t1,0] = t2()
                                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                                    }
                                    else
                                    {
                                        [D] PutI(72:F64x8)[t1,0] = t2()
                                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                                    }
                                    *(ptr9) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                    [D] PutI(136:I8x8)[t31,0] = 0x00()
                                    *(ptr8) = 0x3f800000;
                                    return 1;
                                }
                            }
                        }
                    }
                    iter = iter->field_60;
                } while (iter);
            }
        }
        node += 10;
        i += 1;
    } while (i < 20);
    return 0;
}
