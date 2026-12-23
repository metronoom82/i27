// dmg_46e360 @ 0x46e360 size=644
typedef struct struct_0 {
    unsigned int field_0;
    int field_4;
    int field_8;
    char padding_c[4];
    unsigned int field_10;
    char padding_14[8];
    struct struct_0 *field_1c;
} struct_0;

typedef struct struct_3 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    char padding_c[4];
    unsigned int field_10;
    char padding_14[8];
    struct struct_3 *field_1c;
} struct_3;

typedef struct struct_1 {
    char padding_0[4];
    int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    char padding_1c[36];
    struct struct_1 *field_40;
} struct_1;

typedef struct struct_2 {
    char padding_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    char padding_1c[36];
    struct struct_2 *field_40;
} struct_2;

extern unsigned int g_4db280;
extern unsigned int g_4dd080;
extern struct_0 *g_5772ec;
extern struct_1 *g_5772f8;

unsigned int sub_46e360(int a0)
{
    unsigned int v13;  // eax
    unsigned int v14;  // ftop
    unsigned int v20;  // ftop
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v23;  // ftop
    unsigned int v24;  // ftop
    unsigned int v25;  // ftop
    unsigned int v26;  // ftop
    unsigned int v27;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v15;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    struct_1 *ptr;  // esi
    struct_2 *v39;  // edi
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // fc3210
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    struct_0 *v16;  // edi
    unsigned int v59;  // ftop
    unsigned int v60;  // eax
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // eax
    struct_0 *p;  // edi
    struct_3 *v18;  // ebx
    int i;  // esi
    unsigned int v0;  // [bp-0x48]
    int v1;  // [bp-0x3c]
    int v2;  // [bp-0x38]
    int v3;  // [bp-0x34]
    int v4;  // [bp-0x30]
    int v5;  // [bp-0x2c], Other Possible Types: unsigned int
    unsigned int v6;  // [bp-0x28]
    unsigned int v7;  // [bp-0x24]
    unsigned int v8;  // [bp-0x20]
    unsigned int v9;  // [bp-0x1c]
    unsigned long v10;  // [bp-0x18]
    unsigned long v11;  // [bp-0x10]
    unsigned long v12;  // [bp-0x8]

    if (!g_4dd080)
        return v65;
    v13 = sub_450f30(v1, v2, v3, v4);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v15 = v14 + 1;
    }
    else
    {
        v8 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v15 = v14 + 1;
    }
    v16 = g_5772ec;
    if (g_5772ec)
    {
        do
        {
            p = v16;
            v18 = p->field_1c;
            v13 = sub_41f890(p->field_8, "smok");
            p->field_8 = v13;
            if (!v13)
            {
                v13 = sub_46e300(p);
            }
            else
            {
                i = 0;
                if (p->field_4 > 0)
                {
                    do
                    {
                        v20 = v15 - 1;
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
                        v6 = p->field_10;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v22 = v21 + 1;
                        }
                        else
                        {
                            v9 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v22 = v21 + 1;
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
                            v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v25 = v24 + 1;
                        }
                        else
                        {
                            v7 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v25 = v24 + 1;
                        }
                        v5 = sub_496200();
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
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v28 = v27 + 1;
                        }
                        else
                        {
                            v6 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v28 = v27 + 1;
                        }
                        v5 = sub_496200();
                        v29 = v28 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v30 = v29 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v30 = v29 - 1;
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
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v31 = v30 + 1;
                        }
                        else
                        {
                            v7 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v31 = v30 + 1;
                        }
                        v5 = sub_496200();
                        v32 = v31 - 1;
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
                        v36 = v35 - 1;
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
                        [D] PutI(72:F64x8)[t28,1] = t29()
                        [D] PutI(136:I8x8)[t28,1] = 0x01()
                        [D] PutI(136:I8x8)[t28,0] = 0x00()
                        [D] PutI(72:F64x8)[t50,0] = t53()
                        [D] PutI(136:I8x8)[t50,0] = 0x01()
                        [D] PutI(72:F64x8)[t61,0] = t62()
                        [D] PutI(136:I8x8)[t61,0] = 0x01()
                        [D] PutI(72:F64x8)[t78,1] = t79()
                        [D] PutI(136:I8x8)[t78,1] = 0x01()
                        [D] PutI(136:I8x8)[t78,0] = 0x00()
                        [D] PutI(72:F64x8)[t100,0] = t101()
                        [D] PutI(136:I8x8)[t100,0] = 0x01()
                        v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t116,0] = 0x00()
                        [D] PutI(72:F64x8)[t125,0] = t128()
                        [D] PutI(136:I8x8)[t125,0] = 0x01()
                        [D] PutI(72:F64x8)[t138,0] = t139()
                        [D] PutI(136:I8x8)[t138,0] = 0x01()
                        [D] PutI(72:F64x8)[t152,0] = t155()
                        [D] PutI(136:I8x8)[t152,0] = 0x01()
                        [D] PutI(72:F64x8)[t165,0] = t166()
                        [D] PutI(136:I8x8)[t165,0] = 0x01()
                        [D] PutI(72:F64x8)[t177,1] = t178()
                        [D] PutI(136:I8x8)[t177,1] = 0x01()
                        [D] PutI(136:I8x8)[t177,0] = 0x00()
                        [D] PutI(72:F64x8)[t199,0] = t202()
                        [D] PutI(136:I8x8)[t199,0] = 0x01()
                        [D] PutI(72:F64x8)[t210,0] = t211()
                        [D] PutI(136:I8x8)[t210,0] = 0x01()
                        [D] PutI(72:F64x8)[t227,1] = t228()
                        [D] PutI(136:I8x8)[t227,1] = 0x01()
                        [D] PutI(136:I8x8)[t227,0] = 0x00()
                        [D] PutI(72:F64x8)[t249,0] = t250()
                        [D] PutI(136:I8x8)[t249,0] = 0x01()
                        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t265,0] = 0x00()
                        [D] PutI(72:F64x8)[t274,0] = t277()
                        [D] PutI(136:I8x8)[t274,0] = 0x01()
                        [D] PutI(72:F64x8)[t287,0] = t288()
                        [D] PutI(136:I8x8)[t287,0] = 0x01()
                        [D] PutI(72:F64x8)[t301,0] = t304()
                        [D] PutI(136:I8x8)[t301,0] = 0x01()
                        [D] PutI(72:F64x8)[t314,0] = t315()
                        [D] PutI(136:I8x8)[t314,0] = 0x01()
                        [D] PutI(72:F64x8)[t326,1] = t327()
                        [D] PutI(136:I8x8)[t326,1] = 0x01()
                        [D] PutI(136:I8x8)[t326,0] = 0x00()
                        [D] PutI(72:F64x8)[t348,0] = t351()
                        [D] PutI(136:I8x8)[t348,0] = 0x01()
                        [D] PutI(72:F64x8)[t359,2] = t360()
                        [D] PutI(136:I8x8)[t359,2] = 0x01()
                        [D] PutI(136:I8x8)[t359,0] = 0x00()
                        [D] PutI(72:F64x8)[t379,1] = t380()
                        [D] PutI(136:I8x8)[t379,1] = 0x01()
                        [D] PutI(136:I8x8)[t379,0] = 0x00()
                        [D] PutI(72:F64x8)[t401,0] = t402()
                        [D] PutI(136:I8x8)[t401,0] = 0x01()
                        v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t417,0] = 0x00()
                        v15 = v37 + 3;
                        v0 = p->field_0;
                        i += 1;
                        v13 = sub_46e830();
                    } while (p->field_4 > i);
                }
            }
        } while ((v16 = (struct_0 *)v18, v16));
    }
    ptr = g_5772f8;
    if (!g_5772f8)
        return v13;
    do
    {
        v39 = ptr->field_40;
        if (ptr->field_4 < 20)
        {
            sub_46e650(a0);
            v40 = v15 - 1;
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
                *((int *)&ptr->padding_1c[12]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v42 = v41 + 1;
            }
            else
            {
                *((unsigned long long *)&ptr->padding_1c[12]) = nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v42 = v41 + 1;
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
                *((int *)&ptr->padding_1c[20]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v45 = v44 + 1;
            }
            else
            {
                *((unsigned long long *)&ptr->padding_1c[20]) = nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v45 = v44 + 1;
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
                *((int *)&ptr->padding_1c[28]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v48 = v47 + 1;
            }
            else
            {
                *((unsigned long long *)&ptr->padding_1c[28]) = nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v48 = v47 + 1;
            }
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
            v51 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v52 = v50 + 1;
            }
            else
            {
                v5 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v52 = v50 + 1;
            }
            if (!((char)((((unsigned short)v52 & 7) * 0x800 | (unsigned short)v51 & 0x4700) >> 8) & 1) && v5 <= 1064514355)
            {
                v53 = v52 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v54 = v53 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v54 = v53 - 1;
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
                    v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                else
                    v5 = nan;
                [D] PutI(72:F64x8)[t4,0] = t5()
                [D] PutI(136:I8x8)[t4,0] = 0x01()
                [D] PutI(136:I8x8)[t21,0] = 0x00()
                v52 = v54 + 1;
                if (!((char)((((unsigned short)v52 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                {
                    v56 = v52 - 1;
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
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v52 = v57 + 1;
                    }
                    else
                    {
                        v5 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v52 = v57 + 1;
                    }
                    goto LABEL_46e573;
                }
            }
            v5 = ptr->field_c;
LABEL_46e573:
            v58 = v52 - 1;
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
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            ptr->field_8 = v5;
            g_4db280 = g_4db280 + 1;
            g_4db280 = g_4db280 & 255;
            v61 = v59 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v62 = v61 - 1;
                [D] PutI(72:F64x8)[t4,0] = t7()
                [D] PutI(136:I8x8)[t4,0] = 0x01()
            }
            else
            {
                v62 = v61 - 1;
                [D] PutI(72:F64x8)[t4,0] = t7()
                [D] PutI(136:I8x8)[t4,0] = 0x01()
            }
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
            [D] PutI(72:F64x8)[t13,0] = t14()
            [D] PutI(136:I8x8)[t13,0] = 0x01()
            [D] PutI(72:F64x8)[t32,0] = t33()
            [D] PutI(136:I8x8)[t32,0] = 0x01()
            [D] PutI(72:F64x8)[t44,0] = t45()
            [D] PutI(136:I8x8)[t44,0] = 0x01()
            ptr->field_10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t67,0] = 0x00()
            [D] PutI(72:F64x8)[t78,0] = t81()
            [D] PutI(136:I8x8)[t78,0] = 0x01()
            [D] PutI(72:F64x8)[t89,0] = t90()
            [D] PutI(136:I8x8)[t89,0] = 0x01()
            [D] PutI(72:F64x8)[t108,0] = t109()
            [D] PutI(136:I8x8)[t108,0] = 0x01()
            [D] PutI(72:F64x8)[t120,0] = t121()
            [D] PutI(136:I8x8)[t120,0] = 0x01()
            ptr->field_14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t143,0] = 0x00()
            [D] PutI(72:F64x8)[t155,0] = t159()
            [D] PutI(136:I8x8)[t155,0] = 0x01()
            [D] PutI(72:F64x8)[t155,1] = t152()
            [D] PutI(136:I8x8)[t155,1] = 0x01()
            [D] PutI(72:F64x8)[t172,0] = t173()
            [D] PutI(136:I8x8)[t172,0] = 0x01()
            [D] PutI(72:F64x8)[t186,0] = t187()
            [D] PutI(136:I8x8)[t186,0] = 0x01()
            [D] PutI(72:F64x8)[t198,1] = t199()
            [D] PutI(136:I8x8)[t198,1] = 0x01()
            [D] PutI(136:I8x8)[t198,0] = 0x00()
            ptr->field_18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t224,0] = 0x00()
            v15 = v64 + 3;
            ptr->field_4 = ptr->field_4 + 1;
        }
        else
        {
            v60 = sub_46e5f0(ptr);
        }
    } while ((ptr = (struct_1 *)v39, v39));
    return v60;
}
