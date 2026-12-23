// ai_40aae0 @ 0x40aae0 size=1009
typedef struct struct_0 {
    char padding_0[4];
    unsigned int field_4;
} struct_0;

typedef struct struct_6 {
    char padding_0[4];
    unsigned int field_4;
} struct_6;

typedef struct struct_5 {
    char padding_0[16];
    struct struct_1 *field_10;
    char padding_14[80];
    struct struct_3 *field_64;
    char padding_68[4];
    unsigned int field_6c;
    struct struct_4 *field_70;
} struct_5;

typedef struct struct_3 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[76];
    struct struct_3 *field_60;
    char padding_64[12];
    struct struct_2 *field_70;
} struct_3;

typedef struct struct_2 {
    unsigned int field_0;
    int field_4;
} struct_2;

typedef struct struct_7 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[76];
    struct struct_7 *field_60;
    char padding_64[12];
    struct struct_8 *field_70;
} struct_7;

typedef struct struct_1 {
    char padding_0[4];
    unsigned int field_4;
} struct_1;

typedef struct struct_4 {
    char padding_0[1288];
    struct struct_1 *field_508;
} struct_4;

typedef struct struct_8 {
    unsigned int field_0;
    unsigned int field_4;
} struct_8;


struct_0 * sub_40aae0(struct_5 *p)
{
    int flag;  // edi
    struct_0 *v13;  // eax
    unsigned int v22;  // ftop
    unsigned int v23;  // ftop
    unsigned int v24;  // ftop
    unsigned int v25;  // ftop
    unsigned int v26;  // ftop
    unsigned int v27;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    int v14[242];  // esi
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v15;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    struct_6 **cur;  // ecx
    unsigned int v45;  // ftop
    int v47[242];  // esi
    unsigned int v48;  // ecx
    unsigned int v49;  // ecx
    unsigned int v50;  // ftop
    unsigned int v16;  // ftop
    unsigned int v51;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // fc3210
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v17;  // ftop
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // fc3210
    unsigned int v66;  // ecx
    unsigned short v67;  // ftop
    unsigned short v68;  // ftop
    unsigned int v69;  // fc3210
    unsigned int v18;  // ftop
    unsigned short v70;  // ftop
    struct_0 *v72;  // eax
    struct_3 *v73;  // esi
    unsigned int v74;  // ftop
    struct_3 *addr;  // esi
    struct_2 *ptr;  // eax
    unsigned int v77;  // ftop
    unsigned int v78;  // ftop
    unsigned int v19;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    struct_7 *v82;  // esi
    struct_0 *v83;  // eax
    struct_0 *v84;  // eax
    unsigned int v20;  // ftop
    unsigned int v21;  // ftop
    unsigned int v0;  // [bp-0x64]
    struct_0 *v1;  // [bp-0x60]
    struct_6 *v2;  // [bp-0x5c], Other Possible Types: int, unsigned long, unsigned int
    unsigned int v3;  // [bp-0x54]
    unsigned int v4;  // [bp-0x50]
    unsigned int v5;  // [bp-0x4c]
    unsigned int v6;  // [bp-0x48]
    unsigned int v7;  // [bp-0x44]
    struct_6 *v8;  // [bp-0x40]
    unsigned int v9;  // [bp-0x3c]
    char v10;  // [bp-0x38]
    char v11;  // [bp-0x34]

    v8 = 0x7f7fffff;
    v9 = 2139095039;
    flag = 0;
    v0 = 2139095039;
    v1 = 0x7f7fffff;
    v13 = p->field_6c - 1;
    switch (v13)
    {
    case 0:
        v14 = sub_42d5e0(p);
        if (sub_461900() && (*((char *)&p->field_10) & 32))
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
            return p->field_10;
        }
        sub_42f480(v14[241], &v10, &v11);
        v16 = v15 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v17 = v16 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v17 = v16 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v18 = v17 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v19 = v18 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v19 = v18 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t21,1] = t22()
        [D] PutI(136:I8x8)[t21,1] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        sub_430650();
        v20 = v19 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v21 = v20 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v21 = v20 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v22 = v21 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v23 = v22 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v23 = v22 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t21,1] = t22()
        [D] PutI(136:I8x8)[t21,1] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        (&v2)[1] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        sub_4304a0();
        v24 = v23 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v25 = v24 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v25 = v24 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v26 = v25 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v27 = v26 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v27 = v26 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t21,1] = t22()
        [D] PutI(136:I8x8)[t21,1] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        sub_42fd90();
        v28 = v27 - -1;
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
        v30 = v29 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v31 = v30 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v31 = v30 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t21,1] = t22()
        [D] PutI(136:I8x8)[t21,1] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        sub_42fd90();
        v32 = v31 - -1;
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
        v34 = v33 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v35 = v34 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v35 = v34 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t14,1] = t15()
        [D] PutI(136:I8x8)[t14,1] = 0x01()
        [D] PutI(136:I8x8)[t14,0] = 0x00()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t40,0] = 0x00()
        sub_42fd90();
        v36 = v35 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v37 = v36 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v37 = v36 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v38 = v37 - 1;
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
        [D] PutI(72:F64x8)[t21,1] = t22()
        [D] PutI(136:I8x8)[t21,1] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        sub_42fd90();
        v40 = v39 - -1;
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
        cur = &v2;
        [D] PutI(72:F64x8)[t7,1] = t8()
        [D] PutI(136:I8x8)[t7,1] = 0x01()
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t33,0] = 0x00()
        v45 = v43 + 2;
        do
        {
            if (*(cur) < 0x3ca3d70a)
            {
                flag += 1;
            }
            else
            {
                if (*(cur) > 0x80000000)
                    *(cur) = NULL;
                if (*(cur) > 0x3f800000)
                    *(cur) = 0x3f800000;
                [D] PutI(72:F64x8)[t5,0] = t8()
                [D] PutI(136:I8x8)[t5,0] = 0x01()
                [D] PutI(136:I8x8)[t26,0] = 0x00()
                if (((char)((((unsigned short)v45 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), (unsigned long long)v1) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                    v1 = *(cur);
            }
        } while ((cur += 4, cur < &v8));
        if (v1 >= 0x3f7ff972)
        {
            if (flag <= 0)
            {
                v47 = &v14[86];
                v48 = 4;
                do
                {
                    v49 = v48;
                    if (v47[0] > 0)
                    {
                        v50 = v45 - 1;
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
                        [D] PutI(72:F64x8)[t6,0] = t9()
                        [D] PutI(136:I8x8)[t6,0] = 0x01()
                        [D] PutI(72:F64x8)[t17,1] = t18()
                        [D] PutI(136:I8x8)[t17,1] = 0x01()
                        [D] PutI(136:I8x8)[t17,0] = 0x00()
                        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t55,0] = 0x00()
                        v53 = v51 + 1;
                        if (((char)((((unsigned short)v53 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                            v2 = 0;
                        if (*((unsigned int *)&v2) > 0x3f800000)
                            v2 = 0x3f800000;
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
                            v56 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), *((unsigned int *)&v2)) * 0x100 & 0x4500;
                            [D] PutI(136:I8x8)[t11,0] = 0x00()
                            v45 = v55 + 1;
                        }
                        else
                        {
                            v56 = CmpF(nan, *((unsigned int *)&v2)) * 0x100 & 0x4500;
                            [D] PutI(136:I8x8)[t11,0] = 0x00()
                            v45 = v55 + 1;
                        }
                        if (!((char)((((unsigned short)v45 & 7) * 0x800 | (unsigned short)v56 & 0x4700) >> 8) & 65))
                            v8 = *((unsigned int *)&v2);
                    }
                    if (v47[4] > 0)
                    {
                        v57 = v45 - 1;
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
                        [D] PutI(72:F64x8)[t5,1] = t6()
                        [D] PutI(136:I8x8)[t5,1] = 0x01()
                        [D] PutI(136:I8x8)[t5,0] = 0x00()
                        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t43,0] = 0x00()
                        v62 = v60 + 2;
                        if (((char)((((unsigned short)v62 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                            v2 = 0;
                        if (*((unsigned int *)&v2) > 0x3f800000)
                            v2 = 0x3f800000;
                        v63 = v62 - 1;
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
                            v65 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), *((unsigned int *)&v2)) * 0x100 & 0x4500;
                            [D] PutI(136:I8x8)[t11,0] = 0x00()
                            v45 = v64 + 1;
                        }
                        else
                        {
                            v65 = CmpF(nan, *((unsigned int *)&v2)) * 0x100 & 0x4500;
                            [D] PutI(136:I8x8)[t11,0] = 0x00()
                            v45 = v64 + 1;
                        }
                        if (!((char)((((unsigned short)v45 & 7) * 0x800 | (unsigned short)v65 & 0x4700) >> 8) & 65))
                            v9 = *((unsigned int *)&v2);
                    }
                    v47 = &v47[1];
                    v66 = v49 - 1;
                    v48 = v66;
                } while (v49 != 1);
                v67 = v45 - 1;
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
                    v69 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), (unsigned long long)v8) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v70 = v68 + 1;
                }
                else
                {
                    v69 = CmpF(nan, (unsigned long long)v8) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v70 = v68 + 1;
                }
                v72 = _INSERT(_INSERT(v9, 0, ((char)v70 & 7) * 0), 1, ((v70 & 7) * 0x800 | (unsigned short)v69 & 0x4700) >> 8);
                if (!((char)(((v70 & 7) * 0x800 | (unsigned short)v69 & 0x4700) >> 8) & 65))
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
                    if (![D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        [D] PutI(72:F64x8)[t1,0] = t2()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                        return v72;
                    }
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                    return v72;
                }
                else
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
                    if (![D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        [D] PutI(72:F64x8)[t1,0] = t2()
                        [D] PutI(136:I8x8)[t1,0] = 0x01()
                        return v72;
                    }
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                    return v72;
                }
            }
            if (!flag)
                goto LABEL_40adc6;
        }
        else if (!flag)
        {
LABEL_40adc6:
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
            if (![D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                return v1;
            }
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
            return v1;
        }
        if (flag != 1)
        {
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
                break;
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
                break;
            }
            if (flag != 2)
            {
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                    return v1;
                }
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                return v1;
            }
            else
            {
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                    return v1;
                }
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                return v1;
            }
        }
        else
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
            if (![D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                return v1;
            }
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
            return v1;
        }
    case 1: case 2: case 10: case 11:
        v73 = p->field_64;
        if (p->field_64)
        {
            do
            {
                addr = v73;
                if (sub_42e5a0(addr) && (*((char *)((void*)&addr->field_10 + 1)) & 240) > 16)
                {
                    ptr = addr->field_70;
                    if (ptr && ptr->field_4 > 0)
                    {
                        v2 = ptr->field_0;
                        v77 = v74 - 1;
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
                        v2 = ptr->field_4;
                        v79 = v78 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v80 = v79 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v80 = v79 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        [D] PutI(72:F64x8)[t5,1] = t6()
                        [D] PutI(136:I8x8)[t5,1] = 0x01()
                        [D] PutI(136:I8x8)[t5,0] = 0x00()
                        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t45,0] = 0x00()
                        if (((char)((((unsigned short)v80 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                            v0 = v2;
                    }
                }
            } while ((v82 = (struct_7 *)addr->field_60, v73 = (struct_3 *)addr->field_60, addr->field_60));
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
        if (![D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
            return v13;
        }
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
        return v13;
    case 7:
        v83 = p->field_70->field_508;
        if (v83->field_4 >= 1)
        {
            [D] PutI(72:F64x8)[t14,0] = t17()
            [D] PutI(136:I8x8)[t14,0] = 0x01()
            [D] PutI(72:F64x8)[t30,0] = t31()
            [D] PutI(136:I8x8)[t30,0] = 0x01()
            [D] PutI(72:F64x8)[t42,0] = t43()
            [D] PutI(136:I8x8)[t42,0] = 0x01()
            return v83;
        }
        else if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
            return v83;
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
            return v83;
        }
    case 8:
        v84 = p->field_70->field_508;
        if (v84->field_4 >= 1)
        {
            [D] PutI(72:F64x8)[t14,0] = t17()
            [D] PutI(136:I8x8)[t14,0] = 0x01()
            [D] PutI(72:F64x8)[t30,0] = t31()
            [D] PutI(136:I8x8)[t30,0] = 0x01()
            [D] PutI(72:F64x8)[t42,0] = t43()
            [D] PutI(136:I8x8)[t42,0] = 0x01()
            return v84;
        }
        else if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
            return v84;
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
            return v84;
        }
    default:
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
            return v13;
        }
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
        return v13;
    }
}
