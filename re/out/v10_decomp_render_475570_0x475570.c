// render_475570 @ 0x475570 size=1080
typedef struct struct_0 {
    char padding_0[112];
    struct struct_1 *field_70;
} struct_0;

typedef struct struct_3 {
    char padding_0[112];
    unsigned int field_70;
} struct_3;

typedef struct struct_2 {
    char field_0[4];
    unsigned int field_4;
    unsigned int field_8;
} struct_2;

typedef struct struct_1 {
    char padding_0[188];
    unsigned int field_bc;
    unsigned int field_c0;
    unsigned int field_c4;
} struct_1;

unsigned int [3] sub_475570(struct_0 *ptr7, struct_3 *ptr8, unsigned int a2, unsigned int a3, unsigned int *ptr, unsigned int *p)
{
    unsigned int ptr9[50];  // ebx
    unsigned int *i;  // eax
    unsigned int ptr4;  // ebx
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // fc3210
    unsigned int v45;  // ftop
    unsigned short v46;  // ftop
    unsigned short v47;  // ftop
    unsigned int v48;  // fc3210
    char cur[4];  // edi
    unsigned short v49;  // ftop
    struct_2 *ptr6;  // edx
    struct_2 *ptr3;  // ecx
    unsigned int addr[3];  // eax
    unsigned int v32;  // ecx
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v0;  // [bp-0x104]
    unsigned int v1;  // [bp-0x100]
    unsigned int v2;  // [bp-0xfc]
    unsigned int v3;  // [bp-0xf8]
    unsigned int v4;  // [bp-0xf4]
    int v5;  // [bp-0xe4]
    int v6;  // [bp-0xe0]
    int v7;  // [bp-0xdc]
    int v8;  // [bp-0xd8]
    int v9;  // [bp-0xd4], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0xd0]
    unsigned int v11;  // [bp-0xcc]
    unsigned int v12;  // [bp-0xc8]
    unsigned int v13;  // [bp-0xc4]
    unsigned int v14;  // [bp-0xc0]
    unsigned int v15;  // [bp-0xbc]
    unsigned int v16;  // [bp-0xb8]
    unsigned int v17;  // [bp-0xb4]
    unsigned int v18;  // [bp-0xb0]
    unsigned int v19;  // [bp-0xa8]
    int v20;  // [bp-0xa4], Other Possible Types: char, unsigned int
    unsigned int v21;  // [bp-0xa0]
    unsigned int v22;  // [bp-0x9c]
    unsigned int v23;  // [bp-0x64]
    unsigned int v24;  // [bp-0x60]
    unsigned int v25;  // [bp-0x5c]
    unsigned int v26;  // [bp-0x18]
    unsigned int v27;  // [bp-0x14]
    unsigned int v28;  // [bp-0x10]

    ptr9 = ptr7->field_70;
    v12 = ptr8->field_70;
    i = sub_42e6d0(&v20, ptr8, 0, v5, v6, v7, v8);
    cur = &v23;
    for (v32 = 16; v32; i += 1)
    {
        v32 -= 1;
        *((unsigned int *)&cur[0]) = *(i);
        cur += 1;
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
        v18 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v36 = v35 + 1;
    }
    else
    {
        v18 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v36 = v35 + 1;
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
        v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
    else
        v19 = nan;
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
    [D] PutI(72:F64x8)[t51,0] = t52()
    [D] PutI(136:I8x8)[t51,0] = 0x01()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t67,0] = 0x00()
    [D] PutI(72:F64x8)[t78,0] = t81()
    [D] PutI(136:I8x8)[t78,0] = 0x01()
    [D] PutI(72:F64x8)[t91,0] = t92()
    [D] PutI(136:I8x8)[t91,0] = 0x01()
    [D] PutI(72:F64x8)[t105,0] = t108()
    [D] PutI(136:I8x8)[t105,0] = 0x01()
    [D] PutI(72:F64x8)[t118,0] = t119()
    [D] PutI(136:I8x8)[t118,0] = 0x01()
    [D] PutI(72:F64x8)[t130,1] = t131()
    [D] PutI(136:I8x8)[t130,1] = 0x01()
    [D] PutI(136:I8x8)[t130,0] = 0x00()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t156,0] = 0x00()
    [D] PutI(72:F64x8)[t167,0] = t170()
    [D] PutI(136:I8x8)[t167,0] = 0x01()
    [D] PutI(72:F64x8)[t180,0] = t181()
    [D] PutI(136:I8x8)[t180,0] = 0x01()
    v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(72:F64x8)[t206,0] = t207()
    [D] PutI(136:I8x8)[t206,0] = 0x01()
    [D] PutI(72:F64x8)[t220,0] = t223()
    [D] PutI(136:I8x8)[t220,0] = 0x01()
    [D] PutI(72:F64x8)[t233,0] = t234()
    [D] PutI(136:I8x8)[t233,0] = 0x01()
    [D] PutI(72:F64x8)[t245,1] = t246()
    [D] PutI(136:I8x8)[t245,1] = 0x01()
    [D] PutI(136:I8x8)[t245,0] = 0x00()
    [D] PutI(72:F64x8)[t267,0] = t270()
    [D] PutI(136:I8x8)[t267,0] = 0x01()
    [D] PutI(72:F64x8)[t280,0] = t281()
    [D] PutI(136:I8x8)[t280,0] = 0x01()
    [D] PutI(72:F64x8)[t292,1] = t293()
    [D] PutI(136:I8x8)[t292,1] = 0x01()
    [D] PutI(136:I8x8)[t292,0] = 0x00()
    [D] PutI(72:F64x8)[t314,0] = t317()
    [D] PutI(136:I8x8)[t314,0] = 0x01()
    [D] PutI(72:F64x8)[t327,0] = t328()
    [D] PutI(136:I8x8)[t327,0] = 0x01()
    [D] PutI(72:F64x8)[t341,0] = t344()
    [D] PutI(136:I8x8)[t341,0] = 0x01()
    [D] PutI(72:F64x8)[t354,0] = t355()
    [D] PutI(136:I8x8)[t354,0] = 0x01()
    [D] PutI(72:F64x8)[t366,1] = t367()
    [D] PutI(136:I8x8)[t366,1] = 0x01()
    [D] PutI(136:I8x8)[t366,0] = 0x00()
    [D] PutI(72:F64x8)[t388,0] = t391()
    [D] PutI(136:I8x8)[t388,0] = 0x01()
    [D] PutI(72:F64x8)[t401,0] = t402()
    [D] PutI(136:I8x8)[t401,0] = 0x01()
    [D] PutI(72:F64x8)[t413,1] = t414()
    [D] PutI(136:I8x8)[t413,1] = 0x01()
    [D] PutI(136:I8x8)[t413,0] = 0x00()
    [D] PutI(72:F64x8)[t435,0] = t438()
    [D] PutI(136:I8x8)[t435,0] = 0x01()
    [D] PutI(72:F64x8)[t448,0] = t449()
    [D] PutI(136:I8x8)[t448,0] = 0x01()
    [D] PutI(72:F64x8)[t462,0] = t465()
    [D] PutI(136:I8x8)[t462,0] = 0x01()
    [D] PutI(72:F64x8)[t475,0] = t476()
    [D] PutI(136:I8x8)[t475,0] = 0x01()
    ptr4 = &ptr9[47];
    [D] PutI(72:F64x8)[t492,1] = t493()
    [D] PutI(136:I8x8)[t492,1] = 0x01()
    [D] PutI(136:I8x8)[t492,0] = 0x00()
    [D] PutI(72:F64x8)[t514,0] = t517()
    [D] PutI(136:I8x8)[t514,0] = 0x01()
    [D] PutI(72:F64x8)[t527,0] = t528()
    [D] PutI(136:I8x8)[t527,0] = 0x01()
    v20 = ptr9[47];
    [D] PutI(72:F64x8)[t543,1] = t544()
    [D] PutI(136:I8x8)[t543,1] = 0x01()
    [D] PutI(136:I8x8)[t543,0] = 0x00()
    v21 = *((int *)(ptr4 + 4));
    v22 = *((int *)(ptr4 + 8));
    [D] PutI(72:F64x8)[t575,0] = t579()
    [D] PutI(136:I8x8)[t575,0] = 0x01()
    [D] PutI(72:F64x8)[t575,2] = t572()
    [D] PutI(136:I8x8)[t575,2] = 0x01()
    [D] PutI(72:F64x8)[t592,0] = t593()
    [D] PutI(136:I8x8)[t592,0] = 0x01()
    *((int *)&v9) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t610,0] = 0x00()
    [D] PutI(72:F64x8)[t621,0] = t622()
    [D] PutI(136:I8x8)[t621,0] = 0x01()
    *((int *)&(&v9)[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t639,0] = 0x00()
    [D] PutI(72:F64x8)[t650,0] = t651()
    [D] PutI(136:I8x8)[t650,0] = 0x01()
    *((int *)&(&v9)[8]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t668,0] = 0x00()
    [D] PutI(72:F64x8)[t679,0] = t682()
    [D] PutI(136:I8x8)[t679,0] = 0x01()
    [D] PutI(72:F64x8)[t692,0] = t693()
    [D] PutI(136:I8x8)[t692,0] = 0x01()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t722,0] = 0x00()
    v41 = v38 + 1;
    if (((char)((((unsigned short)v41 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 841731190) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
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
            v44 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 841731190) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            v45 = v43 + 1;
        }
        else
        {
            v44 = CmpF(nan, 841731190) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            v45 = v43 + 1;
        }
        if (((char)((((unsigned short)v45 & 7) * 0x800 | (unsigned short)v44 & 0x4700) >> 8) & 1))
        {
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
                v48 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 841731190) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t9,0] = 0x00()
                v49 = v47 + 1;
            }
            else
            {
                v48 = CmpF(nan, 841731190) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t9,0] = 0x00()
                v49 = v47 + 1;
            }
            if (((char)(((v49 & 7) * 0x800 | (unsigned short)v48 & 0x4700) >> 8) & 1))
                return p;
        }
    }
    if (a3)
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
        [D] PutI(72:F64x8)[t21,1] = t22()
        [D] PutI(136:I8x8)[t21,1] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        ptr6 = &v20;
        [D] PutI(72:F64x8)[t47,0] = t48()
        [D] PutI(136:I8x8)[t47,0] = 0x01()
        [D] PutI(72:F64x8)[t59,0] = t60()
        [D] PutI(136:I8x8)[t59,0] = 0x01()
        [D] PutI(72:F64x8)[t71,0] = t74()
        [D] PutI(136:I8x8)[t71,0] = 0x01()
        [D] PutI(72:F64x8)[t84,0] = t85()
        [D] PutI(136:I8x8)[t84,0] = 0x01()
        v20 = *((unsigned int *)&v9);
        [D] PutI(72:F64x8)[t98,0] = t99()
        [D] PutI(136:I8x8)[t98,0] = 0x01()
        [D] PutI(72:F64x8)[t108,1] = t109()
        [D] PutI(136:I8x8)[t108,1] = 0x01()
        [D] PutI(136:I8x8)[t108,0] = 0x00()
        v21 = *((unsigned int *)(&v9 + 4));
        v22 = *((unsigned int *)(&v9 + 8));
        [D] PutI(72:F64x8)[t142,0] = t145()
        [D] PutI(136:I8x8)[t142,0] = 0x01()
        [D] PutI(72:F64x8)[t153,0] = t154()
        [D] PutI(136:I8x8)[t153,0] = 0x01()
        v20 = (int)_INSERT(v20 CONCAT 0, 0, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
        [D] PutI(136:I8x8)[t176,0] = 0x00()
        [D] PutI(72:F64x8)[t187,0] = t190()
        [D] PutI(136:I8x8)[t187,0] = 0x01()
        [D] PutI(72:F64x8)[t198,0] = t199()
        [D] PutI(136:I8x8)[t198,0] = 0x01()
        *((int *)&(&v20)[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t221,0] = 0x00()
        [D] PutI(72:F64x8)[t232,0] = t233()
        [D] PutI(136:I8x8)[t232,0] = 0x01()
        *((int *)&(&v20)[8]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t250,0] = 0x00()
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
        v20 = (int)_INSERT(v20 CONCAT 0, 0, v23);
        [D] PutI(72:F64x8)[t42,1] = t43()
        [D] PutI(136:I8x8)[t42,1] = 0x01()
        [D] PutI(136:I8x8)[t42,0] = 0x00()
        *((unsigned int *)&(&v20)[4]) = v24;
        *((unsigned int *)&(&v20)[8]) = v25;
        [D] PutI(72:F64x8)[t70,0] = t71()
        [D] PutI(136:I8x8)[t70,0] = 0x01()
        [D] PutI(72:F64x8)[t82,0] = t83()
        [D] PutI(136:I8x8)[t82,0] = 0x01()
        [D] PutI(72:F64x8)[t94,0] = t97()
        [D] PutI(136:I8x8)[t94,0] = 0x01()
        [D] PutI(72:F64x8)[t107,0] = t108()
        [D] PutI(136:I8x8)[t107,0] = 0x01()
        [D] PutI(72:F64x8)[t121,0] = t124()
        [D] PutI(136:I8x8)[t121,0] = 0x01()
        [D] PutI(72:F64x8)[t134,0] = t135()
        [D] PutI(136:I8x8)[t134,0] = 0x01()
        [D] PutI(72:F64x8)[t149,1] = t150()
        [D] PutI(136:I8x8)[t149,1] = 0x01()
        [D] PutI(136:I8x8)[t149,0] = 0x00()
        [D] PutI(72:F64x8)[t171,0] = t174()
        [D] PutI(136:I8x8)[t171,0] = 0x01()
        [D] PutI(72:F64x8)[t184,0] = t185()
        [D] PutI(136:I8x8)[t184,0] = 0x01()
        ptr6 = &v9;
        [D] PutI(72:F64x8)[t200,1] = t201()
        [D] PutI(136:I8x8)[t200,1] = 0x01()
        [D] PutI(136:I8x8)[t200,0] = 0x00()
        [D] PutI(72:F64x8)[t220,1] = t221()
        [D] PutI(136:I8x8)[t220,1] = 0x01()
        [D] PutI(136:I8x8)[t220,0] = 0x00()
        [D] PutI(72:F64x8)[t242,0] = t243()
        [D] PutI(136:I8x8)[t242,0] = 0x01()
        v9 = *((unsigned int *)&v20);
        [D] PutI(72:F64x8)[t258,0] = t259()
        [D] PutI(136:I8x8)[t258,0] = 0x01()
        v10 = *((unsigned int *)(&v20 + 4));
        [D] PutI(72:F64x8)[t276,0] = t277()
        [D] PutI(136:I8x8)[t276,0] = 0x01()
        [D] PutI(72:F64x8)[t288,0] = t291()
        [D] PutI(136:I8x8)[t288,0] = 0x01()
        [D] PutI(72:F64x8)[t299,0] = t300()
        [D] PutI(136:I8x8)[t299,0] = 0x01()
        v11 = *((unsigned int *)(&v20 + 8));
        v9 = (int)_INSERT(v9 CONCAT 0, 0, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
        [D] PutI(136:I8x8)[t328,0] = 0x00()
        [D] PutI(72:F64x8)[t339,0] = t342()
        [D] PutI(136:I8x8)[t339,0] = 0x01()
        [D] PutI(72:F64x8)[t350,0] = t351()
        [D] PutI(136:I8x8)[t350,0] = 0x01()
        *((int *)&(&v9)[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t373,0] = 0x00()
        [D] PutI(72:F64x8)[t384,0] = t385()
        [D] PutI(136:I8x8)[t384,0] = 0x01()
        *((int *)&(&v9)[8]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t402,0] = 0x00()
    }
    ptr3 = ptr6;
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
    [D] PutI(72:F64x8)[t44,1] = t45()
    [D] PutI(136:I8x8)[t44,1] = 0x01()
    [D] PutI(136:I8x8)[t44,0] = 0x00()
    v15 = (unsigned int)ptr6->field_0;
    v16 = ptr3->field_4;
    v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t77,0] = 0x00()
    [D] PutI(72:F64x8)[t88,0] = t91()
    [D] PutI(136:I8x8)[t88,0] = 0x01()
    [D] PutI(72:F64x8)[t101,0] = t102()
    [D] PutI(136:I8x8)[t101,0] = 0x01()
    [D] PutI(72:F64x8)[t115,0] = t118()
    [D] PutI(136:I8x8)[t115,0] = 0x01()
    [D] PutI(72:F64x8)[t128,0] = t129()
    [D] PutI(136:I8x8)[t128,0] = 0x01()
    v17 = ptr3->field_8;
    [D] PutI(72:F64x8)[t146,1] = t147()
    [D] PutI(136:I8x8)[t146,1] = 0x01()
    [D] PutI(136:I8x8)[t146,0] = 0x00()
    v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t172,0] = 0x00()
    [D] PutI(72:F64x8)[t183,0] = t186()
    [D] PutI(136:I8x8)[t183,0] = 0x01()
    [D] PutI(72:F64x8)[t196,0] = t197()
    [D] PutI(136:I8x8)[t196,0] = 0x01()
    [D] PutI(72:F64x8)[t210,0] = t213()
    [D] PutI(136:I8x8)[t210,0] = 0x01()
    [D] PutI(72:F64x8)[t223,0] = t224()
    [D] PutI(136:I8x8)[t223,0] = 0x01()
    [D] PutI(72:F64x8)[t243,1] = t244()
    [D] PutI(136:I8x8)[t243,1] = 0x01()
    [D] PutI(136:I8x8)[t243,0] = 0x00()
    v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t269,0] = 0x00()
    v4 = v13;
    v3 = v12;
    v2 = v17;
    v1 = v16;
    v0 = v15;
    sub_451740();
    v20 = *(ptr);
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
    v21 = ptr[1];
    v22 = ptr[2];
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
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        v9 = nan;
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
        v10 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        v10 = nan;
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
        v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        v11 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    *(ptr) = v9;
    ptr[1] = v10;
    ptr[2] = v11;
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
    [D] PutI(72:F64x8)[t29,1] = t30()
    [D] PutI(136:I8x8)[t29,1] = 0x01()
    [D] PutI(136:I8x8)[t29,0] = 0x00()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t55,0] = 0x00()
    [D] PutI(72:F64x8)[t66,0] = t69()
    [D] PutI(136:I8x8)[t66,0] = 0x01()
    [D] PutI(72:F64x8)[t79,0] = t80()
    [D] PutI(136:I8x8)[t79,0] = 0x01()
    [D] PutI(72:F64x8)[t93,0] = t96()
    [D] PutI(136:I8x8)[t93,0] = 0x01()
    [D] PutI(72:F64x8)[t106,0] = t107()
    [D] PutI(136:I8x8)[t106,0] = 0x01()
    [D] PutI(72:F64x8)[t118,1] = t119()
    [D] PutI(136:I8x8)[t118,1] = 0x01()
    [D] PutI(136:I8x8)[t118,0] = 0x00()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t144,0] = 0x00()
    [D] PutI(72:F64x8)[t155,0] = t158()
    [D] PutI(136:I8x8)[t155,0] = 0x01()
    [D] PutI(72:F64x8)[t168,0] = t169()
    [D] PutI(136:I8x8)[t168,0] = 0x01()
    [D] PutI(72:F64x8)[t182,0] = t185()
    [D] PutI(136:I8x8)[t182,0] = 0x01()
    [D] PutI(72:F64x8)[t195,0] = t196()
    [D] PutI(136:I8x8)[t195,0] = 0x01()
    [D] PutI(72:F64x8)[t211,1] = t212()
    [D] PutI(136:I8x8)[t211,1] = 0x01()
    [D] PutI(136:I8x8)[t211,0] = 0x00()
    v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t237,0] = 0x00()
    v26 = v20;
    v27 = v21;
    v28 = v22;
    addr = sub_45f830();
    v26 = addr[0];
    v27 = addr[1];
    v28 = addr[2];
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
        p[1] = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        p[1] = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    p[2] = 0;
    *(p) = 0;
    return p;
}
