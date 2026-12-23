// dmg_46ebb0 @ 0x46ebb0 size=940
typedef struct struct_0 {
    char padding_0[8];
    unsigned int field_8;
    unsigned int field_c;
    char padding_10[8];
    struct struct_1 *field_18;
    unsigned int field_1c;
    char padding_20[4];
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    struct struct_1 *field_34;
    char padding_38[40];
    char field_60;
} struct_0;

typedef struct struct_2 {
    unsigned int field_0;
    struct struct_3 *field_4;
    struct struct_4 *field_8;
    unsigned int field_c;
    unsigned int field_10;
    char padding_14[8];
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    unsigned int field_58;
    unsigned int field_5c;
    unsigned int field_60;
    unsigned int field_64;
    unsigned int field_68;
    unsigned int field_6c;
    unsigned int field_70;
    unsigned int field_74;
    unsigned int field_78;
} struct_2;

typedef struct struct_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_1;

typedef struct struct_3 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_3;

typedef struct struct_4 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_4;

extern unsigned int g_4dd258;
extern unsigned int g_4dd25c;
extern unsigned int g_4dd260;
extern unsigned int g_4dd264;
extern unsigned int g_4dd268;
extern unsigned int g_4dd26c;
extern unsigned int g_4dd270;
extern unsigned int g_4dd274;
extern unsigned int g_4dd278;
extern unsigned int g_4dd27c;
extern unsigned int g_4dd280;
extern unsigned int g_4dd284;
extern unsigned int g_4dd288[2];
extern unsigned int g_4dd2d4[4];
extern unsigned int g_4dd318[4];
extern unsigned int g_4dd35c[4];
extern unsigned int g_4dd380[4];
extern struct_0 *g_4dd8dc;
extern unsigned int g_577338[4];
extern int g_58dcb0;

