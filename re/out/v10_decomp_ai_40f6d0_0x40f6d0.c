// ai_40f6d0 @ 0x40f6d0 size=1005
typedef struct struct_0 {
    char padding_0[108];
    unsigned int field_6c;
} struct_0;

typedef struct struct_1 {
    char padding_0[168];
    int field_a8;
} struct_1;

int sub_40f6d0(struct_0 *a0, struct_1 *ptr, unsigned int a2, unsigned int a3)
{
    int v9;  // edi
    unsigned int v10;  // edx
    unsigned int v16;  // ftop
    unsigned int v17;  // ftop
    unsigned int v18;  // ftop
    unsigned int v19;  // ftop
    unsigned int v20;  // ftop
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v23;  // ftop
    unsigned int v24;  // ftop
    unsigned int v26;  // ftop
    unsigned int v27;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v11;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int i;  // edi
    unsigned int v44;  // ftop
    unsigned int v12;  // ftop
    unsigned int cur[46];  // ebp
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v13;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v70;  // ftop
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned short v73;  // ftop
    unsigned short v74;  // ftop
    unsigned short v75;  // ftop
    unsigned int v77;  // ftop
    unsigned short v78;  // ftop
    unsigned short v79;  // ftop
    unsigned short v80;  // ftop
    unsigned int v14;  // ftop
    unsigned int v15;  // ftop
    double v0;  // [bp-0x38], Other Possible Types: unsigned long
    unsigned int v1;  // [bp-0x20]
    unsigned int v2;  // [bp-0x1c]
    unsigned int v3;  // [bp-0x18]
    unsigned int v4;  // [bp-0x14]
    unsigned int v5;  // [bp-0x10]
    unsigned int v6;  // [bp-0xc]
    unsigned int v7;  // [bp-0x8]
    unsigned int v8;  // [bp-0x4]

    if (a0->field_6c == 9)
        a3 = 0x41c00000;
    v9 = ptr->field_a8;
    v10 = v9 * 20;
    v4 = *((int *)&ptr[1].padding_0[4 + v10]);
    v5 = *((int *)&ptr[1].padding_0[8 + v10]);
    if (a2)
    {
        if (v9 < 1)
        {
            v11 = v18 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v12 = v11 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v12 = v11 - 1;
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
            v13 = v12 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v17 = v13 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v17 = v13 - 1;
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
            [D] PutI(72:F64x8)[t5,0] = t9()
            [D] PutI(136:I8x8)[t5,0] = 0x01()
            [D] PutI(72:F64x8)[t5,1] = t2()
            [D] PutI(136:I8x8)[t5,1] = 0x01()
        }
        else
        {
            v14 = v18 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v15 = v14 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v15 = v14 - 1;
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
            [D] PutI(72:F64x8)[t5,0] = t9()
            [D] PutI(136:I8x8)[t5,0] = 0x01()
            [D] PutI(72:F64x8)[t5,1] = t2()
            [D] PutI(136:I8x8)[t5,1] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v19 = v17 + 1;
        }
        else
        {
            v3 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v19 = v17 + 1;
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v20 = v19 + 1;
        }
        else
        {
            v1 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v20 = v19 + 1;
        }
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
        [D] PutI(72:F64x8)[t5,1] = t6()
        [D] PutI(136:I8x8)[t5,1] = 0x01()
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t43,0] = 0x00()
        v26 = v24 + 2;
        if (!((char)((((unsigned short)v26 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 3100751639) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) && v2 < 953267991)
        {
            v2 = 1045220557;
        }
        else
        {
            v27 = v26 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v28 = v27 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v28 = v27 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v29 = v28 + 1;
            }
            else
            {
                v0 = (double)nan;
                [D] PutI(136:I8x8)[t4,0] = 0x00()
                v29 = v28 + 1;
            }
            sub_4529a0();
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v26 = v29 + 1;
            }
            else
            {
                v2 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v26 = v29 + 1;
            }
        }
        v30 = v26 - 1;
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t19,0] = t23()
        [D] PutI(136:I8x8)[t19,0] = 0x01()
        [D] PutI(72:F64x8)[t19,1] = t16()
        [D] PutI(136:I8x8)[t19,1] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t40,0] = 0x00()
        [D] PutI(72:F64x8)[t49,0] = t50()
        [D] PutI(136:I8x8)[t49,0] = 0x01()
        [D] PutI(72:F64x8)[t63,0] = t66()
        [D] PutI(136:I8x8)[t63,0] = 0x01()
        [D] PutI(72:F64x8)[t74,0] = t75()
        [D] PutI(136:I8x8)[t74,0] = 0x01()
        [D] PutI(72:F64x8)[t89,0] = t93()
        [D] PutI(136:I8x8)[t89,0] = 0x01()
        [D] PutI(72:F64x8)[t89,1] = t86()
        [D] PutI(136:I8x8)[t89,1] = 0x01()
        [D] PutI(72:F64x8)[t106,0] = t107()
        [D] PutI(136:I8x8)[t106,0] = 0x01()
        [D] PutI(72:F64x8)[t121,0] = t125()
        [D] PutI(136:I8x8)[t121,0] = 0x01()
        [D] PutI(72:F64x8)[t121,1] = t118()
        [D] PutI(136:I8x8)[t121,1] = 0x01()
        [D] PutI(72:F64x8)[t138,0] = t139()
        [D] PutI(136:I8x8)[t138,0] = 0x01()
        [D] PutI(72:F64x8)[t153,0] = t157()
        [D] PutI(136:I8x8)[t153,0] = 0x01()
        [D] PutI(72:F64x8)[t153,1] = t150()
        [D] PutI(136:I8x8)[t153,1] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t174,0] = 0x00()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t189,0] = 0x00()
        v34 = v33 + 2;
    }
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
    [D] PutI(72:F64x8)[t26,0] = t30()
    [D] PutI(136:I8x8)[t26,0] = 0x01()
    [D] PutI(72:F64x8)[t26,1] = t23()
    [D] PutI(136:I8x8)[t26,1] = 0x01()
    [D] PutI(72:F64x8)[t43,0] = t44()
    [D] PutI(136:I8x8)[t43,0] = 0x01()
    [D] PutI(72:F64x8)[t57,0] = t61()
    [D] PutI(136:I8x8)[t57,0] = 0x01()
    [D] PutI(72:F64x8)[t57,1] = t54()
    [D] PutI(136:I8x8)[t57,1] = 0x01()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t86,0] = t87()
    [D] PutI(136:I8x8)[t86,0] = 0x01()
    [D] PutI(72:F64x8)[t101,0] = t105()
    [D] PutI(136:I8x8)[t101,0] = 0x01()
    [D] PutI(72:F64x8)[t101,1] = t98()
    [D] PutI(136:I8x8)[t101,1] = 0x01()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t122,0] = 0x00()
    [D] PutI(72:F64x8)[t133,0] = t136()
    [D] PutI(136:I8x8)[t133,0] = 0x01()
    [D] PutI(72:F64x8)[t146,0] = t147()
    [D] PutI(136:I8x8)[t146,0] = 0x01()
    [D] PutI(72:F64x8)[t160,0] = t163()
    [D] PutI(136:I8x8)[t160,0] = 0x01()
    [D] PutI(72:F64x8)[t173,0] = t174()
    [D] PutI(136:I8x8)[t173,0] = 0x01()
    [D] PutI(72:F64x8)[t188,0] = t192()
    [D] PutI(136:I8x8)[t188,0] = 0x01()
    [D] PutI(72:F64x8)[t188,1] = t185()
    [D] PutI(136:I8x8)[t188,1] = 0x01()
    [D] PutI(72:F64x8)[t203,2] = t204()
    [D] PutI(136:I8x8)[t203,2] = 0x01()
    [D] PutI(136:I8x8)[t203,0] = 0x00()
    [D] PutI(72:F64x8)[t226,0] = t230()
    [D] PutI(136:I8x8)[t226,0] = 0x01()
    [D] PutI(72:F64x8)[t226,1] = t223()
    [D] PutI(136:I8x8)[t226,1] = 0x01()
    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t247,0] = 0x00()
    [D] PutI(136:I8x8)[t266,0] = 0x00()
    v40 = v38 + 2;
    if (!((char)((((unsigned short)v40 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v1) * 0x100 & 0x4500 & 0x4700) >> 8) & 1) && *((int *)&ptr[1].padding_0[0]) - v9 != 1)
    {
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
        [D] PutI(72:F64x8)[t10,0] = t11()
        [D] PutI(136:I8x8)[t10,0] = 0x01()
        i = v9 + 1;
        v8 = v5;
        v6 = v4;
        [D] PutI(72:F64x8)[t41,0] = t42()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t59,0] = 0x00()
        v44 = v42 + 1;
        if (i < *((int *)&ptr[1].padding_0[0]))
        {
            cur = &ptr->padding_0[20 * i + 176];
            do
            {
                v4 = cur[0];
                v5 = cur[1];
                if (a2)
                {
                    v46 = v44 - 1;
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
                    [D] PutI(72:F64x8)[t15,0] = t19()
                    [D] PutI(136:I8x8)[t15,0] = 0x01()
                    [D] PutI(72:F64x8)[t15,1] = t12()
                    [D] PutI(136:I8x8)[t15,1] = 0x01()
                    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t36,0] = 0x00()
                    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(72:F64x8)[t59,0] = t60()
                    [D] PutI(136:I8x8)[t59,0] = 0x01()
                    [D] PutI(72:F64x8)[t73,0] = t76()
                    [D] PutI(136:I8x8)[t73,0] = 0x01()
                    [D] PutI(72:F64x8)[t86,0] = t87()
                    [D] PutI(136:I8x8)[t86,0] = 0x01()
                    [D] PutI(72:F64x8)[t98,1] = t99()
                    [D] PutI(136:I8x8)[t98,1] = 0x01()
                    [D] PutI(136:I8x8)[t98,0] = 0x00()
                    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t136,0] = 0x00()
                    v51 = v49 + 2;
                    if (!((char)((((unsigned short)v51 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 3100751639) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) && v2 < 953267991)
                    {
                        v2 = 1045220557;
                    }
                    else
                    {
                        v52 = v51 - 1;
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
                            v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t4,0] = 0x00()
                            v54 = v53 + 1;
                        }
                        else
                        {
                            v0 = (double)nan;
                            [D] PutI(136:I8x8)[t4,0] = 0x00()
                            v54 = v53 + 1;
                        }
                        sub_4529a0();
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v51 = v54 + 1;
                        }
                        else
                        {
                            v2 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v51 = v54 + 1;
                        }
                    }
                    v55 = v51 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v56 = v55 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v56 = v55 - 1;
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
                    [D] PutI(72:F64x8)[t19,0] = t23()
                    [D] PutI(136:I8x8)[t19,0] = 0x01()
                    [D] PutI(72:F64x8)[t19,1] = t16()
                    [D] PutI(136:I8x8)[t19,1] = 0x01()
                    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t40,0] = 0x00()
                    [D] PutI(72:F64x8)[t49,0] = t50()
                    [D] PutI(136:I8x8)[t49,0] = 0x01()
                    [D] PutI(72:F64x8)[t63,0] = t66()
                    [D] PutI(136:I8x8)[t63,0] = 0x01()
                    [D] PutI(72:F64x8)[t74,0] = t75()
                    [D] PutI(136:I8x8)[t74,0] = 0x01()
                    [D] PutI(72:F64x8)[t89,0] = t93()
                    [D] PutI(136:I8x8)[t89,0] = 0x01()
                    [D] PutI(72:F64x8)[t89,1] = t86()
                    [D] PutI(136:I8x8)[t89,1] = 0x01()
                    [D] PutI(72:F64x8)[t106,0] = t107()
                    [D] PutI(136:I8x8)[t106,0] = 0x01()
                    [D] PutI(72:F64x8)[t121,0] = t125()
                    [D] PutI(136:I8x8)[t121,0] = 0x01()
                    [D] PutI(72:F64x8)[t121,1] = t118()
                    [D] PutI(136:I8x8)[t121,1] = 0x01()
                    [D] PutI(72:F64x8)[t138,0] = t139()
                    [D] PutI(136:I8x8)[t138,0] = 0x01()
                    [D] PutI(72:F64x8)[t153,0] = t157()
                    [D] PutI(136:I8x8)[t153,0] = 0x01()
                    [D] PutI(72:F64x8)[t153,1] = t150()
                    [D] PutI(136:I8x8)[t153,1] = 0x01()
                    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t174,0] = 0x00()
                    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t189,0] = 0x00()
                    v44 = v58 + 2;
                }
                v59 = v44 - 1;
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
                [D] PutI(72:F64x8)[t15,0] = t19()
                [D] PutI(136:I8x8)[t15,0] = 0x01()
                [D] PutI(72:F64x8)[t15,1] = t12()
                [D] PutI(136:I8x8)[t15,1] = 0x01()
                v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t36,0] = 0x00()
                v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(72:F64x8)[t59,0] = t60()
                [D] PutI(136:I8x8)[t59,0] = 0x01()
                [D] PutI(72:F64x8)[t73,0] = t76()
                [D] PutI(136:I8x8)[t73,0] = 0x01()
                [D] PutI(72:F64x8)[t86,0] = t87()
                [D] PutI(136:I8x8)[t86,0] = 0x01()
                [D] PutI(72:F64x8)[t98,1] = t99()
                [D] PutI(136:I8x8)[t98,1] = 0x01()
                [D] PutI(136:I8x8)[t98,0] = 0x00()
                [D] PutI(72:F64x8)[t118,0] = t119()
                [D] PutI(136:I8x8)[t118,0] = 0x01()
                v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t148,0] = 0x00()
                v64 = v62 + 2;
                if (!((char)((((unsigned short)v64 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v7) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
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
                    [D] PutI(72:F64x8)[t22,0] = t26()
                    [D] PutI(136:I8x8)[t22,0] = 0x01()
                    [D] PutI(72:F64x8)[t22,1] = t19()
                    [D] PutI(136:I8x8)[t22,1] = 0x01()
                    [D] PutI(72:F64x8)[t39,0] = t40()
                    [D] PutI(136:I8x8)[t39,0] = 0x01()
                    [D] PutI(72:F64x8)[t54,0] = t58()
                    [D] PutI(136:I8x8)[t54,0] = 0x01()
                    [D] PutI(72:F64x8)[t54,1] = t51()
                    [D] PutI(136:I8x8)[t54,1] = 0x01()
                    [D] PutI(72:F64x8)[t71,0] = t72()
                    [D] PutI(136:I8x8)[t71,0] = 0x01()
                    [D] PutI(72:F64x8)[t86,0] = t90()
                    [D] PutI(136:I8x8)[t86,0] = 0x01()
                    [D] PutI(72:F64x8)[t86,1] = t83()
                    [D] PutI(136:I8x8)[t86,1] = 0x01()
                    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t107,0] = 0x00()
                    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t122,0] = 0x00()
                    [D] PutI(72:F64x8)[t133,0] = t136()
                    [D] PutI(136:I8x8)[t133,0] = 0x01()
                    [D] PutI(72:F64x8)[t146,0] = t147()
                    [D] PutI(136:I8x8)[t146,0] = 0x01()
                    [D] PutI(72:F64x8)[t159,0] = t162()
                    [D] PutI(136:I8x8)[t159,0] = 0x01()
                    [D] PutI(72:F64x8)[t172,0] = t173()
                    [D] PutI(136:I8x8)[t172,0] = 0x01()
                    [D] PutI(72:F64x8)[t183,1] = t184()
                    [D] PutI(136:I8x8)[t183,1] = 0x01()
                    [D] PutI(136:I8x8)[t183,0] = 0x00()
                    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t221,0] = 0x00()
                    v64 = v68 + 2;
                    if (!((char)((((unsigned short)v64 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0xc0e00000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) && v6 < 0x40e00000)
                    {
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                            return v6;
                        }
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                        return v6;
                    }
                    sub_407470("dest out of bounds");
                }
                v70 = v64 - 1;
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
                cur = &cur[5];
                i += 1;
                v6 = v4;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v44 = v71 + 1;
                }
                else
                {
                    v7 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v44 = v71 + 1;
                }
                v8 = v5;
            } while (*((int *)&ptr[1].padding_0[0]) > i);
        }
        v72 = v44 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v73 = v72 - 1;
            [D] PutI(72:F64x8)[t6,0] = t9()
            [D] PutI(136:I8x8)[t6,0] = 0x01()
        }
        else
        {
            v73 = v72 - 1;
            [D] PutI(72:F64x8)[t6,0] = t9()
            [D] PutI(136:I8x8)[t6,0] = 0x01()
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
        v74 = v73 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v75 = v74 - 1;
            [D] PutI(72:F64x8)[t6,0] = t9()
            [D] PutI(136:I8x8)[t6,0] = 0x01()
        }
        else
        {
            v75 = v74 - 1;
            [D] PutI(72:F64x8)[t6,0] = t9()
            [D] PutI(136:I8x8)[t6,0] = 0x01()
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
        [D] PutI(72:F64x8)[t10,1] = t11()
        [D] PutI(136:I8x8)[t10,1] = 0x01()
        [D] PutI(136:I8x8)[t10,0] = 0x00()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t48,0] = 0x00()
        if (((char)(((v75 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0xc0e00000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) || v1 >= 0x40e00000)
            return sub_407470("dest out of bounds");
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
            return v1;
        }
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
        return v1;
        return sub_407470("dest out of bounds");
    }
    v77 = v40 - 1;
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
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t43,0] = 0x00()
    if (!((char)(((v80 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0xc0e00000) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) && v6 < 0x40e00000)
    {
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
            return v6;
        }
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
        return v6;
    }
    return sub_407470("dest out of bounds");
}
