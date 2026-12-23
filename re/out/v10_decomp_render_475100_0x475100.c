// render_475100 @ 0x475100 size=922
typedef struct struct_0 {
    char padding_0[172];
    int field_ac;
    char padding_b0[12];
    unsigned int field_bc;
    unsigned int field_c0;
    unsigned int field_c4;
    char padding_c8[28];
    unsigned int field_e4;
    char padding_e8[8];
    unsigned int field_f0;
    char padding_f4[692];
    struct struct_3 *field_3a8;
    struct struct_3 *field_3ac;
    char padding_3b0[8];
    struct struct_3 *field_3b8;
    struct struct_3 *field_3bc;
    char padding_3c0[149];
    char field_455;
    char padding_456[10];
    int field_460;
    int field_464;
    int field_468;
} struct_0;

typedef struct struct_1 {
    unsigned int field_0[3];
    unsigned int field_4;
    unsigned int field_8;
} struct_1;

typedef struct struct_3 {
    char padding_0[112];
    unsigned int field_70;
} struct_3;

unsigned int [3] sub_475100(unsigned int *ptr5, unsigned int a1, unsigned int a2, unsigned int *ptr6, unsigned int ptr, struct_1 *a5, unsigned int *p)
{
    struct_0 *v16;  // edi
    unsigned int v17;  // ftop
    unsigned int v26;  // ftop
    unsigned int v27;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    struct_0 *addr;  // edx
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v18;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v19;  // ftop
    unsigned int v46;  // ftop
    unsigned short v47;  // ftop
    unsigned short v48;  // ftop
    unsigned short v49;  // ftop
    unsigned int v51;  // eax
    struct_1 *ptr3;  // edx
    struct_1 *ptr4;  // edx
    unsigned int v54;  // ebp
    unsigned int v20;  // ftop
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v23;  // ftop
    unsigned int v24;  // ftop
    unsigned int v25;  // ftop
    int v0;  // [bp-0x40]
    int v1;  // [bp-0x3c]
    int v2;  // [bp-0x38]
    int v3;  // [bp-0x34]
    unsigned int v4[3];  // [bp-0x30], Other Possible Types: int, unsigned int
    unsigned int v5;  // [bp-0x2c]
    unsigned int v6;  // [bp-0x28]
    unsigned int v7;  // [bp-0x24]
    unsigned int v8[3];  // [bp-0x20], Other Possible Types: char
    unsigned int v9;  // [bp-0x1c]
    unsigned int v10;  // [bp-0x18]
    char v11;  // [bp-0x14], Other Possible Types: unsigned int
    unsigned int v12;  // [bp-0x10]
    unsigned int v13;  // [bp-0xc]
    unsigned int v14;  // [bp-0x8]
    unsigned int v15;  // [bp-0x4]

    v16 = sub_42d5e0(ptr5, v0, v1, v2, v3);
    v4 = 0;
    v5 = 0;
    v6 = 0;
    *((unsigned int *)ptr) = v4;
    *((unsigned int *)(ptr + 4)) = v5;
    v4 = 0;
    *((unsigned int *)(ptr + 8)) = v6;
    v5 = 0;
    v6 = 0;
    *(p) = v4;
    p[1] = v5;
    p[2] = v6;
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
        v20 = v19 + 1;
        if (v16->field_ac >= 0x3f800000)
            goto LABEL_475180;
    }
    else
    {
        v7 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v20 = v19 + 1;
        if (v16->field_ac >= 0x3f800000)
        {
LABEL_475180:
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
                v15 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v23 = v22 + 1;
            }
            else
            {
                v15 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v23 = v22 + 1;
            }
            sub_48e340();
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v24 = v23 + 1;
            }
            else
            {
                v14 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v24 = v23 + 1;
            }
            v4 = *((int *)(sub_42d610() + 20));
            sub_42d600(v16);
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
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v27 = v26 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v27 = v26 + 1;
            }
            sub_42d5f0();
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
                v30 = v29 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v30 = v29 + 1;
            }
            sub_42d620();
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
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            addr = &v16->field_bc;
            v4 = *((int *)&addr->padding_0[0]);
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
            v5 = *((int *)&addr->padding_0[4]);
            v6 = *((int *)&addr->padding_0[8]);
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
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            v34 = v32 - 1;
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
            [D] PutI(72:F64x8)[t11,0] = t12()
            [D] PutI(136:I8x8)[t11,0] = 0x01()
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t34,0] = 0x00()
            [D] PutI(72:F64x8)[t45,0] = t48()
            [D] PutI(136:I8x8)[t45,0] = 0x01()
            [D] PutI(72:F64x8)[t56,0] = t57()
            [D] PutI(136:I8x8)[t56,0] = 0x01()
            v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t79,0] = 0x00()
            [D] PutI(72:F64x8)[t90,0] = t91()
            [D] PutI(136:I8x8)[t90,0] = 0x01()
            v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t108,0] = 0x00()
            v20 = v35 + 2;
            *((unsigned int *)ptr) = v4;
            *((unsigned int *)(ptr + 4)) = v5;
            *((unsigned int *)(ptr + 8)) = v6;
        }
    }
    sub_451740(0, -1055077171, 0, v16->field_460, v16->field_464, v16->field_468, &v11, &v8);
    sub_475d00(v16);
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
        v36 = v20 + 1;
    }
    else
    {
        v7 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v36 = v20 + 1;
    }
    v4 = *((int *)(sub_42d610() + 12));
    sub_42d600(v16);
    v37 = v36 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v38 = v37 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v38 = v37 - 1;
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
        v39 = v38 + 1;
    }
    else
    {
        v4 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v39 = v38 + 1;
    }
    sub_42d5f0();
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
        v42 = v41 + 1;
    }
    else
    {
        v4 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v42 = v41 + 1;
    }
    sub_42d620();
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
        v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v45 = v44 + 1;
    }
    else
    {
        v4 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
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
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t7,1] = t8()
    [D] PutI(136:I8x8)[t7,1] = 0x01()
    [D] PutI(136:I8x8)[t7,0] = 0x00()
    [D] PutI(72:F64x8)[t29,0] = t32()
    [D] PutI(136:I8x8)[t29,0] = 0x01()
    [D] PutI(72:F64x8)[t42,0] = t43()
    [D] PutI(136:I8x8)[t42,0] = 0x01()
    [D] PutI(72:F64x8)[t54,1] = t55()
    [D] PutI(136:I8x8)[t54,1] = 0x01()
    [D] PutI(136:I8x8)[t54,0] = 0x00()
    [D] PutI(72:F64x8)[t76,0] = t79()
    [D] PutI(136:I8x8)[t76,0] = 0x01()
    [D] PutI(72:F64x8)[t89,0] = t90()
    [D] PutI(136:I8x8)[t89,0] = 0x01()
    [D] PutI(136:I8x8)[t107,0] = 0x00()
    [D] PutI(136:I8x8)[t119,0] = 0x00()
    if (((char)(((v49 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        v51 = 1;
        *(ptr6) = 1;
    }
    else
    {
        v51 = a2;
    }
    if (!a1 && (!v51 || v16->field_ac < 0x3f800000))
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
        v11 = ptr5[12];
        v12 = ptr5[13];
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            v13 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            v13 = nan;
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t42,1] = t43()
        [D] PutI(136:I8x8)[t42,1] = 0x01()
        [D] PutI(136:I8x8)[t42,0] = 0x00()
        [D] PutI(72:F64x8)[t64,0] = t67()
        [D] PutI(136:I8x8)[t64,0] = 0x01()
        [D] PutI(72:F64x8)[t77,0] = t78()
        [D] PutI(136:I8x8)[t77,0] = 0x01()
        [D] PutI(72:F64x8)[t95,1] = t96()
        [D] PutI(136:I8x8)[t95,1] = 0x01()
        [D] PutI(136:I8x8)[t95,0] = 0x00()
        [D] PutI(72:F64x8)[t117,0] = t120()
        [D] PutI(136:I8x8)[t117,0] = 0x01()
        [D] PutI(72:F64x8)[t128,0] = t129()
        [D] PutI(136:I8x8)[t128,0] = 0x01()
        ptr3 = a5;
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t155,0] = 0x00()
        [D] PutI(72:F64x8)[t166,0] = t169()
        [D] PutI(136:I8x8)[t166,0] = 0x01()
        [D] PutI(72:F64x8)[t177,0] = t178()
        [D] PutI(136:I8x8)[t177,0] = 0x01()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t200,0] = 0x00()
        [D] PutI(72:F64x8)[t211,0] = t212()
        [D] PutI(136:I8x8)[t211,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t229,0] = 0x00()
        ptr3->field_0 = v4;
        ptr3->field_4 = v5;
        ptr3->field_8 = v6;
        return v4;
    }
    ptr4 = a5;
    ptr4->field_0 = v8;
    ptr4->field_4 = v9;
    ptr4->field_8 = v10;
    if (a1 || v16->field_e4 > 0xbf000000 || (v54 = 0, v16->field_f0))
        v54 = 1;
    if (!(v16->field_455 & 16))
    {
        sub_475570(ptr5, v16->field_3ac, v7, v54, ptr, p);
        sub_475570(ptr5, v16->field_3a8, v7, v54, ptr, p);
        sub_475570(ptr5, v16->field_3bc, v7, v54, ptr, p);
        return sub_475570(ptr5, v16->field_3b8, v7, v54, ptr, p);
    }
    return sub_4754a0(ptr5, v4, v54, ptr);
}
