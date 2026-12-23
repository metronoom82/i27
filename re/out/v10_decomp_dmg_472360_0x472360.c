// dmg_472360 @ 0x472360 size=1327
typedef struct struct_0 {
    char padding_0[16];
    char field_10;
    char padding_11[19];
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
} struct_0;

int sub_472360(struct_0 *a0, int a1)
{
    struct_0 *ptr3;  // ebp
    void* ptr;  // edi
    int v33;  // eax
    unsigned short v34;  // ftop
    unsigned short v35;  // ftop
    unsigned int v36;  // fc3210
    unsigned short v37;  // ftop
    void* p;  // eax
    int v39;  // eax
    int v25;  // ebx
    void* addr;  // ecx
    unsigned int v27;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    char v0;  // [bp-0x5c], Other Possible Types: int
    char v1;  // [bp-0x58], Other Possible Types: int
    int v2;  // [bp-0x54], Other Possible Types: unsigned int
    int v3;  // [bp-0x50], Other Possible Types: unsigned int
    int v4;  // [bp-0x4c], Other Possible Types: unsigned int
    unsigned int v5;  // [bp-0x48]
    unsigned int v6;  // [bp-0x44]
    unsigned int v7;  // [bp-0x40]
    unsigned int v8;  // [bp-0x3c]
    int v9;  // [bp-0x38], Other Possible Types: unsigned int
    int v10;  // [bp-0x34]
    int v11;  // [bp-0x30]
    unsigned int v12;  // [bp-0x2c]
    unsigned int v13;  // [bp-0x28]
    unsigned int v14;  // [bp-0x24]
    unsigned int v15;  // [bp-0x20]
    unsigned int v16;  // [bp-0x1c]
    unsigned int v17;  // [bp-0x18]
    unsigned int v18;  // [bp-0x14]
    char v19;  // [bp-0x10], Other Possible Types: unsigned int
    char v20;  // [bp-0xc], Other Possible Types: unsigned int
    unsigned int v21;  // [bp-0x8]
    unsigned int v22;  // [bp-0x4]

    sub_472890(a0, a1);
    ptr3 = &a0->padding_11[7];
    sub_46fe20(a0, a1);
    ptr = sub_42d5e0(a0);
    if (((short)(int)ptr[1108] & 32800))
        *((int *)&ptr[228]) = -0x40800000;
    sub_475cb0(a0);
    v25 = (int)ptr[948];
    v9 = (int)ptr[940];
    v12 = (int)ptr[936];
    v13 = (int)ptr[956];
    v14 = (int)ptr[952];
    v5 = (int)ptr[944];
    sub_473600(a0, &v1, ptr + 188, &v0, &v20, ptr + 200, ptr3, a1);
    addr = ptr + 212;
    *((unsigned int *)addr) = v20;
    *((unsigned int *)&addr[4]) = v21;
    *((unsigned int *)&addr[8]) = v22;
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
    [D] PutI(72:F64x8)[t5,0] = t6()
    [D] PutI(136:I8x8)[t5,0] = 0x01()
    *((int *)&ptr[172]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t21,0] = 0x00()
    v30 = v29 + 1;
    if ((int)ptr[172] > 953267991)
    {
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
            *((int *)&ptr[176]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v30 = v32 + 1;
        }
        else
        {
            *((unsigned int *)&ptr[176]) = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v30 = v32 + 1;
        }
    }
    else
    {
        *((unsigned int *)&ptr[176]) = 1900671690;
    }
    if (((char)v1 & 4))
    {
        sub_475c10(a0, (int)ptr[1108], v1 & 2);
        *((int *)&ptr[1108]) = v1;
        sub_42ffb0(v9, 1, 0, a1, 0);
        sub_42ffb0(v12, 1, 0, a1, 0);
        sub_42ffb0(v13, 1, 0, a1, 0);
        sub_42ffb0(v14, 1, 0, a1, 0);
        if (v25)
            sub_42ffb0(v25, 1, 0, a1, 0);
        if (v5)
            sub_42ffb0(v5, 1, 0, a1, 0);
        sub_42d4f0(a0);
        v33 = 1;
        if ((int)ptr[232] <= 0x80000000)
            v33 = 0;
        return sub_42f640(*((int *)((int)ptr[964] + 112)), (int)ptr[228], (int)ptr[172], (int)ptr[1108], v33);
    }
    else
    {
        if (((char)(int)ptr[1108] & 4))
        {
            if (!((short)(int)ptr[1108] & 32800))
            {
                v34 = v30 - 1;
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
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v36 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x4041800000000000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t8,0] = 0x00()
                    v37 = v35 + 1;
                }
                else
                {
                    v36 = CmpF(nan, 0x4041800000000000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t8,0] = 0x00()
                    v37 = v35 + 1;
                }
                if (((char)(((v37 & 7) * 0x800 | (unsigned short)v36 & 0x4700) >> 8) & 65) || (a0->field_10 & 32))
                    goto LABEL_4725c7;
                sub_42b790(a0);
            }
            else
            {
LABEL_4725c7:
                v6 = 0;
                v7 = 3192704205;
                v8 = 0;
                sub_4683c0(4, a0, 0);
                p = ptr + 188;
                v2 = *((int *)p);
                v3 = (int)p[4];
                v4 = (int)p[8];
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
                [D] PutI(72:F64x8)[t26,0] = t27()
                [D] PutI(136:I8x8)[t26,0] = 0x01()
                v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t42,0] = 0x00()
                [D] PutI(72:F64x8)[t53,0] = t56()
                [D] PutI(136:I8x8)[t53,0] = 0x01()
                [D] PutI(72:F64x8)[t64,0] = t65()
                [D] PutI(136:I8x8)[t64,0] = 0x01()
                v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t83,0] = 0x00()
                [D] PutI(72:F64x8)[t94,0] = t97()
                [D] PutI(136:I8x8)[t94,0] = 0x01()
                [D] PutI(72:F64x8)[t105,0] = t106()
                [D] PutI(136:I8x8)[t105,0] = 0x01()
                v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t121,0] = 0x00()
                v16 = v2;
                v17 = v3;
                v18 = v4;
                sub_45d7c0(a0, NULL, &v16, ptr + 1120, &v6);
            }
        }
        v15 = (int)ptr[1108];
        *((int *)&ptr[1108]) = v1;
        sub_42fea0(v9, v0);
        sub_42fea0(v12, v0);
        sub_42fea0(v13, v0);
        sub_42fea0(v14, v0);
        if (v25)
            sub_42fea0(v25, v0);
        if (v5)
            sub_42fea0(v5, v0);
        v6 = *((int *)&ptr3->padding_0[12]);
        v7 = *((int *)&ptr3->field_10);
        v8 = *((int *)&ptr3->padding_11[3]);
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
            v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            v2 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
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
            v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            v3 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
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
            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            v4 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        v9 = v2;
        v10 = v3;
        v11 = v4;
        if (v7 > 0x80000000)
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
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t15,0] = t16()
            [D] PutI(136:I8x8)[t15,0] = 0x01()
            [D] PutI(72:F64x8)[t34,0] = t35()
            [D] PutI(136:I8x8)[t34,0] = 0x01()
            v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t52,0] = 0x00()
            [D] PutI(72:F64x8)[t63,0] = t66()
            [D] PutI(136:I8x8)[t63,0] = 0x01()
            [D] PutI(72:F64x8)[t74,0] = t75()
            [D] PutI(136:I8x8)[t74,0] = 0x01()
            [D] PutI(72:F64x8)[t95,0] = t96()
            [D] PutI(136:I8x8)[t95,0] = 0x01()
            v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t113,0] = 0x00()
            [D] PutI(72:F64x8)[t124,0] = t125()
            [D] PutI(136:I8x8)[t124,0] = 0x01()
            [D] PutI(72:F64x8)[t138,0] = t139()
            [D] PutI(136:I8x8)[t138,0] = 0x01()
            v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t156,0] = 0x00()
            v9 = v16;
            v10 = v17;
            v11 = v18;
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
            [D] PutI(136:I8x8)[t6,0] = 0x00()
        else
            [D] PutI(136:I8x8)[t6,0] = 0x00()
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
            [D] PutI(136:I8x8)[t4,0] = 0x00()
        else
            [D] PutI(136:I8x8)[t4,0] = 0x00()
        *((unsigned int *)&ptr[1116]) = sub_48e380();
        sub_477290(v9, v10, v11, &v19, ptr + 1120);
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
            *((int *)&ptr[1132]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            *((unsigned int *)&ptr[1132]) = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        if (!((char)ptr[1108] & 4))
            *((unsigned int *)&ptr[1140]) = v19;
        sub_470030(a0, &v20, v15 & 514, 0, a1);
        sub_475c10(a0, v15, v1 & 2);
        if (v0 > 1089785037 && !(a0->field_10 & 32))
        {
            sub_48e360((int)ptr[1116]);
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
                [D] PutI(136:I8x8)[t5,0] = 0x00()
            else
                [D] PutI(136:I8x8)[t5,0] = 0x00()
            sub_42a5d0();
        }
        sub_42d4f0(a0);
        v39 = 1;
        if ((int)ptr[232] <= 0x80000000)
            v39 = 0;
        return sub_42f640(*((int *)((int)ptr[964] + 112)), (int)ptr[228], v0, v1, v39);
    }
}
