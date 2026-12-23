// ai_411a20 @ 0x411a20 size=1411
typedef struct struct_0 {
    char padding_0[8];
    unsigned int field_8;
} struct_0;

typedef struct struct_2 {
    char padding_0[24];
    struct struct_1 *field_18;
    struct struct_2 *field_1c;
    struct struct_2 *field_20;
} struct_2;

typedef struct struct_4 {
    char padding_0[24];
    struct struct_3 *field_18;
} struct_4;

typedef struct struct_1 {
    char padding_0[16];
    unsigned int field_10;
} struct_1;

typedef struct struct_3 {
    char padding_0[24];
    char field_18;
    char padding_19[71];
    struct struct_3 *field_60;
    int field_64;
    char padding_68[4];
    unsigned int field_6c;
} struct_3;

extern int g_4db298;
extern struct_2 *g_50552c;

int sub_411a20(unsigned int a0, unsigned int a1, int *ptr12)
{
    unsigned int v21;  // ebx
    unsigned int v22;  // ecx
    struct_4 *ptr14;  // eax
    unsigned int node[28];  // ebp
    unsigned int *i;  // eax
    char ptr6[4];  // edi
    unsigned int v35;  // ecx
    char j[4];  // esi
    char ptr7[4];  // edi
    unsigned int v38;  // ecx
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int ptr[6];  // ebx
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // fc3210
    unsigned int v45;  // ftop
    unsigned int v46;  // edx
    unsigned int v47;  // edx
    unsigned int v48;  // fc3210
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    struct_2 *v24;  // ecx
    unsigned int v51;  // ftop
    unsigned int p[6];  // edi
    unsigned int ptr13[6];  // esi
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // fc3210
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v25;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // ftop
    unsigned int v70;  // ftop
    unsigned int v26;  // ftop
    unsigned int v71;  // ftop
    unsigned int ptr15;  // ecx
    unsigned int idx7;  // edx
    unsigned int ptr8[3];  // ecx
    unsigned int v76;  // ftop
    void* cur;  // ecx
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    unsigned int v27;  // ftop
    unsigned int v81;  // ftop
    unsigned int ptr16;  // ecx
    unsigned int idx9;  // edx
    unsigned int ptr9[3];  // ecx
    unsigned int ptr17;  // ecx
    unsigned int idx8;  // edx
    unsigned int ptr10[3];  // ecx
    unsigned int addr[3];  // ecx
    unsigned int v29;  // fc3210
    unsigned int v30;  // ftop
    unsigned int v0;  // [bp-0x114]
    int iter;  // [bp-0x110]
    int v2;  // [bp-0x10c], Other Possible Types: unsigned long, unsigned int
    struct_0 *v3;  // [bp-0x104], Other Possible Types: unsigned int
    int ptr11;  // [bp-0x100]
    unsigned int v5;  // [bp-0xfc]
    unsigned int v6;  // [bp-0xf8]
    unsigned int v7;  // [bp-0xf4]
    unsigned int v8;  // [bp-0xec]
    unsigned int v9;  // [bp-0xe8]
    unsigned int v10;  // [bp-0xe0]
    unsigned int v11;  // [bp-0xdc]
    unsigned int v12;  // [bp-0xd4]
    unsigned int v13[28];  // [bp-0xd0]
    char v14;  // [bp-0xd0]
    unsigned int v15;  // [bp-0xcc]
    unsigned int v16;  // [bp-0xc4]
    char v17;  // [bp-0xc0], Other Possible Types: unsigned int
    unsigned int v18;  // [bp-0xb8]
    char v19;  // [bp-0x80]
    char v20;  // [bp-0x40]

    v0 = v21;
    iter = 0;
    ptr11 = 0;
    if (*(ptr12) - 1 > 0)
    {
        do
        {
            v22 = ptr11 * 3;
            ptr = a0 + v22 * 4;
            v3 = a0 + v22 * 4 + 8;
            if (*((int *)&v3->padding_0[0]) == 0x40000000)
            {
                [D] PutI(72:F64x8)[t5,0] = t8()
                [D] PutI(136:I8x8)[t5,0] = 0x01()
                [D] PutI(72:F64x8)[t16,0] = t17()
                [D] PutI(136:I8x8)[t16,0] = 0x01()
                v24 = g_50552c;
                [D] PutI(72:F64x8)[t30,0] = t31()
                [D] PutI(136:I8x8)[t30,0] = 0x01()
                v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t47,0] = 0x00()
                v26 = v25;
                while (true)
                {
                    v27 = v26;
                    if (v24)
                    {
                        [D] PutI(72:F64x8)[t6,0] = t9()
                        [D] PutI(136:I8x8)[t6,0] = 0x01()
                        [D] PutI(72:F64x8)[t18,0] = t19()
                        [D] PutI(136:I8x8)[t18,0] = 0x01()
                        [D] PutI(72:F64x8)[t29,0] = t30()
                        [D] PutI(136:I8x8)[t29,0] = 0x01()
                        [D] PutI(136:I8x8)[t46,0] = 0x00()
                        if (!((char)((((unsigned short)v27 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x3ff0000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                        {
                            [D] PutI(72:F64x8)[t5,0] = t8()
                            [D] PutI(136:I8x8)[t5,0] = 0x01()
                            v29 = CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v2) * 0x100 & 0x4500;
                            [D] PutI(136:I8x8)[t24,0] = 0x00()
                            v30 = v27;
                            v24 = (!((char)((((unsigned short)v30 & 7) * 0x800 | (unsigned short)v29 & 0x4700) >> 8) & 1) ? v24->field_20 : v24->field_1c);
                            v26 = v30;
                        }
                        else
                        {
                            ptr14 = -((v24->field_18->field_10 & 0x200) < 1) & v24;
                            break;
                        }
                    }
                    else
                    {
                        ptr14 = NULL;
                        break;
                    }
                }
                node = ptr14->field_18;
                if (node)
                {
                    do
                    {
                        i = sub_4527c0(&v20, &node[6], &g_4db298);
                        ptr6 = &v19;
                        for (v35 = 16; v35; i += 1)
                        {
                            v35 -= 1;
                            *((unsigned int *)&ptr6[0]) = *(i);
                            ptr6 += 1;
                        }
                        if (node[27] == 13)
                        {
                            j = &v19;
                            ptr7 = &v17;
                            for (v38 = 16; v38; j += 1)
                            {
                                v38 -= 1;
                                *(ptr7) = *(j);
                                ptr7 += 1;
                            }
                            v13 = node;
                            break;
                        }
                    } while ((node[25] && sub_40ffe0(node[25], &v19, &v14, &v17) || !((node = (unsigned int [28])node[24], node))) && (node = (unsigned int [28])node[24], node));
                }
                v39 = v27 - 1;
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
                [D] PutI(72:F64x8)[t44,0] = t48()
                [D] PutI(136:I8x8)[t44,0] = 0x01()
                [D] PutI(72:F64x8)[t44,1] = t41()
                [D] PutI(136:I8x8)[t44,1] = 0x01()
                v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t65,0] = 0x00()
                v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t80,0] = 0x00()
                [D] PutI(72:F64x8)[t91,0] = t94()
                [D] PutI(136:I8x8)[t91,0] = 0x01()
                [D] PutI(72:F64x8)[t104,0] = t105()
                [D] PutI(136:I8x8)[t104,0] = 0x01()
                [D] PutI(72:F64x8)[t118,0] = t121()
                [D] PutI(136:I8x8)[t118,0] = 0x01()
                [D] PutI(72:F64x8)[t131,0] = t132()
                [D] PutI(136:I8x8)[t131,0] = 0x01()
                [D] PutI(72:F64x8)[t145,0] = t148()
                [D] PutI(136:I8x8)[t145,0] = 0x01()
                [D] PutI(72:F64x8)[t158,0] = t159()
                [D] PutI(136:I8x8)[t158,0] = 0x01()
                [D] PutI(72:F64x8)[t173,0] = t177()
                [D] PutI(136:I8x8)[t173,0] = 0x01()
                [D] PutI(72:F64x8)[t173,2] = t170()
                [D] PutI(136:I8x8)[t173,2] = 0x01()
                v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t194,0] = 0x00()
                v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t209,0] = 0x00()
                v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t224,0] = 0x00()
                [D] PutI(72:F64x8)[t235,0] = t238()
                [D] PutI(136:I8x8)[t235,0] = 0x01()
                [D] PutI(72:F64x8)[t248,0] = t249()
                [D] PutI(136:I8x8)[t248,0] = 0x01()
                v7 = v17;
                v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t281,0] = 0x00()
                v43 = v42 + 2;
                v8 = v18;
                sub_40f2d0();
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v44 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t8,0] = 0x00()
                    v45 = v43 + 1;
                }
                else
                {
                    v44 = CmpF(nan, 0) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t8,0] = 0x00()
                    v45 = v43 + 1;
                }
                v46 = v12;
                v47 = v9;
                if (((char)((((unsigned short)v45 & 7) * 0x800 | (unsigned short)v44 & 0x4700) >> 8) & 1))
                {
                    sub_40f2d0(v47, v10, v11, v46, ptr[0], ptr[1]);
                    v48 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 3156465418) * 0x100 & 0x4500 : CmpF(nan, 3156465418) * 0x100 & 0x4500);
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v49 = v45 + 1;
                    }
                    else
                    {
                        v2 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v49 = v45 + 1;
                    }
                    if (((char)((((unsigned short)v49 & 7) * 0x800 | (unsigned short)v48 & 0x4700) >> 8) & 1))
                    {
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
                        [D] PutI(72:F64x8)[t15,0] = t18()
                        [D] PutI(136:I8x8)[t15,0] = 0x01()
                        [D] PutI(72:F64x8)[t28,0] = t31()
                        [D] PutI(136:I8x8)[t28,0] = 0x01()
                        [D] PutI(72:F64x8)[t39,0] = t40()
                        [D] PutI(136:I8x8)[t39,0] = 0x01()
                        [D] PutI(72:F64x8)[t54,0] = t58()
                        [D] PutI(136:I8x8)[t54,0] = 0x01()
                        [D] PutI(72:F64x8)[t54,1] = t51()
                        [D] PutI(136:I8x8)[t54,1] = 0x01()
                        [D] PutI(72:F64x8)[t69,0] = t70()
                        [D] PutI(136:I8x8)[t69,0] = 0x01()
                        p = &ptr[3];
                        ptr[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t92,0] = 0x00()
                        [D] PutI(72:F64x8)[t103,0] = t106()
                        [D] PutI(136:I8x8)[t103,0] = 0x01()
                        [D] PutI(72:F64x8)[t114,0] = t115()
                        [D] PutI(136:I8x8)[t114,0] = 0x01()
                        ptr13 = &ptr[4];
                        ptr[1] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t139,0] = 0x00()
                        [D] PutI(72:F64x8)[t151,0] = t155()
                        [D] PutI(136:I8x8)[t151,0] = 0x01()
                        [D] PutI(72:F64x8)[t151,1] = t148()
                        [D] PutI(136:I8x8)[t151,1] = 0x01()
                        [D] PutI(72:F64x8)[t166,0] = t167()
                        [D] PutI(136:I8x8)[t166,0] = 0x01()
                        p[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t182,0] = 0x00()
                        [D] PutI(72:F64x8)[t191,0] = t192()
                        [D] PutI(136:I8x8)[t191,0] = 0x01()
                        goto LABEL_411d3a;
                    }
                    v54 = v49 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v51 = v54 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v51 = v54 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    if (v2 > 1008981770)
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
                        [D] PutI(72:F64x8)[t4,0] = t7()
                        [D] PutI(136:I8x8)[t4,0] = 0x01()
                        [D] PutI(72:F64x8)[t15,0] = t16()
                        [D] PutI(136:I8x8)[t15,0] = 0x01()
                        ptr[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t36,0] = 0x00()
                        v55 = v51 - 1;
                        [D] PutI(72:F64x8)[t47,0] = t50()
                        [D] PutI(136:I8x8)[t47,0] = 0x01()
                        [D] PutI(72:F64x8)[t58,0] = t59()
                        [D] PutI(136:I8x8)[t58,0] = 0x01()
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
                        [D] PutI(72:F64x8)[t13,0] = t16()
                        [D] PutI(136:I8x8)[t13,0] = 0x01()
                        [D] PutI(72:F64x8)[t24,0] = t25()
                        [D] PutI(136:I8x8)[t24,0] = 0x01()
                        ptr[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t45,0] = 0x00()
                        [D] PutI(72:F64x8)[t56,0] = t59()
                        [D] PutI(136:I8x8)[t56,0] = 0x01()
                        [D] PutI(72:F64x8)[t67,0] = t68()
                        [D] PutI(136:I8x8)[t67,0] = 0x01()
                        [D] PutI(72:F64x8)[t81,0] = t84()
                        [D] PutI(136:I8x8)[t81,0] = 0x01()
                        [D] PutI(72:F64x8)[t92,0] = t93()
                        [D] PutI(136:I8x8)[t92,0] = 0x01()
                        ptr[1] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t115,0] = 0x00()
                        p = &ptr[3];
                        ptr13 = &ptr[4];
                        [D] PutI(72:F64x8)[t131,0] = t135()
                        [D] PutI(136:I8x8)[t131,0] = 0x01()
                        [D] PutI(72:F64x8)[t131,1] = t128()
                        [D] PutI(136:I8x8)[t131,1] = 0x01()
                        [D] PutI(72:F64x8)[t146,0] = t147()
                        [D] PutI(136:I8x8)[t146,0] = 0x01()
                        p[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t162,0] = 0x00()
                        [D] PutI(72:F64x8)[t171,0] = t172()
                        [D] PutI(136:I8x8)[t171,0] = 0x01()
                        goto LABEL_411d3a;
                    }
                }
                else
                {
                    sub_40f2d0(v47, v10, v11, v46, ptr[0], ptr[1]);
                    v56 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 1008981770) * 0x100 & 0x4500 : CmpF(nan, 1008981770) * 0x100 & 0x4500);
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v57 = v45 + 1;
                    }
                    else
                    {
                        v2 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v57 = v45 + 1;
                    }
                    if (!((char)((((unsigned short)v57 & 7) * 0x800 | (unsigned short)v56 & 0x4700) >> 8) & 65))
                    {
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
                        [D] PutI(72:F64x8)[t4,0] = t7()
                        [D] PutI(136:I8x8)[t4,0] = 0x01()
                        [D] PutI(72:F64x8)[t15,0] = t16()
                        [D] PutI(136:I8x8)[t15,0] = 0x01()
                        ptr[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t36,0] = 0x00()
                        v55 = v59 - 1;
                        [D] PutI(72:F64x8)[t47,0] = t50()
                        [D] PutI(136:I8x8)[t47,0] = 0x01()
                        [D] PutI(72:F64x8)[t58,0] = t59()
                        [D] PutI(136:I8x8)[t58,0] = 0x01()
                    }
                    else
                    {
                        v60 = v57 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v51 = v60 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v51 = v60 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        if (v2 > 3156465418)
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
                            [D] PutI(72:F64x8)[t13,0] = t16()
                            [D] PutI(136:I8x8)[t13,0] = 0x01()
                            [D] PutI(72:F64x8)[t24,0] = t25()
                            [D] PutI(136:I8x8)[t24,0] = 0x01()
                            ptr[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t45,0] = 0x00()
                            [D] PutI(72:F64x8)[t56,0] = t59()
                            [D] PutI(136:I8x8)[t56,0] = 0x01()
                            [D] PutI(72:F64x8)[t67,0] = t68()
                            [D] PutI(136:I8x8)[t67,0] = 0x01()
                            [D] PutI(72:F64x8)[t81,0] = t84()
                            [D] PutI(136:I8x8)[t81,0] = 0x01()
                            [D] PutI(72:F64x8)[t92,0] = t93()
                            [D] PutI(136:I8x8)[t92,0] = 0x01()
                            ptr[1] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t115,0] = 0x00()
                            p = &ptr[3];
                            ptr13 = &ptr[4];
                            [D] PutI(72:F64x8)[t131,0] = t135()
                            [D] PutI(136:I8x8)[t131,0] = 0x01()
                            [D] PutI(72:F64x8)[t131,1] = t128()
                            [D] PutI(136:I8x8)[t131,1] = 0x01()
                            [D] PutI(72:F64x8)[t146,0] = t147()
                            [D] PutI(136:I8x8)[t146,0] = 0x01()
                            p[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t162,0] = 0x00()
                            [D] PutI(72:F64x8)[t171,0] = t172()
                            [D] PutI(136:I8x8)[t171,0] = 0x01()
                            goto LABEL_411d3a;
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
                            [D] PutI(72:F64x8)[t4,0] = t7()
                            [D] PutI(136:I8x8)[t4,0] = 0x01()
                            [D] PutI(72:F64x8)[t15,0] = t16()
                            [D] PutI(136:I8x8)[t15,0] = 0x01()
                            ptr[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t36,0] = 0x00()
                            v55 = v51 - 1;
                            [D] PutI(72:F64x8)[t47,0] = t50()
                            [D] PutI(136:I8x8)[t47,0] = 0x01()
                            [D] PutI(72:F64x8)[t58,0] = t59()
                            [D] PutI(136:I8x8)[t58,0] = 0x01()
                        }
                    }
                }
                v61 = v55 - 1;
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
                [D] PutI(72:F64x8)[t8,0] = t9()
                [D] PutI(136:I8x8)[t8,0] = 0x01()
                ptr[1] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t31,0] = 0x00()
                p = &ptr[3];
                ptr13 = &ptr[4];
                [D] PutI(72:F64x8)[t47,0] = t51()
                [D] PutI(136:I8x8)[t47,0] = 0x01()
                [D] PutI(72:F64x8)[t47,1] = t44()
                [D] PutI(136:I8x8)[t47,1] = 0x01()
                [D] PutI(72:F64x8)[t62,0] = t63()
                [D] PutI(136:I8x8)[t62,0] = 0x01()
                p[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t78,0] = 0x00()
                v51 = v62 + 2;
                [D] PutI(72:F64x8)[t87,0] = t88()
                [D] PutI(136:I8x8)[t87,0] = 0x01()
