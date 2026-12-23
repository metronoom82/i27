// net_461f20 @ 0x461f20 size=1337
extern int g_4dc4d8;
extern char g_4dc4dc;
extern unsigned short g_4dc4e0;
extern unsigned int g_4dc4e8;
extern unsigned int g_4dc4ec;
extern unsigned int g_4dc4f0;
extern int g_573890;
extern unsigned int g_57389c;
extern unsigned int g_5738a0;
extern int g_5738a4;
extern unsigned short g_5738a8;
extern unsigned int g_5e29ec;

unsigned int sub_461f20(void)
{
    unsigned int v17;  // ftop
    unsigned int v18;  // ftop
    unsigned int v25;  // eax
    unsigned int v26;  // ecx
    unsigned int v27;  // eax
    int i;  // esi
    int v29;  // edi
    int v30;  // esi
    unsigned int v32;  // ftop
    unsigned short v33;  // ftop
    unsigned int v34;  // fc3210
    unsigned short v35;  // ftop
    unsigned int v36;  // fc3210
    unsigned short v37;  // ftop
    int v39;  // eax
    unsigned int v40;  // eax
    unsigned int v19;  // ftop
    unsigned int v20;  // ftop
    unsigned int v21;  // fc3210
    unsigned int cur;  // ftop
    int v23;  // ebx
    unsigned int v24;  // eax
    int v0;  // [bp-0x290]
    int v1;  // [bp-0x28c]
    int v2;  // [bp-0x288]
    int v3;  // [bp-0x284]
    char v4;  // [bp-0x280]
    int v5;  // [bp-0x27e]
    int v6;  // [bp-0x27c]
    unsigned int v7;  // [bp-0x278]
    unsigned int v8;  // [bp-0x274]
    unsigned int v9;  // [bp-0x270]
    unsigned int v10;  // [bp-0x26c]
    char v11;  // [bp-0x268]
    char v12;  // [bp-0x250], Other Possible Types: unsigned long
    char v13;  // [bp-0x248], Other Possible Types: unsigned int
    char v14;  // [bp-0x244]
    char v15;  // [bp-0x50]

    v9 = 0x200;
    v10 = 0;
    if (!g_4dc4e8)
    {
        sub_450f40(v0, v1, v2, v3);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            *((int *)&(&v5)[2]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v18 = v17 + 1;
        }
        else
        {
            *((unsigned int *)&(&v5)[2]) = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v18 = v17 + 1;
        }
        if (g_4dc4ec == 0xbf800000)
        {
            g_4dc4ec = *((unsigned int *)(&v5 + 2));
            g_4dc4f0 = g_4dc4ec;
        }
        v19 = v18 - 1;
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
            v21 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x42700000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            cur = v20 + 1;
        }
        else
        {
            v21 = CmpF(nan, 0x42700000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
            cur = v20 + 1;
        }
        if (!((char)((((unsigned short)cur & 7) * 0x800 | (unsigned short)v21 & 0x4700) >> 8) & 65))
            g_4dc4e8 = 1;
        else
            g_4dc4e8 = sub_464b90();
    }
    if (!g_5e29ec)
    {
        do
        {
            v23 = 0;
            do
            {
                v9 = 0x200;
                v24 = dpReceive(g_4dc4d8, &v5, &v4, 0, &v12, &v9);
                v9 = 0x200;
            } while (v24 == 2 && (v23 = (int)(v23 + 1), v23 < 3));
            if (v24)
                break;
            if (!*((unsigned short *)&v5))
            {
                v25 = v12 & 65535;
                if (v25 == 12644)
                {
                    sub_464140(*((unsigned int *)((void*)&v12 + 2)));
                    sub_4645e0(*((unsigned int *)((void*)&v12 + 2)), &v8);
                    v8 |= 1;
                    sub_464590(*((unsigned int *)((void*)&v12 + 2)), v8);
                }
                else if (v25 != 12900)
                {
                    if (v25 != 13668 || (unsigned short)sub_464b40() != *((unsigned short *)((void*)&v12 + 2)))
                        continue;
                    sub_4645e0(*((unsigned int *)((void*)&v12 + 4)), &v5 - 2);
                    v26 = *((unsigned int *)(&v5 + 2)) & 4294967294;
                    *((unsigned int *)&(&v5)[2]) = v26;
                    sub_464590(*((unsigned int *)((void*)&v12 + 4)), v26);
                    sub_4644f0(*((unsigned int *)((void*)&v12 + 4)), &v11);
                    sub_495d30(&v15, "*** %s has joined the game", &v11);
                    sub_463d60(0, &v15);
                }
                else if (*((short *)&g_4dc4dc) == *((unsigned short *)((void*)&v12 + 2)))
                {
                    g_5e29ec = 1;
                }
                else if (sub_4644f0(*((unsigned int *)((void*)&v12 + 2)), &v11))
                {
                    sub_4645e0(*((unsigned int *)((void*)&v12 + 2)), &v8);
                    if (!((char)v8 & 1))
                    {
                        sub_495d30(&v15, "*** %s has left the game", &v11);
                        sub_463d60(0, &v15);
                    }
                    sub_4642f0(*((unsigned int *)((void*)&v12 + 2)));
                }
            }
            else
            {
                if ((*((char *)((void*)&v12 + 1)) & 128) || !((sub_464740(*((unsigned int *)(void*)&v5)), *((char *)((void*)&v12 + 2)) != 2)))
                    continue;
                sub_464b70();
                v27 = v12 & 65535;
                if (v27 <= 17746)
                {
                    if (v27 != 17746)
                    {
                        if (v27 != 17235)
                            continue;
                        sub_4655a0(*((unsigned int *)&v5), &v13);
                    }
                    else
                    {
                        sub_466530(*((unsigned int *)&v5), &v13);
                    }
                }
                else
                {
                    if (v27 <= 18515)
                    {
                        if (v27 != 18515)
                        {
                            if (v27 != 18499)
                                continue;
                            sub_463d60(*((unsigned int *)&v5), &v14);
                        }
                        else
                        {
                            sub_466980(*((unsigned int *)&v5), &v13);
                        }
                    }
                    else
                    {
                        if (v27 <= 21075)
                        {
                            if (v27 != 21075)
                            {
                                if (v27 != 20563)
                                    continue;
                                sub_4666f0(*((unsigned int *)&v5), &v13);
                            }
                            else
                            {
                                sub_4665a0(*((unsigned int *)&v5), &v13);
                            }
                        }
                        else
                        {
                            if (v27 == 21587)
                            {
                                sub_466810(*((unsigned int *)&v5), &v13);
                            }
                            else if (v27 != 22616)
                            {
                                if (v27 != 22873)
                                    continue;
                                v7 = *((unsigned int *)((void*)&v12 + 4));
                                sub_450f40();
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
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    cur += 1;
                                }
                                else
                                {
                                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                                    cur += 1;
                                }
                                sub_464880();
                            }
                            else
                            {
                                sub_4664f0(*((unsigned int *)&v5));
                                if ((unsigned short)sub_464b30() == *((unsigned short *)&v5))
                                {
                                    v7 = v13;
                                    sub_450f50(v13, g_4dc4e0 != *((unsigned short *)&v5));
                                    g_4dc4e0 = *((unsigned short *)&v5);
                                }
                                v7 = *((unsigned int *)((void*)&v12 + 4));
                                sub_466340(*((unsigned int *)&v5), v7);
                            }
                        }
                    }
                }
            }
        } while (!g_5e29ec);
    }
    if (!g_4dc4e8)
        return g_4dc4e8;
    if (g_57389c == 0xbf800000)
    {
        sub_450f40();
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            g_57389c = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t5,0] = 0x00()
            cur += 1;
        }
        else
        {
            g_57389c = nan;
            [D] PutI(136:I8x8)[t5,0] = 0x00()
            cur += 1;
        }
    }
    i = 0;
    v29 = sub_4644e0();
    if (v29 > 0)
    {
        for (v7 = 0; true; i = v30)
        {
            v30 = i + 1;
            sub_4649e0(sub_464550(i, 0));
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
            if (v6 <= v30)
                break;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                cur += 1;
            }
            else
            {
                v7 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                cur += 1;
            }
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v7 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            cur += 1;
        }
        else
        {
            v7 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            cur += 1;
        }
    }
    v6 = v29;
    v32 = cur - 1;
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
    v34 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 1045220557) * 0x100 & 0x4500 : CmpF(nan, 1045220557) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v35 = v33 + 1;
    }
    else
    {
        v6 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v35 = v33 + 1;
    }
    if (((char)(((v35 & 7) * 0x800 | (unsigned short)v34 & 0x4700) >> 8) & 1))
        v6 = 1045220557;
    if (v6 > 0x3f000000)
        v6 = 0x3f000000;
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
        v36 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v6) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v37 = v35 + 1;
    }
    else
    {
        v36 = CmpF(nan, v6) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v37 = v35 + 1;
    }
    if (!((char)(((v37 & 7) * 0x800 | (unsigned short)v36 & 0x4700) >> 8) & 1))
    {
        sub_4661d0();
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v10 = 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            g_57389c = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t5,0] = 0x00()
        }
        else
        {
            g_57389c = nan;
            [D] PutI(136:I8x8)[t5,0] = 0x00()
        }
    }
    if (sub_4656d0() && !v10)
        sub_465570(sub_464b40());
    if ((g_5738a4 & 268435455))
    {
        v39 = _INSERT(g_5738a4, 0, g_5738a8);
        sub_466240(g_5738a4, &g_573890, v39);
    }
    sub_464fc0();
    v40 = sub_464b70();
    if (!v40)
    {
        return v40;
    }
    else if (!g_5738a0)
    {
        return sub_465850();
    }
    else
    {
        return g_5738a0;
    }
}
