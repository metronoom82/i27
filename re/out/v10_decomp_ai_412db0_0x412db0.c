// ai_412db0 @ 0x412db0 size=1935
typedef struct struct_1 {
    char padding_0[124];
    unsigned int field_7c;
    char padding_80[8];
    struct struct_0 *field_88;
    char padding_8c[20];
    unsigned int field_a0;
    char padding_a4[40012];
    unsigned int field_9cf0;
    unsigned int field_9cf4;
    char padding_9cf8[28];
    unsigned int field_9d14;
} struct_1;

typedef struct struct_4 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[28];
    unsigned long long field_30;
} struct_4;

typedef struct struct_3 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[28];
    unsigned long long field_30;
    char padding_38[40];
    unsigned int field_60;
} struct_3;

typedef struct struct_2 {
    char padding_0[96];
    struct struct_2 *field_60;
} struct_2;

typedef struct struct_0 {
    char padding_0[84];
    unsigned int field_54;
} struct_0;

extern unsigned int g_38;
extern int g_4a92d8;
extern int g_505528;
extern unsigned int g_505534;
extern unsigned int g_50553c;
extern int g_58dce0;
extern struct_2 g_58dcf0;
extern unsigned int g_5ad0d0;

unsigned int sub_412db0(struct_1 *ptr3, unsigned int *ptr7)
{
    unsigned int v17;  // ebx
    unsigned int idx8;  // ebp
    unsigned int v27;  // fc3210
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // eax
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // edi
    unsigned int v35;  // fc3210
    unsigned int v36;  // ftop
    unsigned int v19;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v43;  // ebp
    unsigned int ptr4[3];  // ecx
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v20;  // ftop
    struct_4 *p;  // edi
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // esi
    unsigned int v52;  // ebx
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v21;  // ftop
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v60;  // ecx
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v66;  // ebp
    unsigned int v22;  // eax
    unsigned int ptr5[3];  // ecx
    unsigned int v68;  // ftop
    unsigned int v69;  // ftop
    struct_3 *ptr;  // ebx
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int v74;  // esi
    unsigned int v75;  // edi
    unsigned int v76;  // ftop
    unsigned int v23;  // edx
    unsigned int v77;  // ftop
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    unsigned int v81;  // ftop
    unsigned int v83;  // ecx
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    unsigned int v24;  // ftop
    unsigned int v87;  // ftop
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    struct_2 *ptr10;  // eax
    int j;  // ecx
    struct_2 *v96;  // edx
    unsigned int v25;  // ftop
    unsigned int v26;  // esi
    unsigned int v0;  // [bp-0x48]
    unsigned long v1;  // [bp-0x44], Other Possible Types: unsigned int
    unsigned int v2;  // [bp-0x40]
    unsigned int addr[3];  // [bp-0x3c]
    unsigned long v4;  // [bp-0x38], Other Possible Types: unsigned int
    unsigned int v5;  // [bp-0x30]
    struct_1 *ptr8;  // [bp-0x2c]
    unsigned int v7;  // [bp-0x28]
    unsigned int v8;  // [bp-0x24]
    int ptr11;  // [bp-0x20]
    unsigned int cur;  // [bp-0x1c]
    int v11;  // [bp-0x18]
    unsigned int v12;  // [bp-0x14]
    unsigned int v13;  // [bp-0x10]
    struct_1 *ptr9;  // [bp-0xc]
    unsigned int v15;  // [bp-0x8]
    unsigned int v16;  // [bp-0x4]

    addr = NULL;
    v0 = v17;
    ptr11 = 0;
    v16 = 0;
    idx8 = ptr3->field_a0 * 3;
    v13 = *((int *)(ptr3->field_88->field_54 + idx8 * 4 + 8));
    v12 = *((int *)(ptr3->field_88->field_54 + idx8 * 4));
    ptr9 = &ptr3->field_9cf4;
    if (!*((int *)&ptr9->padding_0[0]))
    {
        v20 = v19 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v21 = v20 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v21 = v20 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v22 = sub_496cc0(sub_496690());
        v2 = v23;
        v24 = v21 - 1;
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
        v26 = v22 * 10;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v27 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x4014000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t8,0] = 0x00()
            v28 = v25 + 1;
        }
        else
        {
            v27 = CmpF(nan, 0x4014000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t8,0] = 0x00()
            v28 = v25 + 1;
        }
        if (!((char)((((unsigned short)v28 & 7) * 0x800 | (unsigned short)v27 & 0x4700) >> 8) & 65))
            v26 += 10;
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
        v31 = sub_496cc0(sub_496690());
        v2 = v23;
        v1 = v23;
        v32 = v30 - 1;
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
        v34 = v31 * 10;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v35 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x4014000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t8,0] = 0x00()
            v36 = v33 + 1;
        }
        else
        {
            v35 = CmpF(nan, 0x4014000000000000) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t8,0] = 0x00()
            v36 = v33 + 1;
        }
        if (!((char)((((unsigned short)v36 & 7) * 0x800 | (unsigned short)v35 & 0x4700) >> 8) & 65))
            v34 += 10;
        v1 = v34;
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
        v4 = v26;
        v39 = v38 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v40 = v39 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v40 = v39 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t20,0] = t24()
        [D] PutI(136:I8x8)[t20,0] = 0x01()
        [D] PutI(72:F64x8)[t20,1] = t17()
        [D] PutI(136:I8x8)[t20,1] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t40,0] = 0x00()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t52,0] = 0x00()
        [D] PutI(72:F64x8)[t61,0] = t64()
        [D] PutI(136:I8x8)[t61,0] = 0x01()
        [D] PutI(72:F64x8)[t73,0] = t76()
        [D] PutI(136:I8x8)[t73,0] = 0x01()
        [D] PutI(72:F64x8)[t86,0] = t90()
        [D] PutI(136:I8x8)[t86,0] = 0x01()
        [D] PutI(72:F64x8)[t86,1] = t83()
        [D] PutI(136:I8x8)[t86,1] = 0x01()
        [D] PutI(136:I8x8)[t105,0] = 0x00()
        [D] PutI(136:I8x8)[t118,0] = 0x00()
        v41 = v40 + 2;
        if (sub_412a00())
            return 0;
        addr = sub_4125c0(v26, v34, 0, 0, 0);
        if (sub_48e380(v4, *((unsigned int *)((void*)&v4 + 4)), v1, *((unsigned int *)((void*)&v1 + 4))) < 2 || sub_48e380(v4, *((unsigned int *)((void*)&v4 + 4)), v1, *((unsigned int *)((void*)&v1 + 4))) > 4)
            addr[1 + 1] = 0;
        else
            addr[1 + 1] = 1;
        sub_4126b0(addr, g_58dce0);
        if (addr[2] > 0)
        {
            v43 = 0;
            cur = addr[2];
            ptr8 = &ptr3->field_9cf0;
            do
            {
                v7 = 0;
                ptr4 = addr;
                v45 = v41 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v46 = v45 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v46 = v45 - 1;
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
                p = *((int *)(60 + (char *)addr + v43));
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    *((int *)&p->padding_14[12]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v48 = v46 + 1;
                }
                else
                {
                    *((unsigned long long *)&p->padding_14[12]) = nan;
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v48 = v46 + 1;
                }
                v49 = v48 - 1;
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
                [D] PutI(72:F64x8)[t24,0] = t27()
                [D] PutI(136:I8x8)[t24,0] = 0x01()
                v51 = *((int *)&p->padding_0[4]);
                [D] PutI(72:F64x8)[t44,0] = t48()
                [D] PutI(136:I8x8)[t44,0] = 0x01()
                [D] PutI(72:F64x8)[t44,1] = t41()
                [D] PutI(136:I8x8)[t44,1] = 0x01()
                v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t64,0] = 0x00()
                v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t76,0] = 0x00()
                v52 = *((int *)&p->padding_0[0]);
                v15 = ptr4[1];
                v5 = ptr4[0];
                sub_48e380();
                switch (sub_48e380())
                {
                case 2: case 3: case 4:
                    v8 = 0x3f000000;
                    p->field_10 = 1;
                    break;
                case 6: case 7:
                    v8 = 0x3f000000;
                    p->field_10 = 0;
                    break;
                default:
                    p->field_10 = 0;
                    v8 = 0x41700000;
                    if (ptr3->field_9d14 && sub_48e280(v4, *((unsigned int *)((void*)&v4 + 4)), v1, *((unsigned int *)((void*)&v1 + 4))))
                    {
                        v7 = 0x49742400;
                        break;
                    }
                    else
                    {
                        v7 = 0;
                        break;
                    }
                }
                if (v5 != v52 && v51 != v15)
                {
                    v1 = 0x60000000;
                    v2 = 1073127582;
                }
                else
                {
                    v1 = 0;
                    v2 = 0x3ff00000;
                }
                v53 = v50 - 0;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v54 = v53 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v54 = v53 - 1;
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
                    *((int *)&p->padding_14[20]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v55 = v54 + 1;
                }
                else
                {
                    *((unsigned long long *)&p->padding_14[20]) = nan;
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v55 = v54 + 1;
                }
                v56 = v55 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v57 = v56 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v57 = v56 - 1;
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
                    *((int *)&p->padding_14[4]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v58 = v57 + 1;
                }
                else
                {
                    *((unsigned long long *)&p->padding_14[4]) = nan;
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    v58 = v57 + 1;
                }
                [D] PutI(72:F64x8)[t20,0] = t23()
                [D] PutI(136:I8x8)[t20,0] = 0x01()
                [D] PutI(72:F64x8)[t33,0] = t36()
                [D] PutI(136:I8x8)[t33,0] = 0x01()
                [D] PutI(72:F64x8)[t47,0] = t51()
                [D] PutI(136:I8x8)[t47,0] = 0x01()
                [D] PutI(72:F64x8)[t47,1] = t44()
                [D] PutI(136:I8x8)[t47,1] = 0x01()
                [D] PutI(72:F64x8)[t64,0] = t65()
                [D] PutI(136:I8x8)[t64,0] = 0x01()
                [D] PutI(72:F64x8)[t79,0] = t83()
                [D] PutI(136:I8x8)[t79,0] = 0x01()
                [D] PutI(72:F64x8)[t79,1] = t76()
                [D] PutI(136:I8x8)[t79,1] = 0x01()
                [D] PutI(72:F64x8)[t96,0] = t97()
                [D] PutI(136:I8x8)[t96,0] = 0x01()
                [D] PutI(72:F64x8)[t111,0] = t115()
                [D] PutI(136:I8x8)[t111,0] = 0x01()
                [D] PutI(72:F64x8)[t111,1] = t108()
                [D] PutI(136:I8x8)[t111,1] = 0x01()
                [D] PutI(72:F64x8)[t126,0] = t127()
                [D] PutI(136:I8x8)[t126,0] = 0x01()
                [D] PutI(72:F64x8)[t139,0] = t143()
                [D] PutI(136:I8x8)[t139,0] = 0x01()
                [D] PutI(72:F64x8)[t139,1] = t136()
                [D] PutI(136:I8x8)[t139,1] = 0x01()
                [D] PutI(72:F64x8)[t154,0] = t155()
                [D] PutI(136:I8x8)[t154,0] = 0x01()
                [D] PutI(72:F64x8)[t167,0] = t171()
                [D] PutI(136:I8x8)[t167,0] = 0x01()
                [D] PutI(72:F64x8)[t167,1] = t164()
                [D] PutI(136:I8x8)[t167,1] = 0x01()
                v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t188,0] = 0x00()
                v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t217,0] = 0x00()
                if (((char)((((unsigned short)v58 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v5) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                {
                    v60 = v1;
                    v4 = v5;
                }
                else
                {
                    v60 = v5;
                    v4 = v1;
                }
                v61 = v58 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v62 = v61 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v62 = v61 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                v43 += 4;
                v1 = v60;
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
                v63 = v62 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v64 = v63 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v64 = v63 - 1;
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
                [D] PutI(72:F64x8)[t6,1] = t7()
                [D] PutI(136:I8x8)[t6,1] = 0x01()
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                *((int *)&p->field_30) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t31,0] = 0x00()
                [D] PutI(72:F64x8)[t40,0] = t43()
                [D] PutI(136:I8x8)[t40,0] = 0x01()
                [D] PutI(72:F64x8)[t52,0] = t53()
                [D] PutI(136:I8x8)[t52,0] = 0x01()
                [D] PutI(72:F64x8)[t65,0] = t66()
                [D] PutI(136:I8x8)[t65,0] = 0x01()
                *((int *)&p->padding_14[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t81,0] = 0x00()
                v41 = v64 + 2;
                sub_41cea0();
                sub_41cea0(p, ptr9, 0);
                cur -= 1;
            } while (cur != 1);
        }
    }
    ptr8 = &ptr3->field_9cf0;
    v11 = 0;
    sub_41d010(&addr, ptr8, 1);
    if (*((int *)&ptr8->padding_0[0]))
    {
        do
        {
            [D] PutI(72:F64x8)[t20,0] = t23()
            [D] PutI(136:I8x8)[t20,0] = 0x01()
            [D] PutI(72:F64x8)[t33,0] = t36()
            [D] PutI(136:I8x8)[t33,0] = 0x01()
            [D] PutI(72:F64x8)[t47,0] = t51()
            [D] PutI(136:I8x8)[t47,0] = 0x01()
            [D] PutI(72:F64x8)[t47,1] = t44()
            [D] PutI(136:I8x8)[t47,1] = 0x01()
            [D] PutI(72:F64x8)[t64,0] = t65()
            [D] PutI(136:I8x8)[t64,0] = 0x01()
            [D] PutI(72:F64x8)[t79,0] = t83()
            [D] PutI(136:I8x8)[t79,0] = 0x01()
            [D] PutI(72:F64x8)[t79,1] = t76()
            [D] PutI(136:I8x8)[t79,1] = 0x01()
            [D] PutI(72:F64x8)[t96,0] = t97()
            [D] PutI(136:I8x8)[t96,0] = 0x01()
            [D] PutI(72:F64x8)[t111,0] = t115()
            [D] PutI(136:I8x8)[t111,0] = 0x01()
            [D] PutI(72:F64x8)[t111,1] = t108()
            [D] PutI(136:I8x8)[t111,1] = 0x01()
            [D] PutI(72:F64x8)[t126,0] = t127()
            [D] PutI(136:I8x8)[t126,0] = 0x01()
            [D] PutI(72:F64x8)[t146,0] = t150()
            [D] PutI(136:I8x8)[t146,0] = 0x01()
            [D] PutI(72:F64x8)[t146,1] = t143()
            [D] PutI(136:I8x8)[t146,1] = 0x01()
            [D] PutI(72:F64x8)[t161,0] = t162()
            [D] PutI(136:I8x8)[t161,0] = 0x01()
            [D] PutI(72:F64x8)[t178,1] = t179()
            [D] PutI(136:I8x8)[t178,1] = 0x01()
            [D] PutI(136:I8x8)[t178,0] = 0x00()
            [D] PutI(136:I8x8)[t206,0] = 0x00()
            if (((char)((((unsigned short)v41 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x42f20000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1) || v11 >= 100)
                break;
            if (!sub_4126b0(addr, g_58dce0))
            {
                v16 = 1;
                break;
            }
            if (addr[2] > 0)
            {
                v66 = 0;
                cur = addr[2];
                do
                {
                    v7 = 0;
                    ptr5 = addr;
                    v68 = v41 - 1;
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
                    ptr = *((int *)(60 + (char *)addr + v66));
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        *((int *)&ptr->padding_14[12]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v71 = v69 + 1;
                    }
                    else
                    {
                        *((unsigned long long *)&ptr->padding_14[12]) = nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v71 = v69 + 1;
                    }
                    v72 = v71 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v73 = v72 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v73 = v72 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    [D] PutI(72:F64x8)[t24,0] = t27()
                    [D] PutI(136:I8x8)[t24,0] = 0x01()
                    v74 = *((int *)&ptr->padding_0[4]);
                    [D] PutI(72:F64x8)[t44,0] = t48()
                    [D] PutI(136:I8x8)[t44,0] = 0x01()
                    [D] PutI(72:F64x8)[t44,1] = t41()
                    [D] PutI(136:I8x8)[t44,1] = 0x01()
                    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t64,0] = 0x00()
                    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t76,0] = 0x00()
                    v75 = *((int *)&ptr->padding_0[0]);
                    v15 = ptr5[1];
                    v5 = ptr5[0];
                    sub_48e380();
                    switch (sub_48e380())
                    {
                    case 2: case 3: case 4:
                        v8 = 0x3f000000;
                        ptr->field_10 = 1;
                        break;
                    case 6: case 7:
                        v8 = 0x3f000000;
                        ptr->field_10 = 0;
                        break;
                    default:
                        ptr->field_10 = 0;
                        v8 = 0x41700000;
                        if (ptr3->field_9d14 && sub_48e280(v4, *((unsigned int *)((void*)&v4 + 4)), v1, *((unsigned int *)((void*)&v1 + 4))))
                        {
                            v7 = 0x49742400;
                            break;
                        }
                        else
                        {
                            v7 = 0;
                            break;
                        }
                    }
                    if (v5 != v75 && v74 != v15)
                    {
                        v1 = 0x60000000;
                        v2 = 1073127582;
                    }
                    else
                    {
                        v1 = 0;
                        v2 = 0x3ff00000;
                    }
                    v76 = v73 - 0;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v77 = v76 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v77 = v76 - 1;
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
                        *((int *)&ptr->padding_14[20]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v78 = v77 + 1;
                    }
                    else
                    {
                        *((unsigned long long *)&ptr->padding_14[20]) = nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v78 = v77 + 1;
                    }
                    v79 = v78 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v80 = v79 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v80 = v79 - 1;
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
                        *((int *)&ptr->padding_14[4]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v81 = v80 + 1;
                    }
                    else
                    {
                        *((unsigned long long *)&ptr->padding_14[4]) = nan;
                        [D] PutI(136:I8x8)[t6,0] = 0x00()
                        v81 = v80 + 1;
                    }
                    if (sub_41cfb0() != 1)
                    {
                        [D] PutI(72:F64x8)[t20,0] = t23()
                        [D] PutI(136:I8x8)[t20,0] = 0x01()
                        [D] PutI(72:F64x8)[t33,0] = t36()
                        [D] PutI(136:I8x8)[t33,0] = 0x01()
                        [D] PutI(72:F64x8)[t47,0] = t51()
                        [D] PutI(136:I8x8)[t47,0] = 0x01()
                        [D] PutI(72:F64x8)[t47,1] = t44()
                        [D] PutI(136:I8x8)[t47,1] = 0x01()
                        [D] PutI(72:F64x8)[t64,0] = t65()
                        [D] PutI(136:I8x8)[t64,0] = 0x01()
                        [D] PutI(72:F64x8)[t79,0] = t83()
                        [D] PutI(136:I8x8)[t79,0] = 0x01()
                        [D] PutI(72:F64x8)[t79,1] = t76()
                        [D] PutI(136:I8x8)[t79,1] = 0x01()
                        [D] PutI(72:F64x8)[t96,0] = t97()
                        [D] PutI(136:I8x8)[t96,0] = 0x01()
                        [D] PutI(72:F64x8)[t111,0] = t115()
                        [D] PutI(136:I8x8)[t111,0] = 0x01()
                        [D] PutI(72:F64x8)[t111,1] = t108()
                        [D] PutI(136:I8x8)[t111,1] = 0x01()
                        [D] PutI(72:F64x8)[t126,0] = t127()
                        [D] PutI(136:I8x8)[t126,0] = 0x01()
                        [D] PutI(72:F64x8)[t139,0] = t143()
                        [D] PutI(136:I8x8)[t139,0] = 0x01()
                        [D] PutI(72:F64x8)[t139,1] = t136()
                        [D] PutI(136:I8x8)[t139,1] = 0x01()
                        [D] PutI(72:F64x8)[t154,0] = t155()
                        [D] PutI(136:I8x8)[t154,0] = 0x01()
                        [D] PutI(72:F64x8)[t167,0] = t171()
                        [D] PutI(136:I8x8)[t167,0] = 0x01()
                        [D] PutI(72:F64x8)[t167,1] = t164()
                        [D] PutI(136:I8x8)[t167,1] = 0x01()
                        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t188,0] = 0x00()
                        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t217,0] = 0x00()
                        if (((char)((((unsigned short)v81 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v5) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                        {
                            v83 = v1;
                            v4 = v5;
                        }
                        else
                        {
                            v83 = v5;
                            v4 = v1;
                        }
                        v84 = v81 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v85 = v84 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v85 = v84 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        v1 = v83;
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
                        v86 = v85 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v87 = v86 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v87 = v86 - 1;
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
                        [D] PutI(72:F64x8)[t10,1] = t11()
                        [D] PutI(136:I8x8)[t10,1] = 0x01()
                        [D] PutI(136:I8x8)[t10,0] = 0x00()
                        *((int *)&ptr->field_30) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t35,0] = 0x00()
                        v41 = v87 + 2;
                        [D] PutI(72:F64x8)[t44,0] = t47()
                        [D] PutI(136:I8x8)[t44,0] = 0x01()
                        [D] PutI(72:F64x8)[t56,0] = t57()
                        [D] PutI(136:I8x8)[t56,0] = 0x01()
                        [D] PutI(72:F64x8)[t69,0] = t70()
                        [D] PutI(136:I8x8)[t69,0] = 0x01()
                        *((int *)&ptr->padding_14[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t85,0] = 0x00()
                        sub_41cea0();
                        sub_41cea0(ptr, ptr9, 0);
                    }
                    else
                    {
                        v88 = v81 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v89 = v88 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v89 = v88 - 1;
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
                        v90 = v89 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v91 = v90 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v91 = v90 - 1;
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
                        [D] PutI(136:I8x8)[t21,0] = 0x00()
                        v41 = v91 + 2;
                        if (((char)((((unsigned short)v41 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                        {
                            *((unsigned int *[3])(ptr11 + 56)) = addr;
                            sub_412c50(ptr11, addr, ptr8);
                        }
                        *((int *)(60 + (char *)addr + v66)) = ptr11;
                        ptr->field_60 = g_505534;
                        g_505534 = ptr;
                        g_4a92d8 = g_4a92d8 - 1;
                    }
                    v66 += 4;
                    cur -= 1;
                } while (cur != 1);
            }
            v11 += 1;
            sub_41d010(&addr, ptr8, 1);
        } while (*((int *)&ptr8->padding_0[0]));
    }
    ptr3->field_7c = ptr3->field_7c + v11;
    *(ptr7) = *(ptr7) + v11;
    [D] PutI(72:F64x8)[t47,0] = t50()
    [D] PutI(136:I8x8)[t47,0] = 0x01()
    [D] PutI(72:F64x8)[t60,0] = t63()
    [D] PutI(136:I8x8)[t60,0] = 0x01()
    [D] PutI(72:F64x8)[t74,0] = t78()
    [D] PutI(136:I8x8)[t74,0] = 0x01()
    [D] PutI(72:F64x8)[t74,1] = t71()
    [D] PutI(136:I8x8)[t74,1] = 0x01()
    [D] PutI(72:F64x8)[t91,0] = t92()
    [D] PutI(136:I8x8)[t91,0] = 0x01()
    [D] PutI(72:F64x8)[t106,0] = t110()
    [D] PutI(136:I8x8)[t106,0] = 0x01()
    [D] PutI(72:F64x8)[t106,1] = t103()
    [D] PutI(136:I8x8)[t106,1] = 0x01()
    [D] PutI(72:F64x8)[t123,0] = t124()
    [D] PutI(136:I8x8)[t123,0] = 0x01()
    [D] PutI(72:F64x8)[t138,0] = t142()
    [D] PutI(136:I8x8)[t138,0] = 0x01()
    [D] PutI(72:F64x8)[t138,1] = t135()
    [D] PutI(136:I8x8)[t138,1] = 0x01()
    [D] PutI(72:F64x8)[t153,0] = t154()
    [D] PutI(136:I8x8)[t153,0] = 0x01()
    [D] PutI(72:F64x8)[t173,0] = t177()
    [D] PutI(136:I8x8)[t173,0] = 0x01()
    [D] PutI(72:F64x8)[t173,1] = t170()
    [D] PutI(136:I8x8)[t173,1] = 0x01()
    [D] PutI(72:F64x8)[t188,0] = t189()
    [D] PutI(136:I8x8)[t188,0] = 0x01()
    [D] PutI(72:F64x8)[t205,1] = t206()
    [D] PutI(136:I8x8)[t205,1] = 0x01()
    [D] PutI(136:I8x8)[t205,0] = 0x00()
    [D] PutI(136:I8x8)[t233,0] = 0x00()
    if (!((char)((((unsigned short)(v41 - 2) + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x42f20000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1) && !v16)
        return 1;
    sub_412420(addr, ptr3);
    ptr10 = &g_58dcf0.padding_0[0];
    g_505534 = &g_58dcf0.padding_0[0];
    g_505528 = g_505528 + 2;
    if (g_4a92d8 >= 1000)
        g_505528 = 999;
    j = 0;
    if (g_505528 > 0)
    {
        do
        {
            v96 = &ptr10[1].padding_0[28];
            j += 1;
            ptr10->field_60 = v96;
            ptr10 = v96;
        } while (j < g_505528);
    }
    g_4a92d8 = 0;
    g_505528 = 0;
    g_5ad0d0 = 0;
    g_50553c = 0;
    ptr3->field_7c = 0;
    *((unsigned int *)&ptr8->padding_0[0]) = 0;
    *((unsigned int *)&ptr9->padding_0[0]) = 0;
    return 0;
}
