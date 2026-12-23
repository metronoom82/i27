// cam_452ac0 @ 0x452ac0 size=524
typedef struct struct_0 {
    char padding_0[56];
    int field_38;
} struct_0;

extern unsigned int g_4db32c;
extern unsigned int g_4db330;
extern unsigned int g_4db334;
extern int g_4db338;
extern unsigned int g_4db33c;
extern unsigned int g_4db340;

void sub_452ac0(struct_0 *ptr)
{
    unsigned int v7;  // ftop
    unsigned int v8;  // ftop
    unsigned int v15;  // ftop
    unsigned int v16;  // fc3210
    unsigned short v17;  // ftop
    unsigned short v18;  // ftop
    unsigned short v19;  // ftop
    unsigned int v21;  // eax
    unsigned int v23;  // edi
    unsigned int v24;  // ecx
    unsigned int v25;  // ftop
    unsigned int v26;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned short v32;  // ftop
    unsigned short v33;  // ftop
    unsigned int v35;  // eax
    int v9;  // esi
    unsigned int v10;  // ftop
    unsigned int v11;  // ftop
    unsigned int v12;  // fc3210
    unsigned int v13;  // ftop
    unsigned int v14;  // ftop
    unsigned int v0;  // [bp-0x1c]
    unsigned int v1;  // [bp-0x18]
    int v2;  // [bp-0x14]
    int v3;  // [bp-0x10]
    int v4;  // [bp-0xc], Other Possible Types: unsigned int
    int v5;  // [bp-0x8]
    unsigned int v6;  // [bp-0x4]

    sub_450f30(v2, v3);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v8 = v7 + 1;
    }
    else
    {
        v5 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v8 = v7 + 1;
    }
    v9 = ptr->field_38;
    if (g_4db330)
    {
        v10 = v8 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v11 = v10 - 1;
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            v11 = v10 - 1;
            [D] PutI(72:F64x8)[t1,0] = t4()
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
            v12 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), g_4db338) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            v13 = v11 + 1;
        }
        else
        {
            v12 = CmpF(nan, g_4db338) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            v13 = v11 + 1;
        }
        if (((char)((((unsigned short)v13 & 7) * 0x800 | (unsigned short)v12 & 0x4700) >> 8) & 65))
            g_4db334 = 0;
        v14 = v13 - 1;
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v17 = (unsigned short)v15 + 1;
        }
        else
        {
            v4 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v17 = (unsigned short)v15 + 1;
        }
        if (!((char)(((v17 & 7) * 0x800 | (unsigned short)v16 & 0x4700) >> 8) & 1) && v4 <= 1064514355)
        {
            v18 = v17 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v19 = v18 - 1;
                [D] PutI(72:F64x8)[t1,0] = t4()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            else
            {
                v19 = v18 - 1;
                [D] PutI(72:F64x8)[t1,0] = t4()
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
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            else
                v4 = nan;
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            if (((char)(((v19 + 1 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                goto LABEL_452b68;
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
                g_4db338 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t5,0] = 0x00()
            }
            else
            {
                g_4db338 = nan;
                [D] PutI(136:I8x8)[t5,0] = 0x00()
            }
        }
        else
        {
LABEL_452b68:
            g_4db338 = g_4db334;
        }
        if (g_4db338 < 0x3f800000 && !(g_4db334 & 2147483647))
        {
            g_4db330 = 0;
            g_4db32c = 0;
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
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
        v1 = 2;
        [D] PutI(72:F64x8)[t5,0] = t6()
        [D] PutI(136:I8x8)[t5,0] = 0x01()
        v21 = sub_496690();
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
        v0 = v21;
        sub_43d910(v9, v9, sub_496690());
        return;
    }
    else
    {
        v23 = sub_496200() & 15;
        v24 = sub_496200() & 15;
        if (v5 <= -0x80000000 && v5 <= 1064514355)
        {
            v4 = v23;
            v25 = v8 - 1;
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
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : (unsigned int)nan);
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
                v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            else
                v6 = nan;
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            v28 = v26 + 1;
            if (((char)((((unsigned short)v28 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            {
                g_4db33c = v4;
            }
            else
            {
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
LABEL_452c38:
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    g_4db33c = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t5,0] = 0x00()
                    v28 = v30 + 1;
                }
                else
                {
                    g_4db33c = nan;
                    [D] PutI(136:I8x8)[t5,0] = 0x00()
                    v28 = v30 + 1;
                }
            }
        }
        else
        {
            v4 = v23;
            v31 = v8 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v30 = v31 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
                goto LABEL_452c38;
            }
            else
            {
                v30 = v31 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
                goto LABEL_452c38;
            }
        }
        if (v5 <= -0x80000000 && v5 <= 1064514355)
        {
            v4 = v24;
            v32 = v28 - 1;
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
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : (unsigned int)nan);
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
                v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            else
                v6 = nan;
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            if (((char)(((v33 + 1 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            {
                g_4db340 = v4;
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
LABEL_452c8e:
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    g_4db340 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t5,0] = 0x00()
                }
                else
                {
                    g_4db340 = nan;
                    [D] PutI(136:I8x8)[t5,0] = 0x00()
                }
            }
        }
        else
        {
            v4 = v24;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
                goto LABEL_452c8e;
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
                goto LABEL_452c8e;
            }
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
        v1 = 2;
        v35 = sub_496690();
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t4()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
        v0 = v35;
        sub_43d910(v9, v9, sub_496690());
        return;
    }
}
