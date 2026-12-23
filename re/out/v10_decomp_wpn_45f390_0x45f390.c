// wpn_45f390 @ 0x45f390 size=1184
typedef struct struct_0 {
    char field_0[4];
    unsigned int field_4;
    unsigned int field_8;
} struct_0;

unsigned int sub_45f390(int a0, unsigned int *a1, unsigned int a2, int *a3, int a4)
{
    struct_0 *cur;  // edi
    int v31[3];  // esi
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // fc3210
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // fc3210
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    int v49;  // ebp
    int i;  // ebx
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // fc3210
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v32;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // fc3210
    unsigned int ptr[27];  // esi
    unsigned int idx7[3];  // ecx
    unsigned int p[27];  // edx
    unsigned int addr[27];  // edx
    unsigned int idx5[3];  // eax
    int v33[3];  // esi
    unsigned int ptr4[27];  // esi
    unsigned int ptr5[27];  // esi
    unsigned int ptr6[27];  // edx
    unsigned int idx10[3];  // ecx
    unsigned int ptr7[27];  // edx
    unsigned int ptr8[27];  // esi
    unsigned int off[3];  // eax
    unsigned int ptr9[3];  // eax
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // fc3210
    int v0;  // [bp-0xd4]
    int v1;  // [bp-0xd0]
    int v2;  // [bp-0xcc]
    int v3;  // [bp-0xc8]
    unsigned int v4;  // [bp-0xc4]
    char v5;  // [bp-0xc0], Other Possible Types: int, unsigned int
    unsigned int v6;  // [bp-0xbc]
    unsigned int v7;  // [bp-0xb8]
    unsigned int v8;  // [bp-0xb4]
    unsigned int v9;  // [bp-0xb0]
    unsigned int v10;  // [bp-0xac]
    int v11;  // [bp-0xa8]
    unsigned int v12;  // [bp-0xa4]
    unsigned int v13;  // [bp-0xa0]
    unsigned int v14;  // [bp-0x9c]
    unsigned int v15;  // [bp-0x98]
    unsigned int v16;  // [bp-0x94]
    unsigned int v17;  // [bp-0x90]
    unsigned int v18;  // [bp-0x8c]
    unsigned int v19;  // [bp-0x88]
    unsigned int v20;  // [bp-0x84]
    char v21;  // [bp-0x80]
    char v22;  // [bp-0x7c]
    unsigned int v23;  // [bp-0x78]
    unsigned int v24;  // [bp-0x74]
    unsigned int v25;  // [bp-0x70]
    unsigned int v26;  // [bp-0x6c]
    unsigned int v27;  // [bp-0x68]
    unsigned int v28;  // [bp-0x64]
    char v29;  // [bp-0x60]

    sub_452740(&v29, a3, a4, a0 + 24, v0, v1, v2, v3);
    v11 = 0;
    if (a4 <= 0)
        return 0;
    cur = &v29;
    v31 = a3;
    while (true)
    {
        v33 = v31;
        ptr9 = sub_471bb0(&v5, v33[0], v33[1], v33[2], a0);
        v8 = ptr9[0];
        v9 = ptr9[1];
        v10 = ptr9[2];
        v35 = v32 - 1;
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
        v37 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 841731190) * 0x100 & 0x4500 : CmpF(nan, 841731190) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v32 = v36 + 1;
        }
        else
        {
            v4 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v32 = v36 + 1;
        }
        if (((char)((((unsigned short)v32 & 7) * 0x800 | (unsigned short)v37 & 0x4700) >> 8) & 1))
        {
            v38 = v32 - 1;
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
                v40 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 841731190) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t9,0] = 0x00()
                v32 = v39 + 1;
            }
            else
            {
                v40 = CmpF(nan, 841731190) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t9,0] = 0x00()
                v32 = v39 + 1;
            }
            if (((char)((((unsigned short)v32 & 7) * 0x800 | (unsigned short)v40 & 0x4700) >> 8) & 1))
            {
                v41 = v32 - 1;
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
                    v43 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 841731190) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                    v32 = v42 + 1;
                }
                else
                {
                    v43 = CmpF(nan, 841731190) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                    v32 = v42 + 1;
                }
                if (((char)((((unsigned short)v32 & 7) * 0x800 | (unsigned short)v43 & 0x4700) >> 8) & 1))
                    goto LABEL_45f61e;
            }
        }
        v44 = v32 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v45 = v44 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v45 = v44 - 1;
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
        [D] PutI(72:F64x8)[t75,1] = t76()
        [D] PutI(136:I8x8)[t75,1] = 0x01()
        [D] PutI(136:I8x8)[t75,0] = 0x00()
        [D] PutI(72:F64x8)[t97,0] = t100()
        [D] PutI(136:I8x8)[t97,0] = 0x01()
        [D] PutI(72:F64x8)[t110,0] = t111()
        [D] PutI(136:I8x8)[t110,0] = 0x01()
        [D] PutI(72:F64x8)[t125,0] = t129()
        [D] PutI(136:I8x8)[t125,0] = 0x01()
        [D] PutI(72:F64x8)[t125,1] = t122()
        [D] PutI(136:I8x8)[t125,1] = 0x01()
        [D] PutI(72:F64x8)[t142,0] = t143()
        [D] PutI(136:I8x8)[t142,0] = 0x01()
        v23 = (unsigned int)cur->field_0;
        [D] PutI(72:F64x8)[t157,0] = t160()
        [D] PutI(136:I8x8)[t157,0] = 0x01()
        [D] PutI(72:F64x8)[t170,0] = t171()
        [D] PutI(136:I8x8)[t170,0] = 0x01()
        [D] PutI(72:F64x8)[t185,0] = t189()
        [D] PutI(136:I8x8)[t185,0] = 0x01()
        [D] PutI(72:F64x8)[t185,1] = t182()
        [D] PutI(136:I8x8)[t185,1] = 0x01()
        [D] PutI(72:F64x8)[t200,0] = t201()
        [D] PutI(136:I8x8)[t200,0] = 0x01()
        v24 = cur->field_4;
        v25 = cur->field_8;
        [D] PutI(72:F64x8)[t219,0] = t223()
        [D] PutI(136:I8x8)[t219,0] = 0x01()
        [D] PutI(72:F64x8)[t219,2] = t216()
        [D] PutI(136:I8x8)[t219,2] = 0x01()
        [D] PutI(72:F64x8)[t236,0] = t237()
        [D] PutI(136:I8x8)[t236,0] = 0x01()
        [D] PutI(72:F64x8)[t251,0] = t255()
        [D] PutI(136:I8x8)[t251,0] = 0x01()
        [D] PutI(72:F64x8)[t251,1] = t248()
        [D] PutI(136:I8x8)[t251,1] = 0x01()
        [D] PutI(72:F64x8)[t268,0] = t269()
        [D] PutI(136:I8x8)[t268,0] = 0x01()
        [D] PutI(72:F64x8)[t283,0] = t287()
        [D] PutI(136:I8x8)[t283,0] = 0x01()
        [D] PutI(72:F64x8)[t283,2] = t280()
        [D] PutI(136:I8x8)[t283,2] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t304,0] = 0x00()
        v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t319,0] = 0x00()
        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t334,0] = 0x00()
        [D] PutI(72:F64x8)[t345,0] = t348()
        [D] PutI(136:I8x8)[t345,0] = 0x01()
        [D] PutI(72:F64x8)[t358,0] = t359()
        [D] PutI(136:I8x8)[t358,0] = 0x01()
        v15 = v8;
        [D] PutI(72:F64x8)[t383,0] = t384()
        [D] PutI(136:I8x8)[t383,0] = 0x01()
        [D] PutI(72:F64x8)[t397,0] = t400()
        [D] PutI(136:I8x8)[t397,0] = 0x01()
        [D] PutI(72:F64x8)[t410,0] = t411()
        [D] PutI(136:I8x8)[t410,0] = 0x01()
        v16 = v9;
        v17 = v10;
        v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t439,0] = 0x00()
        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t454,0] = 0x00()
        [D] PutI(72:F64x8)[t465,0] = t468()
        [D] PutI(136:I8x8)[t465,0] = 0x01()
        [D] PutI(72:F64x8)[t478,0] = t479()
        [D] PutI(136:I8x8)[t478,0] = 0x01()
        v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t499,0] = 0x00()
        [D] PutI(72:F64x8)[t510,0] = t513()
        [D] PutI(136:I8x8)[t510,0] = 0x01()
        [D] PutI(72:F64x8)[t523,0] = t524()
        [D] PutI(136:I8x8)[t523,0] = 0x01()
        v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t541,0] = 0x00()
        v8 = v15;
        v9 = v16;
        v10 = v17;
        v48 = v47 - -1;
        [D] PutI(72:F64x8)[t570,0] = t573()
        [D] PutI(136:I8x8)[t570,0] = 0x01()
        [D] PutI(72:F64x8)[t583,0] = t584()
        [D] PutI(136:I8x8)[t583,0] = 0x01()
        v12 = (unsigned int)cur->field_0;
        [D] PutI(72:F64x8)[t603,0] = t604()
        [D] PutI(136:I8x8)[t603,0] = 0x01()
        v13 = cur->field_4;
        v14 = cur->field_8;
        v49 = sub_496690();
        i = 0;
        if (v49 >= 0)
        {
            do
            {
                sub_477290(v12, v13, v14, &v21, 0);
                v51 = v48 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v52 = v51 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v52 = v51 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v53 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v13) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v54 = v52 + 1;
                }
                else
                {
                    v53 = CmpF(nan, v13) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v54 = v52 + 1;
                }
                if (!((char)((((unsigned short)v54 & 7) * 0x800 | (unsigned short)v53 & 0x4700) >> 8) & 65))
                {
                    ptr = a1;
                    ptr[0] = 1;
                    ptr[1] = 0;
                    sub_471680(&ptr[2]);
                    v5 = i + 1;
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
                    idx7 = &a3[3 * v11];
                    p = &ptr[18];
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
                        ptr[17] = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                    }
                    else
                    {
                        ptr[17] = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                    }
                    p[0] = idx7[0];
                    p[1] = idx7[1];
                    p[2] = idx7[2];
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
                    v5 = v15;
                    v6 = v16;
                    [D] PutI(72:F64x8)[t39,0] = t40()
                    [D] PutI(136:I8x8)[t39,0] = 0x01()
                    v7 = v17;
                    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t61,0] = 0x00()
                    [D] PutI(72:F64x8)[t72,0] = t75()
                    [D] PutI(136:I8x8)[t72,0] = 0x01()
                    [D] PutI(72:F64x8)[t85,0] = t86()
                    [D] PutI(136:I8x8)[t85,0] = 0x01()
                    addr = &ptr[21];
                    [D] PutI(72:F64x8)[t100,0] = t101()
                    [D] PutI(136:I8x8)[t100,0] = 0x01()
                    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t116,0] = 0x00()
                    [D] PutI(72:F64x8)[t127,0] = t130()
                    [D] PutI(136:I8x8)[t127,0] = 0x01()
                    [D] PutI(72:F64x8)[t140,0] = t141()
                    [D] PutI(136:I8x8)[t140,0] = 0x01()
                    [D] PutI(72:F64x8)[t152,0] = t153()
                    [D] PutI(136:I8x8)[t152,0] = 0x01()
                    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t168,0] = 0x00()
                    [D] PutI(72:F64x8)[t179,0] = t182()
                    [D] PutI(136:I8x8)[t179,0] = 0x01()
                    addr[0] = v5;
                    [D] PutI(136:I8x8)[t200,0] = 0x00()
                    [D] PutI(72:F64x8)[t209,0] = t212()
                    [D] PutI(136:I8x8)[t209,0] = 0x01()
                    addr[1] = v6;
                    [D] PutI(136:I8x8)[t228,0] = 0x00()
                    addr[2] = v7;
                    idx5 = sub_491bf0();
                    ptr4 = &ptr[24];
                    ptr4[0] = idx5[0];
                    ptr4[1] = idx5[1];
                    ptr4[2] = idx5[2];
                    return 1;
                }
                v55 = v54 - 1;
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t29,0] = t33()
                [D] PutI(136:I8x8)[t29,0] = 0x01()
                [D] PutI(72:F64x8)[t29,1] = t26()
                [D] PutI(136:I8x8)[t29,1] = 0x01()
                [D] PutI(72:F64x8)[t46,0] = t47()
                [D] PutI(136:I8x8)[t46,0] = 0x01()
                [D] PutI(72:F64x8)[t60,0] = t63()
                [D] PutI(136:I8x8)[t60,0] = 0x01()
                [D] PutI(72:F64x8)[t71,0] = t72()
                [D] PutI(136:I8x8)[t71,0] = 0x01()
                [D] PutI(72:F64x8)[t86,0] = t90()
                [D] PutI(136:I8x8)[t86,0] = 0x01()
                [D] PutI(72:F64x8)[t86,2] = t83()
                [D] PutI(136:I8x8)[t86,2] = 0x01()
                [D] PutI(72:F64x8)[t103,0] = t104()
                [D] PutI(136:I8x8)[t103,0] = 0x01()
                [D] PutI(72:F64x8)[t118,0] = t122()
                [D] PutI(136:I8x8)[t118,0] = 0x01()
                [D] PutI(72:F64x8)[t118,1] = t115()
                [D] PutI(136:I8x8)[t118,1] = 0x01()
                v26 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t139,0] = 0x00()
                v27 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t154,0] = 0x00()
                [D] PutI(72:F64x8)[t165,0] = t166()
                [D] PutI(136:I8x8)[t165,0] = 0x01()
                i += 1;
                v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t194,0] = 0x00()
                v48 = v58 + 2;
                v12 = v26;
                v13 = v27;
                v14 = v28;
            } while (i <= v49);
        }
        sub_477290(v18, v19, v20, &v22, 0);
        v59 = v48 - 1;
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
            v61 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v19) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v32 = v60 + 1;
        }
        else
        {
            v61 = CmpF(nan, v19) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v32 = v60 + 1;
        }
        if (!((char)((((unsigned short)v32 & 7) * 0x800 | (unsigned short)v61 & 0x4700) >> 8) & 65))
            break;
