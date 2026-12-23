// ai_412030 @ 0x412030 size=996
unsigned int * sub_412030(unsigned int *ptr4, unsigned int *ptr, int a2, unsigned int *addr)
{
    int i;  // ebp
    unsigned int v12;  // edi
    int v18;  // eax
    unsigned int v19;  // ftop
    unsigned int v20;  // ftop
    unsigned int v21[3];  // esi
    unsigned int v22;  // ftop
    int v23;  // eax
    unsigned int v24;  // ftop
    unsigned int v25;  // ftop
    int v26;  // eax
    unsigned int v27;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // eax
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    int v32;  // eax
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    int v35;  // eax
    int v36;  // eax
    unsigned int v37;  // ftop
    int v38;  // eax
    unsigned int v39;  // ecx
    int v40;  // eax
    unsigned int v41;  // ftop
    int v42;  // eax
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int j;  // eax
    int cur;  // ebx
    unsigned int v47[3];  // esi
    unsigned int off;  // eax
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v13;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int v67;  // ftop
    unsigned int v14;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // ftop
    unsigned int v70;  // fc3210
    unsigned int p[3];  // ecx
    int v15;  // esi
    unsigned int v16;  // ftop
    unsigned int v17;  // ftop
    unsigned long v0;  // [bp-0x4c]
    unsigned int v1[3];  // [bp-0x2c], Other Possible Types: unsigned int, int
    unsigned int v2[3];  // [bp-0x28], Other Possible Types: unsigned int
    unsigned int v3;  // [bp-0x24]
    unsigned int v4;  // [bp-0x20]
    unsigned int v5;  // [bp-0x1c]
    unsigned int v6;  // [bp-0x18]
    unsigned int v7;  // [bp-0x14]
    unsigned int v8;  // [bp-0x10]
    unsigned int v9;  // [bp-0xc]
    int v10;  // [bp-0x4]

    i = 0;
    v12 = 1;
    *(ptr) = *(ptr4);
    ptr[1] = ptr4[1];
    ptr[2] = ptr4[2];
    v10 = a2 - 1;
    do
    {
        cur = i + 1;
        v13 = v22 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v14 = v13 - 1;
            [D] PutI(72:F64x8)[t5,0] = t8()
            [D] PutI(136:I8x8)[t5,0] = 0x01()
        }
        else
        {
            v14 = v13 - 1;
            [D] PutI(72:F64x8)[t5,0] = t8()
            [D] PutI(136:I8x8)[t5,0] = 0x01()
        }
        v1 = &ptr4[3 * i];
        v15 = sub_496690();
        v16 = v14 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v17 = v16 - 1;
            [D] PutI(72:F64x8)[t5,0] = t8()
            [D] PutI(136:I8x8)[t5,0] = 0x01()
        }
        else
        {
            v17 = v16 - 1;
            [D] PutI(72:F64x8)[t5,0] = t8()
            [D] PutI(136:I8x8)[t5,0] = 0x01()
        }
        v2 = &ptr4[3 * cur];
        v18 = sub_496690();
        if (v15 < v18)
        {
            v19 = v17 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v20 = v19 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v20 = v19 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            v1 = sub_496690();
            v21 = &v2[1];
            v22 = v20 - 1;
            [D] PutI(72:F64x8)[t13,0] = t16()
            [D] PutI(136:I8x8)[t13,0] = 0x01()
            v23 = sub_496690();
            v3 = (v1 < v23 ? 1 : (v1 <= v23 ? 6 : 4));
        }
        else if (v15 > v18)
        {
            v24 = v17 - 1;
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
            v1 = sub_496690();
            v21 = &v2[1];
            v22 = v25 - 1;
            [D] PutI(72:F64x8)[t13,0] = t16()
            [D] PutI(136:I8x8)[t13,0] = 0x01()
            v26 = sub_496690();
            v3 = (v1 < v26 ? 2 : (v1 <= v26 ? 7 : 5));
        }
        else
        {
            v21 = &v2[1];
            v27 = v17 - 1;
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
            v22 = v28 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
            v1 = sub_496690();
            v3 = 0;
            if (v1 >= sub_496690())
                v3 = 3;
        }
        if ((v2[2] & 2147483647) || (v29 = 1, cur + 1 >= a2))
            v29 = 0;
        if (v29)
        {
            do
            {
                v30 = v22 - 1;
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
                v32 = sub_496690();
                v33 = v31 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v34 = v33 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v34 = v33 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                v1 = v32;
                v35 = sub_496690();
                if (v1 > v35)
                {
                    [D] PutI(72:F64x8)[t2,0] = t5()
                    [D] PutI(136:I8x8)[t2,0] = 0x01()
                    v36 = sub_496690();
                    v37 = v34 - 2;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v22 = v37 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v22 = v37 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    v1 = v36;
                    v38 = sub_496690();
                    if (v1 < v38)
                    {
                        v39 = 1;
                    }
                    else
                    {
                        v39 = 4;
                        if (v1 <= v38)
                            v39 = 6;
                    }
                }
                else if (v1 < v35)
                {
                    [D] PutI(72:F64x8)[t2,0] = t5()
                    [D] PutI(136:I8x8)[t2,0] = 0x01()
                    v40 = sub_496690();
                    v41 = v34 - 2;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v22 = v41 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v22 = v41 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    v1 = v40;
                    v42 = sub_496690();
                    if (v1 < v42)
                    {
                        v39 = 2;
                    }
                    else
                    {
                        v39 = 5;
                        if (v1 <= v42)
                            v39 = 7;
                    }
                }
                else
                {
                    v43 = v34 - 1;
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
                    v22 = v44 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                    v1 = sub_496690();
                    v39 = (unsigned int)((v1 > sub_496690()) + 1) & 3;
                }
                if ((v21[1] & 2147483647) || (j = 1, !sub_410a00(&v3, v39)))
                    j = 0;
                if (j)
                {
                    v21 += 1;
                    cur += 1;
                }
                if (cur + 1 >= a2)
                    j = 0;
            } while (j);
        }
        v9 = i < cur;
        if (v9)
        {
            v47 = &ptr4[3 * cur + 2];
            while (true)
            {
                if (i - cur == 4294967295 || v47[0] == 0x3f800000 || v47[0] == 0x40000000)
                    continue;
                off = i * 3;
                v49 = v22 - 1;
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
                v51 = v50 - 1;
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
                v7 = ptr4[1 + off];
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
                v8 = ptr4[off];
                [D] PutI(72:F64x8)[t23,0] = t27()
                [D] PutI(136:I8x8)[t23,0] = 0x01()
                [D] PutI(72:F64x8)[t23,1] = t20()
                [D] PutI(136:I8x8)[t23,1] = 0x01()
                [D] PutI(72:F64x8)[t40,0] = t41()
                [D] PutI(136:I8x8)[t40,0] = 0x01()
                [D] PutI(72:F64x8)[t55,0] = t59()
                [D] PutI(136:I8x8)[t55,0] = 0x01()
                [D] PutI(72:F64x8)[t55,1] = t52()
                [D] PutI(136:I8x8)[t55,1] = 0x01()
                v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t76,0] = 0x00()
                v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t91,0] = 0x00()
                [D] PutI(72:F64x8)[t102,0] = t105()
                [D] PutI(136:I8x8)[t102,0] = 0x01()
                [D] PutI(72:F64x8)[t115,0] = t116()
                [D] PutI(136:I8x8)[t115,0] = 0x01()
                [D] PutI(72:F64x8)[t129,0] = t132()
                [D] PutI(136:I8x8)[t129,0] = 0x01()
                [D] PutI(72:F64x8)[t142,0] = t143()
                [D] PutI(136:I8x8)[t142,0] = 0x01()
                [D] PutI(72:F64x8)[t154,1] = t155()
                [D] PutI(136:I8x8)[t154,1] = 0x01()
                [D] PutI(136:I8x8)[t154,0] = 0x00()
                v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t192,0] = 0x00()
                v54 = v52 + 2;
                if (!((char)((((unsigned short)v54 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 3100751639) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) && v4 < 953267991)
                {
                    v4 = 0x3f800000;
                }
                else
                {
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
                        [D] PutI(136:I8x8)[t4,0] = 0x00()
                        v57 = v56 + 1;
                    }
                    else
                    {
                        [D] PutI(136:I8x8)[t4,0] = 0x00()
                        v57 = v56 + 1;
                    }
                    sub_4529a0();
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v54 = v57 + 1;
                    }
                    else
                    {
                        v4 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v54 = v57 + 1;
                    }
                }
                v58 = v54 - 1;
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                v60 = v59 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v61 = v60 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v61 = v60 - 1;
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
                v62 = v61 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v63 = v62 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v63 = v62 - 1;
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
                [D] PutI(72:F64x8)[t19,2] = t16()
                [D] PutI(136:I8x8)[t19,2] = 0x01()
                v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t40,0] = 0x00()
                [D] PutI(72:F64x8)[t49,0] = t50()
                [D] PutI(136:I8x8)[t49,0] = 0x01()
                [D] PutI(72:F64x8)[t64,0] = t68()
                [D] PutI(136:I8x8)[t64,0] = 0x01()
                [D] PutI(72:F64x8)[t64,1] = t61()
                [D] PutI(136:I8x8)[t64,1] = 0x01()
                [D] PutI(72:F64x8)[t79,0] = t80()
                [D] PutI(136:I8x8)[t79,0] = 0x01()
                v2 = 0;
                [D] PutI(72:F64x8)[t96,0] = t100()
                [D] PutI(136:I8x8)[t96,0] = 0x01()
                [D] PutI(72:F64x8)[t96,1] = t93()
                [D] PutI(136:I8x8)[t96,1] = 0x01()
                v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t117,0] = 0x00()
                v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t132,0] = 0x00()
                v22 = v63 + 3;
                if (v1 <= 0)
                    continue;
                v64 = v22 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v65 = v64 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v65 = v64 - 1;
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
                v66 = v65 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v67 = v66 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v67 = v66 - 1;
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
                [D] PutI(72:F64x8)[t20,0] = t24()
                [D] PutI(136:I8x8)[t20,0] = 0x01()
                [D] PutI(72:F64x8)[t20,1] = t17()
                [D] PutI(136:I8x8)[t20,1] = 0x01()
                v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t41,0] = 0x00()
                v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t56,0] = 0x00()
                [D] PutI(72:F64x8)[t67,0] = t70()
                [D] PutI(136:I8x8)[t67,0] = 0x01()
                [D] PutI(72:F64x8)[t80,0] = t83()
                [D] PutI(136:I8x8)[t80,0] = 0x01()
                [D] PutI(72:F64x8)[t94,0] = t98()
                [D] PutI(136:I8x8)[t94,0] = 0x01()
                [D] PutI(72:F64x8)[t94,1] = t91()
                [D] PutI(136:I8x8)[t94,1] = 0x01()
                [D] PutI(136:I8x8)[t112,0] = 0x00()
                v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t122,0] = 0x00()
                v22 = v67 + 2;
                if (sub_48e280())
                {
                    v47 += 1;
                    cur -= 1;
                    goto LABEL_4123e8;
                }
                v68 = v22 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v69 = v68 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v69 = v68 - 1;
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
                v70 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v1) * 0x100 & 0x4500 : CmpF(nan, v1) * 0x100 & 0x4500);
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v22 = v69 + 1;
                }
                else
                {
                    v2 = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v22 = v69 + 1;
                }
                if (((char)((((unsigned short)v22 & 7) * 0x800 | (unsigned short)v70 & 0x4700) >> 8) & 1))
                    continue;
                v9 = 0;
                p = &ptr[3 * v12];
                v12 += 1;
                p[0] = v47[2];
                p[1] = v47[1];
                p[2] = v47[0];
                i = cur;
LABEL_4123e8:
                if (!v9)
                    break;
            }
        }
    } while (i < v10);
    *(addr) = v12;
    return addr;
}
