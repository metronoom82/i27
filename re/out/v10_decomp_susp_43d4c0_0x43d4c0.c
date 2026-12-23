// susp_43d4c0 @ 0x43d4c0 size=614
typedef struct struct_0 {
    char padding_0[56];
    int field_38;
    char padding_3c[204];
    unsigned int field_108;
    char padding_10c[44];
    unsigned int field_138;
} struct_0;

extern int g_58d860;

unsigned int sub_43d4c0(struct_0 *index, unsigned int *ptr, unsigned int *p, unsigned int a3)
{
    unsigned int v9;  // ebx
    unsigned int v10;  // esi
    unsigned int v11;  // edi
    unsigned int v12;  // eax
    unsigned int v13;  // eax
    unsigned int v14;  // cc_dep1
    unsigned int v15;  // eax
    unsigned int v0;  // [bp-0x38]
    unsigned int flag;  // [bp-0x34]
    unsigned int v2;  // [bp-0x2c]
    unsigned int v3;  // [bp-0x28]
    unsigned int v4;  // [bp-0x24]
    unsigned long v5;  // [bp-0x20], Other Possible Types: unsigned int
    unsigned long v6;  // [bp-0x18], Other Possible Types: unsigned int
    unsigned int v7;  // [bp-0x10], Other Possible Types: unsigned long
    unsigned long v8;  // [bp-0x8]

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
    v4 = v9;
    v3 = v10;
    v2 = v11;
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
    [D] PutI(72:F64x8)[t35,0] = t39()
    [D] PutI(136:I8x8)[t35,0] = 0x01()
    [D] PutI(72:F64x8)[t35,1] = t32()
    [D] PutI(136:I8x8)[t35,1] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t56,0] = 0x00()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t71,0] = 0x00()
    v5 >>= 31;
    v6 = (v6 & 3221225471) >> 30;
    v12 = v5 | v6;
    if (v12 == 3)
        return v12;
    if (v12)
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
        [D] PutI(72:F64x8)[t8,1] = t9()
        [D] PutI(136:I8x8)[t8,1] = 0x01()
        [D] PutI(136:I8x8)[t8,0] = 0x00()
        if (((char)v12 & 2))
        {
            ptr[2] = index->field_108;
            [D] PutI(72:F64x8)[t12,0] = t15()
            [D] PutI(136:I8x8)[t12,0] = 0x01()
            [D] PutI(72:F64x8)[t23,0] = t24()
            [D] PutI(136:I8x8)[t23,0] = 0x01()
            [D] PutI(72:F64x8)[t35,0] = t36()
            [D] PutI(136:I8x8)[t35,0] = 0x01()
            [D] PutI(72:F64x8)[t52,0] = t53()
            [D] PutI(136:I8x8)[t52,0] = 0x01()
            *(ptr) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t68,0] = 0x00()
            [D] PutI(72:F64x8)[t79,0] = t82()
            [D] PutI(136:I8x8)[t79,0] = 0x01()
            [D] PutI(72:F64x8)[t92,0] = t93()
            [D] PutI(136:I8x8)[t92,0] = 0x01()
            [D] PutI(72:F64x8)[t104,1] = t105()
            [D] PutI(136:I8x8)[t104,1] = 0x01()
            [D] PutI(136:I8x8)[t104,0] = 0x00()
            [D] PutI(72:F64x8)[t126,0] = t127()
            [D] PutI(136:I8x8)[t126,0] = 0x01()
            ptr[1] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t144,0] = 0x00()
        }
        else
        {
            [D] PutI(72:F64x8)[t9,0] = t12()
            [D] PutI(136:I8x8)[t9,0] = 0x01()
            p[2] = index->field_108;
            [D] PutI(72:F64x8)[t23,0] = t24()
            [D] PutI(136:I8x8)[t23,0] = 0x01()
            [D] PutI(72:F64x8)[t35,0] = t36()
            [D] PutI(136:I8x8)[t35,0] = 0x01()
            [D] PutI(72:F64x8)[t52,0] = t53()
            [D] PutI(136:I8x8)[t52,0] = 0x01()
            *(p) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t68,0] = 0x00()
            [D] PutI(72:F64x8)[t79,0] = t82()
            [D] PutI(136:I8x8)[t79,0] = 0x01()
            [D] PutI(72:F64x8)[t92,0] = t93()
            [D] PutI(136:I8x8)[t92,0] = 0x01()
            [D] PutI(72:F64x8)[t104,1] = t105()
            [D] PutI(136:I8x8)[t104,1] = 0x01()
            [D] PutI(136:I8x8)[t104,0] = 0x00()
            [D] PutI(72:F64x8)[t126,0] = t127()
            [D] PutI(136:I8x8)[t126,0] = 0x01()
            p[1] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t144,0] = 0x00()
        }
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
    [D] PutI(72:F64x8)[t36,0] = t40()
    [D] PutI(136:I8x8)[t36,0] = 0x01()
    [D] PutI(72:F64x8)[t36,1] = t33()
    [D] PutI(136:I8x8)[t36,1] = 0x01()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t57,0] = 0x00()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t72,0] = 0x00()
    v6 = v7;
    v5 >>= 31;
    v6 = (v6 & 3221225471) >> 30;
    v13 = v5 | v6;
    if (v13 == 3)
        return v13;
    if (v13)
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
        v14 = (char)v13 & 2;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
            if (!v14)
                goto LABEL_43d5ef;