LABEL_45f61e:
        cur += 1;
        v11 += 1;
        v31 = v33 + 1;
        if (v11 >= a4)
            return 0;
    }
    ptr5 = a1;
    ptr5[0] = 1;
    ptr5[1] = 0;
    sub_471680(&ptr5[2]);
    ptr5[17] = a2;
    ptr6 = &ptr5[18];
    idx10 = &a3[3 * v11];
    ptr6[0] = idx10[0];
    ptr6[1] = idx10[1];
    ptr6[2] = idx10[2];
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
    v5 = v8;
    v6 = v9;
    [D] PutI(72:F64x8)[t42,0] = t43()
    [D] PutI(136:I8x8)[t42,0] = 0x01()
    v7 = v10;
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t64,0] = 0x00()
    [D] PutI(72:F64x8)[t75,0] = t78()
    [D] PutI(136:I8x8)[t75,0] = 0x01()
    [D] PutI(72:F64x8)[t88,0] = t89()
    [D] PutI(136:I8x8)[t88,0] = 0x01()
    ptr7 = &ptr5[21];
    [D] PutI(72:F64x8)[t103,0] = t104()
    [D] PutI(136:I8x8)[t103,0] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t119,0] = 0x00()
    [D] PutI(72:F64x8)[t130,0] = t133()
    [D] PutI(136:I8x8)[t130,0] = 0x01()
    [D] PutI(72:F64x8)[t143,0] = t144()
    [D] PutI(136:I8x8)[t143,0] = 0x01()
    [D] PutI(72:F64x8)[t155,0] = t156()
    [D] PutI(136:I8x8)[t155,0] = 0x01()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t171,0] = 0x00()
    [D] PutI(72:F64x8)[t182,0] = t185()
    [D] PutI(136:I8x8)[t182,0] = 0x01()
    ptr7[0] = v5;
    [D] PutI(136:I8x8)[t203,0] = 0x00()
    [D] PutI(72:F64x8)[t212,0] = t215()
    [D] PutI(136:I8x8)[t212,0] = 0x01()
    ptr7[1] = v6;
    [D] PutI(136:I8x8)[t231,0] = 0x00()
    ptr8 = &ptr5[24];
    ptr7[2] = v7;
    off = sub_491bf0();
    ptr8[0] = off[0];
    ptr8[1] = off[1];
    ptr8[2] = off[2];
    return 1;
}