LABEL_411d3a:
                ptr13[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t19,0] = 0x00()
                [D] PutI(72:F64x8)[t28,0] = t31()
                [D] PutI(136:I8x8)[t28,0] = 0x01()
                [D] PutI(72:F64x8)[t39,0] = t40()
                [D] PutI(136:I8x8)[t39,0] = 0x01()
                v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t57,0] = 0x00()
                [D] PutI(72:F64x8)[t66,0] = t69()
                [D] PutI(136:I8x8)[t66,0] = 0x01()
                [D] PutI(72:F64x8)[t79,0] = t80()
                [D] PutI(136:I8x8)[t79,0] = 0x01()
                v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(72:F64x8)[t105,0] = t106()
                [D] PutI(136:I8x8)[t105,0] = 0x01()
                [D] PutI(72:F64x8)[t119,0] = t122()
                [D] PutI(136:I8x8)[t119,0] = 0x01()
                [D] PutI(72:F64x8)[t132,0] = t133()
                [D] PutI(136:I8x8)[t132,0] = 0x01()
                [D] PutI(72:F64x8)[t144,1] = t145()
                [D] PutI(136:I8x8)[t144,1] = 0x01()
                [D] PutI(136:I8x8)[t144,0] = 0x00()
                v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t182,0] = 0x00()
                v64 = v51 + 1;
                if (!((char)((((unsigned short)v64 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 3100751639) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) && v2 < 953267991)
                {
                    v2 = 0x49742400;
                }
                else
                {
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
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        [D] PutI(136:I8x8)[t4,0] = 0x00()
                        v67 = v66 + 1;
                    }
                    else
                    {
                        [D] PutI(136:I8x8)[t4,0] = 0x00()
                        v67 = v66 + 1;
                    }
                    sub_4529a0();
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
                        v64 = v67 + 1;
                    }
                    else
                    {
                        v2 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v64 = v67 + 1;
                    }
                }
                v68 = v64 - 1;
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
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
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
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t3,0] = t4()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t39,0] = t43()
                [D] PutI(136:I8x8)[t39,0] = 0x01()
                [D] PutI(72:F64x8)[t39,1] = t36()
                [D] PutI(136:I8x8)[t39,1] = 0x01()
                v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t60,0] = 0x00()
                v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t75,0] = 0x00()
                ptr15 = a1;
                idx7 = iter * 3;
                *((unsigned int *)(ptr15 + idx7 * 4)) = ptr[0];
                ptr8 = ptr15 + idx7 * 4;
                ptr8[1] = ptr[1];
                ptr8[2] = *((int *)&v3->padding_0[0]);
                [D] PutI(72:F64x8)[t122,0] = t125()
                [D] PutI(136:I8x8)[t122,0] = 0x01()
                [D] PutI(72:F64x8)[t141,0] = t144()
                [D] PutI(136:I8x8)[t141,0] = 0x01()
                iter += 1;
                v2 = ptr[0];
                v3 = ptr[1];
                [D] PutI(72:F64x8)[t166,0] = t167()
                [D] PutI(136:I8x8)[t166,0] = 0x01()
                [D] PutI(72:F64x8)[t181,0] = t185()
                [D] PutI(136:I8x8)[t181,0] = 0x01()
                [D] PutI(72:F64x8)[t181,1] = t178()
                [D] PutI(136:I8x8)[t181,1] = 0x01()
                [D] PutI(72:F64x8)[t198,0] = t199()
                [D] PutI(136:I8x8)[t198,0] = 0x01()
                [D] PutI(72:F64x8)[t213,0] = t217()
                [D] PutI(136:I8x8)[t213,0] = 0x01()
                [D] PutI(72:F64x8)[t213,1] = t210()
                [D] PutI(136:I8x8)[t213,1] = 0x01()
                [D] PutI(72:F64x8)[t228,0] = t229()
                [D] PutI(136:I8x8)[t228,0] = 0x01()
                [D] PutI(72:F64x8)[t248,0] = t252()
                [D] PutI(136:I8x8)[t248,0] = 0x01()
                [D] PutI(72:F64x8)[t248,1] = t245()
                [D] PutI(136:I8x8)[t248,1] = 0x01()
                [D] PutI(72:F64x8)[t263,0] = t264()
                [D] PutI(136:I8x8)[t263,0] = 0x01()
                [D] PutI(72:F64x8)[t280,1] = t281()
                [D] PutI(136:I8x8)[t280,1] = 0x01()
                [D] PutI(136:I8x8)[t280,0] = 0x00()
                [D] PutI(136:I8x8)[t308,0] = 0x00()
                v76 = v71 + 2;
                if (!((char)((((unsigned short)v76 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x41c80000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                {
                    cur = a1 + iter * 12;
                    while (true)
                    {
                        v78 = v76 - 1;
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
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            [D] PutI(72:F64x8)[t3,0] = t4()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            [D] PutI(72:F64x8)[t3,0] = t4()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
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
                        [D] PutI(72:F64x8)[t27,0] = t30()
                        [D] PutI(136:I8x8)[t27,0] = 0x01()
                        [D] PutI(72:F64x8)[t41,0] = t45()
                        [D] PutI(136:I8x8)[t41,0] = 0x01()
                        [D] PutI(72:F64x8)[t41,2] = t38()
                        [D] PutI(136:I8x8)[t41,2] = 0x01()
                        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t62,0] = 0x00()
                        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t77,0] = 0x00()
                        [D] PutI(72:F64x8)[t88,0] = t89()
                        [D] PutI(136:I8x8)[t88,0] = 0x01()
                        [D] PutI(72:F64x8)[t100,0] = t103()
                        [D] PutI(136:I8x8)[t100,0] = 0x01()
                        [D] PutI(72:F64x8)[t113,0] = t114()
                        [D] PutI(136:I8x8)[t113,0] = 0x01()
                        [D] PutI(72:F64x8)[t128,0] = t132()
                        [D] PutI(136:I8x8)[t128,0] = 0x01()
                        [D] PutI(72:F64x8)[t128,1] = t125()
                        [D] PutI(136:I8x8)[t128,1] = 0x01()
                        [D] PutI(72:F64x8)[t143,0] = t144()
                        [D] PutI(136:I8x8)[t143,0] = 0x01()
                        [D] PutI(72:F64x8)[t163,0] = t167()
                        [D] PutI(136:I8x8)[t163,0] = 0x01()
                        [D] PutI(72:F64x8)[t163,1] = t160()
                        [D] PutI(136:I8x8)[t163,1] = 0x01()
                        [D] PutI(72:F64x8)[t178,0] = t179()
                        [D] PutI(136:I8x8)[t178,0] = 0x01()
                        *((unsigned int *)cur) = v2;
                        cur += 12;
                        *((unsigned int *)&cur[8]) = v3;
                        *((unsigned int *)&cur[4]) = 0x40000000;
                        iter += 1;
                        [D] PutI(72:F64x8)[t221,1] = t222()
                        [D] PutI(136:I8x8)[t221,1] = 0x01()
                        [D] PutI(136:I8x8)[t221,0] = 0x00()
                        [D] PutI(136:I8x8)[t249,0] = 0x00()
                        v76 = v81 + 2;
                        if (((char)((((unsigned short)v76 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x41c80000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                            break;
                    }
                }
                ptr16 = a1;
                idx9 = iter * 3;
                *((unsigned int *)(ptr16 + idx9 * 4)) = p[0];
                ptr9 = ptr16 + idx9 * 4;
                ptr9[1] = ptr13[0];
                iter += 1;
                ptr9[2] = ptr[5];
                if (iter >= 2000)
                    sub_402c80("Astar ran out of memory - path to long");
                ptr11 += 1;
            }
            else
            {
                ptr17 = a1;
                idx8 = iter * 3;
                *((unsigned int *)(ptr17 + idx8 * 4)) = ptr[0];
                ptr10 = ptr17 + idx8 * 4;
                ptr10[1] = ptr[1];
                iter += 1;
                ptr10[2] = *((int *)&v3->padding_0[0]);
                if (iter >= 2000)
                    sub_402c80("Astar ran out of memory - path to long");
            }
        } while ((ptr11 = (int)(ptr11 + 1), *(ptr12) - 1 > ptr11));
    }
    addr = a1 + iter * 12;
    addr[0] = *((int *)(a0 + *(ptr12) * 12 - 12));
    addr[1] = *((int *)(a0 + *(ptr12) * 12 - 8));
    addr[2] = *((int *)(a0 + *(ptr12) * 12 - 4));
    *(ptr12) = iter + 1;
    return iter + 1;
}