LABEL_43d5d2:
            ptr[2] = index->field_138;
            [D] PutI(72:F64x8)[t12,0] = t15()
            [D] PutI(136:I8x8)[t12,0] = 0x01()
            [D] PutI(72:F64x8)[t23,0] = t24()
            [D] PutI(136:I8x8)[t23,0] = 0x01()
            [D] PutI(72:F64x8)[t35,0] = t36()
            [D] PutI(136:I8x8)[t35,0] = 0x01()
            [D] PutI(72:F64x8)[t52,0] = t53()
            [D] PutI(136:I8x8)[t52,0] = 0x01()
            *(ptr) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t68,0] = 0x00()
            [D] PutI(72:F64x8)[t79,0] = t82()
            [D] PutI(136:I8x8)[t79,0] = 0x01()
            [D] PutI(72:F64x8)[t92,0] = t93()
            [D] PutI(136:I8x8)[t92,0] = 0x01()
            [D] PutI(72:F64x8)[t104,1] = t105()
            [D] PutI(136:I8x8)[t104,1] = 0x01()
            [D] PutI(136:I8x8)[t104,0] = 0x00()
            [D] PutI(72:F64x8)[t126,0] = t127()
            [D] PutI(136:I8x8)[t126,0] = 0x01()
            ptr[1] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t144,0] = 0x00()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
            if (v14)
                goto LABEL_43d5d2;