unsigned int [4] sub_46ebb0(int a0)
{
    struct_0 *v14;  // esi
    unsigned int v23;  // eax
    unsigned int idx16[4];  // ecx
    unsigned int v25;  // eax
    unsigned int v26;  // edx
    unsigned int v27[4];  // edx
    unsigned int v28;  // edi
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int cur[2];  // ebx
    struct_2 *ptr11;  // eax
    unsigned int v15;  // ftop
    struct_2 *p;  // ecx
    struct_2 *addr;  // edx
    unsigned int idx5[3];  // eax
    struct_2 *ptr4;  // edx
    struct_2 *ptr5;  // edx
    unsigned int idx9[3];  // ebp
    struct_2 *ptr6;  // edx
    struct_2 *ptr7;  // edx
    unsigned int idx12[3];  // eax
    struct_2 *ptr8;  // edx
    struct_0 *ptr;  // esi
    struct_2 *ptr9;  // edx
    unsigned int idx15[3];  // ebp
    struct_2 *ptr10;  // edx
    struct_2 *iter;  // ebp
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // edx
    unsigned int k;  // edx
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v17;  // fc3210
    unsigned int v54;  // edx
    unsigned int v18;  // ftop
    unsigned int v19;  // fc3210
    unsigned int off;  // eax
    unsigned int v21;  // eax
    unsigned int v22;  // eax
    int v0;  // [bp-0x38]
    int v1;  // [bp-0x34]
    int v2;  // [bp-0x30]
    int v3;  // [bp-0x2c]
    unsigned int v4;  // [bp-0x28]
    unsigned int v5;  // [bp-0x24]
    unsigned int v6;  // [bp-0x20]
    unsigned int v7[4];  // [bp-0x1c]
    unsigned int v8;  // [bp-0x18]
    unsigned int v9;  // [bp-0x14]
    unsigned int v10;  // [bp-0x10]
    unsigned int v11;  // [bp-0xc]
    unsigned int v12;  // [bp-0x8]
    unsigned int v13;  // [bp-0x4]

    v14 = g_4dd8dc;
    do
    {
        ptr = v14;
        sub_450f40(v0, v1, v2, v3);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v17 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), ptr->field_c) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v18 = v15 + 1;
        }
        else
        {
            v17 = CmpF(nan, ptr->field_c) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v18 = v15 + 1;
        }
        if (!((char)((((unsigned short)v18 & 7) * 0x800 | (unsigned short)v17 & 0x4700) >> 8) & 65))
        {
            ptr->field_8 = 0;
            ptr->field_18 = NULL;
            ptr->field_1c = 0;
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
            v19 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), ptr->field_c) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v15 = v18 + 1;
        }
        else
        {
            v19 = CmpF(nan, ptr->field_c) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v15 = v18 + 1;
        }
        if (!((char)((((unsigned short)v15 & 7) * 0x800 | (unsigned short)v19 & 0x4700) >> 8) & 65))
        {
            if (ptr->field_1c != ptr->field_18)
                ptr->field_18 = *((int *)(0x4 * ptr->field_18 + (char *)&g_577338[0]));
            if (ptr->field_1c != ptr->field_18)
                ptr->field_18 = *((int *)(0x4 * ptr->field_18 + (char *)&g_577338[0]));
            if (ptr->field_1c != ptr->field_18)
                ptr->field_18 = *((int *)(0x4 * ptr->field_18 + (char *)&g_577338[0]));
            if (ptr->field_1c != ptr->field_18)
                ptr->field_18 = *((int *)(0x4 * ptr->field_18 + (char *)&g_577338[0]));
        }
        off = ptr->field_1c;
        if (ptr->field_18 != off)
        {
            sub_452740(g_58dcb0, (struct struct_0 *)&ptr->field_60, 69, a0 + 64);
            v8 = ptr->field_28;
            v10 = ptr->field_2c;
            v9 = ptr->field_30;
            ptr->field_28 = ((v8 + 1 ^ v8 + 1 >> 31) - (v8 + 1 >> 31) & 3 ^ v8 + 1 >> 31) - (v8 + 1 >> 31);
            v21 = ptr->field_2c + 1;
            ptr->field_2c = ((v21 ^ v21 >> 31) - (v21 >> 31) & 3 ^ v21 >> 31) - (v21 >> 31);
            v22 = ptr->field_30 + 1;
            ptr->field_30 = ((v22 ^ v22 >> 31) - (v22 >> 31) & 3 ^ v22 >> 31) - (v22 >> 31);
            v23 = (char *)&ptr->field_34->field_0 + 1;
            off = ((v23 ^ v23 >> 31) - (v23 >> 31) & 3 ^ v23 >> 31) - (v23 >> 31);
            ptr->field_34 = off;
            idx16 = ptr->field_18;
            if (ptr->field_1c != idx16)
            {
                do
                {
                    v7 = *((int *)(0x4 * idx16 + (char *)&g_577338[0]));
                    if (ptr->field_1c - (char *)idx16 == 1)
                    {
                        off = g_4dd2d4[57 * ptr->field_24 + v8];
                        v5 = off;
                    }
                    else
                    {
                        v25 = ptr->field_24;
                        v26 = v25;
                        if (ptr->field_18 == idx16)
                        {
                            off = v26 + (v25 * 8 - v26) * 8 + v9;
                            v27 = g_4dd35c[off];
                        }
                        else
                        {
                            off = v26 + (v25 * 8 - v26) * 8 + v10;
                            v27 = g_4dd318[off];
                        }
                        v5 = v27;
                    }
                    if (v5)
                    {
                        v28 = idx16 * 3;
                        v4 = v7 * 3;
                        v29 = v15 - 1;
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
                        [D] PutI(72:F64x8)[t20,0] = t21()
                        [D] PutI(136:I8x8)[t20,0] = 0x01()
                        [D] PutI(72:F64x8)[t32,0] = t33()
                        [D] PutI(136:I8x8)[t32,0] = 0x01()
                        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t50,0] = 0x00()
                        [D] PutI(72:F64x8)[t61,0] = t64()
                        [D] PutI(136:I8x8)[t61,0] = 0x01()
                        [D] PutI(72:F64x8)[t74,0] = t75()
                        [D] PutI(136:I8x8)[t74,0] = 0x01()
                        [D] PutI(72:F64x8)[t88,0] = t89()
                        [D] PutI(136:I8x8)[t88,0] = 0x01()
                        v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t106,0] = 0x00()
                        [D] PutI(72:F64x8)[t117,0] = t120()
                        [D] PutI(136:I8x8)[t117,0] = 0x01()
                        [D] PutI(72:F64x8)[t130,0] = t131()
                        [D] PutI(136:I8x8)[t130,0] = 0x01()
                        [D] PutI(72:F64x8)[t151,0] = t152()
                        [D] PutI(136:I8x8)[t151,0] = 0x01()
                        v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t169,0] = 0x00()
                        v15 = v30 + 1;
                        off = sub_43d180();
                        if (off <= NULL)
                        {
                            cur = &g_4dd288[0];
                            do
                            {
                                ptr11 = sub_48e060();
                                ptr11->field_c = 8;
                                ptr11->field_0 = 4;
                                p = ptr11;
                                p->field_8 = g_4dd380[57 * ptr->field_24];
                                p->field_4 = v5;
                                addr = &p->field_1c;
                                idx5 = (cur[0] + v28) * 12 + g_58dcb0;
                                addr->field_0 = idx5[0];
                                addr->field_4 = idx5[1];
                                addr->field_8 = idx5[2];
                                ptr4 = &p->field_28;
                                ptr4->field_0 = g_4dd27c;
                                ptr4->field_4 = g_4dd280;
                                ptr4->field_8 = g_4dd284;
                                ptr5 = &p->field_34;
                                idx9 = (cur[1] + v28) * 12 + g_58dcb0;
                                ptr5->field_0 = idx9[0];
                                ptr5->field_4 = idx9[1];
                                ptr5->field_8 = idx9[2];
                                ptr6 = &p->field_40;
                                ptr6->field_0 = g_4dd258;
                                ptr6->field_4 = g_4dd25c;
                                ptr6->field_8 = g_4dd260;
                                ptr7 = &p->field_4c;
                                idx12 = (cur[1] + v4) * 12 + g_58dcb0;
                                ptr7->field_0 = idx12[0];
                                ptr7->field_4 = idx12[1];
                                ptr7->field_8 = idx12[2];
                                ptr8 = &p->field_58;
                                ptr8->field_0 = g_4dd264;
                                ptr8->field_4 = g_4dd268;
                                ptr8->field_8 = g_4dd26c;
                                ptr9 = &p->field_64;
                                idx15 = (cur[0] + v4) * 12 + g_58dcb0;
                                ptr9->field_0 = idx15[0];
                                ptr9->field_4 = idx15[1];
                                ptr9->field_8 = idx15[2];
                                ptr10 = &p->field_70;
                                ptr10->field_0 = g_4dd270;
                                ptr10->field_4 = g_4dd274;
                                iter = &p->field_3c;
                                v47 = v15 - 1;
                                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                                {
                                    v48 = v47 - 1;
                                    [D] PutI(72:F64x8)[t1,0] = t4()
                                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                                }
                                else
                                {
                                    v48 = v47 - 1;
                                    [D] PutI(72:F64x8)[t1,0] = t4()
                                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                                }
                                ptr10->field_8 = g_4dd278;
                                v6 = p->field_24;
                                v49 = 3;
                                do
                                {
                                    k = v49;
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
                                        [D] PutI(72:F64x8)[t3,0] = t4()
                                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                                    }
                                    else
                                    {
                                        [D] PutI(72:F64x8)[t3,0] = t4()
                                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                                    }
                                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                                    v48 = v52 + 1;
                                    if (((char)((((unsigned short)v48 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                                        v6 = iter->field_0;
                                    iter = &iter->padding_14[4];
                                    v54 = k - 1;
                                    v49 = v54;
                                } while (k != 1);
                                [D] PutI(72:F64x8)[t8,0] = t9()
                                [D] PutI(136:I8x8)[t8,0] = 0x01()
                                [D] PutI(136:I8x8)[t8,0] = 0x00()
                                v15 = v48 + 1;
                                cur += 1;
                                p->field_10 = v6;
                                off = sub_48db50(v6);
                            } while (cur < "xdu1_101.map");
                        }
                    }
                    idx16 = v7;
                } while (ptr->field_1c != idx16);
            }
        }
        v14 = *((int *)&ptr->padding_0[0]);
    } while (g_4dd8dc != *((int *)&ptr->padding_0[0]));
    return off;
}
