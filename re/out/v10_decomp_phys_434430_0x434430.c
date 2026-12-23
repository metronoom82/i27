// phys_434430 @ 0x434430 size=213
int sub_434430(int a0, int a1, int *ptr)
{
    int v5;  // edi
    unsigned int v6;  // ftop
    unsigned int v13;  // ftop
    unsigned int v14;  // ftop
    unsigned short v15;  // ftop
    unsigned short v16;  // ftop
    unsigned short v17;  // ftop
    int v19;  // eax
    unsigned int v7;  // ftop
    int v8;  // eax
    int v9;  // eax
    unsigned int v10;  // ftop
    unsigned int v11;  // ftop
    unsigned int v12;  // fc3210
    int v0;  // [bp-0x14]
    int v1;  // [bp-0x10], Other Possible Types: unsigned int
    unsigned int v2;  // [bp-0xc]
    unsigned int v3;  // [bp-0x8]
    unsigned int v4;  // [bp-0x4]

    sub_450f30(v5, v0);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v7 = v6 + 1;
    }
    else
    {
        v3 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v7 = v6 + 1;
    }
    v8 = sub_42e6b0();
    if (*((int *)sub_423fc0()) != v8)
    {
        v9 = ptr[2];
        ptr[1] = v9;
        return v9;
    }
    v10 = v7 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v11 = v10 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v11 = v10 - 1;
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
    v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v13 = v11 + 1;
    }
    else
    {
        v1 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v13 = v11 + 1;
    }
    if (!((char)((((unsigned short)v13 & 7) * 0x800 | (unsigned short)v12 & 0x4700) >> 8) & 1) && v1 <= 1064514355)
    {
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
        [D] PutI(72:F64x8)[t13,0] = t17()
        [D] PutI(136:I8x8)[t13,0] = 0x01()
        [D] PutI(72:F64x8)[t13,1] = t10()
        [D] PutI(136:I8x8)[t13,1] = 0x01()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t34,0] = 0x00()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(72:F64x8)[t57,0] = t58()
        [D] PutI(136:I8x8)[t57,0] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(72:F64x8)[t81,0] = t82()
        [D] PutI(136:I8x8)[t81,0] = 0x01()
        [D] PutI(136:I8x8)[t98,0] = 0x00()
        if (((char)(((v17 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            v1 = v2;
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
LABEL_4344dc:
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
            else
            {
                v1 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
        }
    }
    else if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
        goto LABEL_4344dc;
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
        goto LABEL_4344dc;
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
    v19 = sub_496690();
    ptr[1] = v19;
    return sub_47c200(a0, a1, 0, v19, 1);
}