LABEL_43d5ef:
            [D] PutI(72:F64x8)[t9,0] = t12()
            [D] PutI(136:I8x8)[t9,0] = 0x01()
            p[2] = index->field_138;
            [D] PutI(72:F64x8)[t23,0] = t24()
            [D] PutI(136:I8x8)[t23,0] = 0x01()
            [D] PutI(72:F64x8)[t35,0] = t36()
            [D] PutI(136:I8x8)[t35,0] = 0x01()
            [D] PutI(72:F64x8)[t52,0] = t53()
            [D] PutI(136:I8x8)[t52,0] = 0x01()
            *(p) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t68,0] = 0x00()
            [D] PutI(72:F64x8)[t79,0] = t82()
            [D] PutI(136:I8x8)[t79,0] = 0x01()
            [D] PutI(72:F64x8)[t92,0] = t93()
            [D] PutI(136:I8x8)[t92,0] = 0x01()
            [D] PutI(72:F64x8)[t104,1] = t105()
            [D] PutI(136:I8x8)[t104,1] = 0x01()
            [D] PutI(136:I8x8)[t104,0] = 0x00()
            [D] PutI(72:F64x8)[t126,0] = t127()
            [D] PutI(136:I8x8)[t126,0] = 0x01()
            p[1] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t144,0] = 0x00()
        }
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
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t68,0] = t69()
    [D] PutI(136:I8x8)[t68,0] = 0x01()
    [D] PutI(72:F64x8)[t82,0] = t85()
    [D] PutI(136:I8x8)[t82,0] = 0x01()
    [D] PutI(72:F64x8)[t95,0] = t96()
    [D] PutI(136:I8x8)[t95,0] = 0x01()
    [D] PutI(72:F64x8)[t110,0] = t114()
    [D] PutI(136:I8x8)[t110,0] = 0x01()
    [D] PutI(72:F64x8)[t110,1] = t107()
    [D] PutI(136:I8x8)[t110,1] = 0x01()
    [D] PutI(72:F64x8)[t125,0] = t126()
    [D] PutI(136:I8x8)[t125,0] = 0x01()
    [D] PutI(72:F64x8)[t145,0] = t149()
    [D] PutI(136:I8x8)[t145,0] = 0x01()
    [D] PutI(72:F64x8)[t145,1] = t142()
    [D] PutI(136:I8x8)[t145,1] = 0x01()
    [D] PutI(72:F64x8)[t160,2] = t161()
    [D] PutI(136:I8x8)[t160,2] = 0x01()
    [D] PutI(136:I8x8)[t160,0] = 0x00()
    [D] PutI(72:F64x8)[t180,0] = t181()
    [D] PutI(136:I8x8)[t180,0] = 0x01()
    [D] PutI(72:F64x8)[t194,0] = t197()
    [D] PutI(136:I8x8)[t194,0] = 0x01()
    [D] PutI(72:F64x8)[t208,0] = t212()
    [D] PutI(136:I8x8)[t208,0] = 0x01()
    [D] PutI(72:F64x8)[t208,2] = t205()
    [D] PutI(136:I8x8)[t208,2] = 0x01()
    [D] PutI(72:F64x8)[t225,0] = t226()
    [D] PutI(136:I8x8)[t225,0] = 0x01()
    [D] PutI(72:F64x8)[t240,0] = t244()
    [D] PutI(136:I8x8)[t240,0] = 0x01()
    [D] PutI(72:F64x8)[t240,1] = t237()
    [D] PutI(136:I8x8)[t240,1] = 0x01()
    [D] PutI(72:F64x8)[t255,0] = t256()
    [D] PutI(136:I8x8)[t255,0] = 0x01()
    [D] PutI(72:F64x8)[t269,0] = t273()
    [D] PutI(136:I8x8)[t269,0] = 0x01()
    [D] PutI(72:F64x8)[t269,2] = t266()
    [D] PutI(136:I8x8)[t269,2] = 0x01()
    [D] PutI(72:F64x8)[t284,0] = t285()
    [D] PutI(136:I8x8)[t284,0] = 0x01()
    [D] PutI(72:F64x8)[t299,0] = t303()
    [D] PutI(136:I8x8)[t299,0] = 0x01()
    [D] PutI(72:F64x8)[t299,1] = t296()
    [D] PutI(136:I8x8)[t299,1] = 0x01()
    [D] PutI(72:F64x8)[t314,0] = t315()
    [D] PutI(136:I8x8)[t314,0] = 0x01()
    [D] PutI(72:F64x8)[t328,0] = t332()
    [D] PutI(136:I8x8)[t328,0] = 0x01()
    [D] PutI(72:F64x8)[t328,2] = t325()
    [D] PutI(136:I8x8)[t328,2] = 0x01()
    v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t348,0] = 0x00()
    [D] PutI(72:F64x8)[t357,0] = t360()
    [D] PutI(136:I8x8)[t357,0] = 0x01()
    [D] PutI(72:F64x8)[t368,0] = t369()
    [D] PutI(136:I8x8)[t368,0] = 0x01()
    [D] PutI(72:F64x8)[t383,0] = t387()
    [D] PutI(136:I8x8)[t383,0] = 0x01()
    [D] PutI(72:F64x8)[t383,2] = t380()
    [D] PutI(136:I8x8)[t383,2] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t403,0] = 0x00()
    [D] PutI(72:F64x8)[t410,1] = t411()
    [D] PutI(136:I8x8)[t410,1] = 0x01()
    [D] PutI(72:F64x8)[t429,0] = t432()
    [D] PutI(136:I8x8)[t429,0] = 0x01()
    [D] PutI(72:F64x8)[t442,0] = t443()
    [D] PutI(136:I8x8)[t442,0] = 0x01()
    [D] PutI(72:F64x8)[t457,0] = t461()
    [D] PutI(136:I8x8)[t457,0] = 0x01()
    [D] PutI(72:F64x8)[t457,2] = t454()
    [D] PutI(136:I8x8)[t457,2] = 0x01()
    [D] PutI(72:F64x8)[t472,0] = t473()
    [D] PutI(136:I8x8)[t472,0] = 0x01()
    [D] PutI(72:F64x8)[t487,0] = t491()
    [D] PutI(136:I8x8)[t487,0] = 0x01()
    [D] PutI(72:F64x8)[t487,2] = t484()
    [D] PutI(136:I8x8)[t487,2] = 0x01()
    [D] PutI(72:F64x8)[t502,1] = t503()
    [D] PutI(136:I8x8)[t502,1] = 0x01()
    [D] PutI(136:I8x8)[t502,0] = 0x00()
    [D] PutI(72:F64x8)[t525,0] = t529()
    [D] PutI(136:I8x8)[t525,0] = 0x01()
    [D] PutI(72:F64x8)[t525,1] = t522()
    [D] PutI(136:I8x8)[t525,1] = 0x01()
    [D] PutI(72:F64x8)[t540,0] = t541()
    [D] PutI(136:I8x8)[t540,0] = 0x01()
    [D] PutI(72:F64x8)[t554,0] = t558()
    [D] PutI(136:I8x8)[t554,0] = 0x01()
    [D] PutI(72:F64x8)[t554,1] = t551()
    [D] PutI(136:I8x8)[t554,1] = 0x01()
    [D] PutI(72:F64x8)[t571,0] = t572()
    [D] PutI(136:I8x8)[t571,0] = 0x01()
    flag = 0;
    v0 = a3;
    [D] PutI(72:F64x8)[t590,0] = t591()
    [D] PutI(136:I8x8)[t590,0] = 0x01()
    [D] PutI(72:F64x8)[t604,0] = t608()
    [D] PutI(136:I8x8)[t604,0] = 0x01()
    [D] PutI(72:F64x8)[t604,1] = t601()
    [D] PutI(136:I8x8)[t604,1] = 0x01()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t624,0] = 0x00()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t636,0] = 0x00()
    v15 = sub_44b310();
    if (g_58d860 <= 480)
        return v15;
    flag = 0;
    v0 = a3;
    if (v5 - v8 <= v7 - v6)
        return sub_44b310(index->field_38, v8 + 1, v6, v5 + 1, v7);
    return sub_44b310(index->field_38, v8, v6 + 1, v5, v7 + 1);
}
