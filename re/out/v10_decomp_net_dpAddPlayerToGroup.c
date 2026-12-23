// net_dpAddPlayerToGroup @ 0x461b00 (v1.0 build, image base 0x400000)
extern int g_4dc4d8;
extern char g_4dc4dc;
extern unsigned short g_4dc4e0;
extern char g_573884;
extern char g_57388c;
extern unsigned int g_5e29ec;

unsigned int sub_461b00(void)
{
    unsigned int cur;  // ftop
    int v21;  // edx
    int v22;  // eax
    int v23;  // eax
    int v25;  // eax
    int v26;  // eax
    int v28;  // eax
    unsigned int v29;  // fc3210
    unsigned int v30;  // ftop
    int v13;  // ebx
    int v31;  // eax
    int v35;  // eax
    int v36;  // eax
    int v38;  // eax
    unsigned int v39;  // fc3210
    unsigned short v40;  // ftop
    unsigned int v14;  // eax
    unsigned int v41;  // fc3210
    unsigned short v42;  // ftop
    unsigned int v15;  // eax
    unsigned int v16;  // ecx
    unsigned int v17;  // eax
    unsigned int v18;  // eax
    int v19;  // eax
    int v0;  // [bp-0x224]
    int v1;  // [bp-0x220]
    int v2;  // [bp-0x21c]
    int v3;  // [bp-0x218]
    char v4;  // [bp-0x214]
    int v5;  // [bp-0x212]
    unsigned int v6;  // [bp-0x210]
    unsigned int v7;  // [bp-0x20c]
    unsigned int v8;  // [bp-0x208]
    char v9;  // [bp-0x200], Other Possible Types: unsigned long
    char v10;  // [bp-0x1f8], Other Possible Types: int

    v7 = 0x200;
    if (!g_5e29ec)
    {
        do
        {
            v13 = 0;
            do
            {
                v7 = 0x200;
                v14 = dpReceive(g_4dc4d8, &v5, &v4, 0, &v9, &v7);
                v7 = 0x200;
            } while (v14 == 2 && (v13 = (int)(v13 + 1), v13 < 3));
            if (v14)
                break;
            if (!*((unsigned short *)&v5))
            {
                v15 = v9 & 65535;
                if (v15 <= 12900)
                {
                    if (v15 != 12900)
                    {
                        if (v15 == 12644)
                        {
                            sub_464140(*((unsigned int *)((void*)&v9 + 2)));
                            sub_4645e0(*((unsigned int *)((void*)&v9 + 2)), &v5 - 2);
                            v16 = *((unsigned int *)(&v5 + 2)) | 1;
                            *((unsigned int *)&(&v5)[2]) = v16;
                            sub_464590(*((unsigned int *)((void*)&v9 + 2)), v16);
                        }
                    }
                    else
                    {
                        if (*((short *)&g_4dc4dc) == *((unsigned short *)((void*)&v9 + 2)))
                        {
                            g_5e29ec = 1;
                        }
                        else if (sub_4644f0(*((unsigned int *)((void*)&v9 + 2)), 0))
                        {
                            sub_4642f0(*((unsigned int *)((void*)&v9 + 2)));
                        }
                    }
                }
                else
                {
                    if (v15 == 13156)
                    {
                        sub_464b50(*((unsigned int *)((void*)&v9 + 2)));
                    }
                    else if (v15 == 13668 && (unsigned short)sub_464b40() == *((unsigned short *)((void*)&v9 + 2)))
                    {
                        sub_4645e0(*((unsigned int *)((void*)&v9 + 4)), &v8);
                        v8 &= 4294967294;
                        sub_464590(*((unsigned int *)((void*)&v9 + 4)), v8);
                    }
                }
            }
            else
            {
                sub_464740(*((unsigned int *)&v5));
                if (*((char *)((void*)&v9 + 2)) == 2)
                    continue;
                v17 = v9 & 65535;
                if (v17 > 20563)
                {
                    if (v17 != 22616)
                    {
                        if (v17 != 52291 || *((short *)&g_4dc4dc) <= *((unsigned short *)&v5))
                            continue;
                    }
                    else
                    {
                        sub_4664f0(*((unsigned int *)&v5));
                        if (*((char *)((void*)&v9 + 2)) == 4)
                        {
                            v19 = _INSERT(*((char *)((void*)&v9 + 2)) CONCAT 0, 0, *((unsigned short *)&v5));
                            if (g_4dc4e0 != (unsigned short)v19)
                            {
                                g_4dc4e0 = v19;
                                sub_464a40(v19);
                                sub_465f60(sub_4030b0(0), v21);
                                sub_450f50(v10, 1);
                            }
                        }
                    }
                    sub_450f40();
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        *((int *)&g_573884) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t5,0] = 0x00()
                        cur += 1;
                    }
                    else
                    {
                        *((unsigned int *)&g_573884) = nan;
                        [D] PutI(136:I8x8)[t5,0] = 0x00()
                        cur += 1;
                    }
                }
                else if (v17 == 20563)
                {
                    v18 = sub_4666f0(*((unsigned int *)&v5), &v10);
                    if (*((short *)&g_4dc4dc) == (unsigned short)v10)
                    {
                        v22 = _INSERT(v18, 0, *((unsigned short *)&v5));
                        if (g_4dc4e0 != (unsigned short)v22 && *((short *)&g_4dc4dc) > (unsigned short)v22)
                        {
                            g_4dc4e0 = v22;
                            v22 = sub_464a40(v22);
                        }
                        v23 = _INSERT(v22, 0, *((short *)&g_4dc4dc));
                        sub_464880(v23, 0);
                        v25 = sub_4645e0(_INSERT(0, 0, *((short *)&g_4dc4dc)), &v5 - 2);
                        v26 = _INSERT(v25, 0, *((short *)&g_4dc4dc));
                        v6 = *((unsigned int *)(&v5 + 2)) & 4294967294;
                        sub_464590(v26, v6);
                        v28 = sub_464b40(_INSERT(0, 0, *((short *)&g_4dc4dc)));
                        dpAddPlayerToGroup(g_4dc4d8, v28);
                        return 1;
                    }
                }
                else if (v17 == 17235)
                {
                    sub_4655a0(*((unsigned int *)&v5), &v10);
                }
            }
        } while (!g_5e29ec);
    }
    sub_450f40(v0, v1, v2, v3);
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
        v29 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x40a00000) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v30 = cur + 1;
    }
    else
    {
        v29 = CmpF(nan, 0x40a00000) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v30 = cur + 1;
    }
    if (!((char)((((unsigned short)v30 & 7) * 0x800 | (unsigned short)v29 & 0x4700) >> 8) & 1))
    {
        v31 = _INSERT(((char)v30 & 7) * 0 CONCAT 0, 0, *((short *)&g_4dc4dc));
        g_4dc4e0 = v31;
        sub_464a40(v31);
        sub_465f60(sub_4030b0(0), v21);
        sub_464880(_INSERT(0, 0, *((short *)&g_4dc4dc)), 0);
        v35 = sub_4645e0(_INSERT(0, 0, *((short *)&g_4dc4dc)), &v5 - 2);
        v36 = _INSERT(v35, 0, *((short *)&g_4dc4dc));
        v6 = *((unsigned int *)(&v5 + 2)) & 4294967294;
        sub_464590(v36, v6);
        v38 = sub_464b40(_INSERT(0, 0, *((short *)&g_4dc4dc)));
        dpAddPlayerToGroup(g_4dc4d8, v38);
        return 1;
    }
    sub_450f40();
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
        v39 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x40400000) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v40 = (unsigned short)v30 + 1;
    }
    else
    {
        v39 = CmpF(nan, 0x40400000) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v40 = (unsigned short)v30 + 1;
    }
    if (((char)(((v40 & 7) * 0x800 | (unsigned short)v39 & 0x4700) >> 8) & 1))
        return 0;
    sub_450f40();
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
        v41 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 1045220557) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v42 = v40 + 1;
    }
    else
    {
        v41 = CmpF(nan, 1045220557) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t9,0] = 0x00()
        v42 = v40 + 1;
    }
    if (((char)(((v42 & 7) * 0x800 | (unsigned short)v41 & 0x4700) >> 8) & 1))
        return 0;
    sub_466390();
    sub_450f40();
    if (![D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        *((unsigned int *)&g_57388c) = nan;
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        return 0;
    }
    *((int *)&g_57388c) = [D] unsupported_<class 'pyvex.expr.GetI'>();
    [D] PutI(136:I8x8)[t5,0] = 0x00()
    return 0;
}
