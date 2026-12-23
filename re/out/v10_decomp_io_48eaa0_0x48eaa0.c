// io_48eaa0 @ 0x48eaa0 size=1519
typedef struct struct_0 {
    char padding_0[352];
    int field_160;
    int field_164;
    char padding_168[8];
    int field_170;
    int field_174;
    char padding_178[8];
    unsigned long long field_180;
} struct_0;

typedef struct struct_1 {
    unsigned int field_0;
    char padding_4[4];
    unsigned int field_8;
    char padding_c[4];
    unsigned long long field_10;
} struct_1;

extern unsigned int g_5e30dc;
extern unsigned int g_5e30e0;
extern unsigned int g_5e30e4;
extern unsigned int g_5e30ec;
extern struct_1 g_5e3100;

unsigned int sub_48eaa0(struct_0 *a0)
{
    struct_0 *v23;  // esi
    int v24;  // ebp
    unsigned int v28;  // ftop
    unsigned int node;  // ftop
    struct_0 *ptr13;  // edx
    void* cur;  // ecx
    char ptr5[4];  // ebx
    char v32[4];  // ebx
    int v33;  // edi
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // cc_dep1
    void* ptr3;  // ecx
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ebp
    unsigned int v45;  // eax
    int k;  // edi
    int v47;  // ebx
    unsigned int v48;  // eax
    int v49;  // ebp
    char l[4];  // edx
    unsigned int v51;  // ecx
    unsigned int v25;  // fc3210
    char *v52;  // esi
    unsigned int v54;  // ecx
    char v55[4];  // ebx
    char i2[4];  // esi
    int v57;  // edx
    void* v58;  // ecx
    char m[4];  // esi
    unsigned int v61;  // ecx
    char ptr7[4];  // edi
    char ptr8[4];  // edi
    unsigned int v64;  // ecx
    void* ptr4;  // esi
    char ptr9[4];  // eax
    unsigned int v67;  // ecx
    char ptr15[4];  // esi
    char i5[4];  // esi
    unsigned int v26;  // ftop
    unsigned int v70;  // ecx
    int ptr16;  // ebx
    void* v72;  // ebp
    char ptr10[4];  // edi
    unsigned int v74;  // ecx
    void* ptr17;  // esi
    char ptr11[4];  // edi
    unsigned int v77;  // ecx
    void* i10;  // esi
    unsigned int v79;  // fc3210
    unsigned int v80;  // ftop
    unsigned int v81;  // ftop
    unsigned int v82;  // fc3210
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    int i0;  // eax
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    int v92;  // eax
    int v93;  // edx
    unsigned int v94;  // ftop
    unsigned int v95;  // ftop
    unsigned int v96;  // ftop
    unsigned int v97;  // 4158
    struct_1 *iter;  // ebx
    unsigned int v27;  // ftop
    unsigned int v99;  // ebp
    char v100[4];  // eax
    char ptr12[4];  // edi
    unsigned int v102;  // ecx
    char i7[4];  // esi
    unsigned int *i8;  // eax
    unsigned int v105;  // ecx
    struct_1 *ptr6;  // edi
    unsigned int v107;  // ftop
    unsigned int v108;  // ftop
    char v0;  // [bp-0x1a4]
    char v1;  // [bp-0x18c]
    int v2;  // [bp-0x174]
    int v3;  // [bp-0x170]
    int v4;  // [bp-0x16c]
    int v5;  // [bp-0x168]
    unsigned int v6;  // [bp-0x164], Other Possible Types: double, unsigned long long, unsigned long
    unsigned int flag2;  // [bp-0x160]
    void* v8;  // [bp-0x15c], Other Possible Types: char [4]
    void* v9;  // [bp-0x158], Other Possible Types: double, int, unsigned long
    int i1;  // [bp-0x150]
    unsigned int flag;  // [bp-0x14c], Other Possible Types: int
    int v12;  // [bp-0x148]
    unsigned int v13;  // [bp-0x144], Other Possible Types: double, unsigned long
    unsigned int choice;  // [bp-0x140]
    int ptr;  // [bp-0x13c]
    char v16;  // [bp-0x138]
    unsigned int flag3;  // [bp-0x130]
    unsigned int v18;  // [bp-0x12c]
    int v19;  // [bp-0x120], Other Possible Types: unsigned long
    char v20;  // [bp-0xa8]
    char v22;  // [bp-0x90]

    v23 = &a0->field_160;
    v24 = 0x3400;
    v33 = -0xc00;
    v32 = 0xfffff400;
    v8 = 0x3400;
    sub_491f00(*((int *)&v23->padding_0[0]), *((int *)&v23->padding_0[4]), *((int *)&v23->padding_0[16]), *((int *)&v23->padding_0[20]), v2, v3, v4, v5);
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
        v25 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 4576918229304087675) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t8,0] = 0x00()
        v26 = node + 1;
    }
    else
    {
        v25 = CmpF(nan, 4576918229304087675) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t8,0] = 0x00()
        v26 = node + 1;
    }
    if (((char)((((unsigned short)v26 & 7) * 0x800 | (unsigned short)v25 & 0x4700) >> 8) & 1))
        return 0;
    v27 = v26 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v28 = v27 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v28 = v27 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        v13 = [D] unsupported_<class 'pyvex.expr.GetI'>();
    else
        v13 = (double)nan;
    [D] PutI(72:F64x8)[t17,0] = t18()
    [D] PutI(136:I8x8)[t17,0] = 0x01()
    *((int *)&v19) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t33,0] = 0x00()
    node = v28 + 1;
    [D] PutI(72:F64x8)[t42,0] = t45()
    [D] PutI(136:I8x8)[t42,0] = 0x01()
    [D] PutI(72:F64x8)[t54,0] = t55()
    [D] PutI(136:I8x8)[t54,0] = 0x01()
    *((int *)&(&v19)[16]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t70,0] = 0x00()
    *((unsigned int *)&(&v19)[8]) = 0;
    *((unsigned int *)&(&v19)[12]) = 0;
    [D] PutI(72:F64x8)[t85,0] = t88()
    [D] PutI(136:I8x8)[t85,0] = 0x01()
    [D] PutI(72:F64x8)[t95,0] = t96()
    [D] PutI(136:I8x8)[t95,0] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t111,0] = 0x00()
    [D] PutI(72:F64x8)[t120,0] = t123()
    [D] PutI(136:I8x8)[t120,0] = 0x01()
    [D] PutI(72:F64x8)[t130,0] = t131()
    [D] PutI(136:I8x8)[t130,0] = 0x01()
    v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t148,0] = 0x00()
    if (v6 > 0xfffff400)
        v33 = v6;
    if (v9 > 0xfffff400)
        v32 = v9;
    if (v6 < 0x3400)
        v24 = v6;
    if (v9 < 0x3400)
        v8 = v9;
    ptr13 = &v23->padding_0[24];
    cur = &v19 - 24;
    flag = 1;
    do
    {
        [D] PutI(72:F64x8)[t18,0] = t21()
        [D] PutI(136:I8x8)[t18,0] = 0x01()
        [D] PutI(72:F64x8)[t30,0] = t31()
        [D] PutI(136:I8x8)[t30,0] = 0x01()
        *((int *)cur) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t44,0] = 0x00()
        [D] PutI(72:F64x8)[t53,0] = t56()
        [D] PutI(136:I8x8)[t53,0] = 0x01()
        [D] PutI(72:F64x8)[t65,0] = t66()
        [D] PutI(136:I8x8)[t65,0] = 0x01()
        *((int *)&cur[16]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t81,0] = 0x00()
        *((unsigned int *)&cur[8]) = 0;
        *((unsigned int *)&cur[12]) = 0;
        [D] PutI(72:F64x8)[t92,0] = t95()
        [D] PutI(136:I8x8)[t92,0] = 0x01()
        [D] PutI(72:F64x8)[t102,0] = t103()
        [D] PutI(136:I8x8)[t102,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t118,0] = 0x00()
        [D] PutI(72:F64x8)[t127,0] = t130()
        [D] PutI(136:I8x8)[t127,0] = 0x01()
        [D] PutI(72:F64x8)[t137,0] = t138()
        [D] PutI(136:I8x8)[t137,0] = 0x01()
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t153,0] = 0x00()
        [D] PutI(72:F64x8)[t160,0] = t163()
        [D] PutI(136:I8x8)[t160,0] = 0x01()
        [D] PutI(136:I8x8)[t179,0] = 0x00()
        if (((char)((((unsigned short)node & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), *((long long *)&ptr13->padding_0[8])) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            flag = 0;
        if (v6 > v33)
            v33 = v6;
        if (v9 > v32)
            v32 = v9;
        if (v6 < v24)
            v24 = v6;
        if (v9 < v8)
            v8 = v9;
        ptr13 = &ptr13->padding_0[24];
        cur += 24;
    } while (cur < &v20);
    if (flag == 1)
    {
        v35 = node - 1;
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        v24 = 0x3400;
        v33 = -0xc00;
        v32 = 0xfffff400;
        v8 = 0x3400;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v6 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            v37 = v36 + 1;
        }
        else
        {
            v6 = (double)nan;
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            v37 = v36 + 1;
        }
        v38 = v37 - 1;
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        v40 = *((unsigned int *)&v6);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v9 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            node = v39 + 1;
            if (v40 > 0xfffff400)
                goto LABEL_48ec56;
        }
        else
        {
            v9 = (double)nan;
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            node = v39 + 1;
            if (v40 > 0xfffff400)
            {
LABEL_48ec56:
                v33 = *((unsigned int *)&v6);
            }
        }
        if (*((unsigned int *)&v9) > 0xfffff400)
            v32 = *((unsigned int *)&v9);
        if (*((unsigned int *)&v6) < 0x3400)
            v24 = *((unsigned int *)&v6);
        if (*((unsigned int *)&v9) < 0x3400)
            v8 = *((unsigned int *)&v9);
        ptr3 = &v19 - 24;
        do
        {
            v42 = node - 1;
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
            [D] PutI(72:F64x8)[t21,0] = t22()
            [D] PutI(136:I8x8)[t21,0] = 0x01()
            [D] PutI(72:F64x8)[t32,0] = t33()
            [D] PutI(136:I8x8)[t32,0] = 0x01()
            [D] PutI(72:F64x8)[t45,0] = t46()
            [D] PutI(136:I8x8)[t45,0] = 0x01()
            [D] PutI(72:F64x8)[t58,0] = t61()
            [D] PutI(136:I8x8)[t58,0] = 0x01()
            [D] PutI(72:F64x8)[t68,0] = t69()
            [D] PutI(136:I8x8)[t68,0] = 0x01()
            [D] PutI(72:F64x8)[t79,0] = t80()
            [D] PutI(136:I8x8)[t79,0] = 0x01()
            [D] PutI(72:F64x8)[t96,0] = t97()
            [D] PutI(136:I8x8)[t96,0] = 0x01()
            *((int *)ptr3) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t110,0] = 0x00()
            [D] PutI(72:F64x8)[t119,0] = t122()
            [D] PutI(136:I8x8)[t119,0] = 0x01()
            [D] PutI(72:F64x8)[t131,0] = t132()
            [D] PutI(136:I8x8)[t131,0] = 0x01()
            [D] PutI(72:F64x8)[t142,1] = t143()
            [D] PutI(136:I8x8)[t142,1] = 0x01()
            [D] PutI(136:I8x8)[t142,0] = 0x00()
            [D] PutI(72:F64x8)[t164,0] = t165()
            [D] PutI(136:I8x8)[t164,0] = 0x01()
            *((int *)&ptr3[16]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t180,0] = 0x00()
            [D] PutI(72:F64x8)[t187,0] = t190()
            [D] PutI(136:I8x8)[t187,0] = 0x01()
            [D] PutI(72:F64x8)[t197,0] = t198()
            [D] PutI(136:I8x8)[t197,0] = 0x01()
            v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t213,0] = 0x00()
            [D] PutI(72:F64x8)[t222,0] = t225()
            [D] PutI(136:I8x8)[t222,0] = 0x01()
            [D] PutI(72:F64x8)[t232,0] = t233()
            [D] PutI(136:I8x8)[t232,0] = 0x01()
            v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t250,0] = 0x00()
            node = v43 + 1;
            if (v6 > v33)
                v33 = v6;
            if (v9 > v32)
                v32 = v9;
            if (v6 < v24)
                v24 = v6;
            if (v9 < v8)
                v8 = v9;
            ptr3 += 24;
        } while (ptr3 < &v20);
    }
    v44 = (v24 & 0xffffffe0) - 32;
    v45 = (v8 & 0xffffffe0) - 32;
    k = v33 - v44;
    v47 = &v32[-1 * v45];
    g_5e30dc = v44;
    g_5e30e0 = v45;
    if (k < v47)
        k = v47;
    v48 = 0;
    if (k)
    {
        do
        {
            k >>= 1;
            v48 += 1;
        } while (k);
    }
    v49 = 0;
    ptr5 = &v22;
    l = &v19;
    g_5e30e4 = v48;
    v12 = 0;
    do
    {
        v51 = 1;
        v49 += 1;
        if (v49 < 5)
        {
            v52 = &v19 + v49 * 24;
            do
            {
                [D] PutI(72:F64x8)[t10,0] = t13()
                [D] PutI(136:I8x8)[t10,0] = 0x01()
                [D] PutI(72:F64x8)[t20,0] = t21()
                [D] PutI(136:I8x8)[t20,0] = 0x01()
                [D] PutI(72:F64x8)[t33,0] = t36()
                [D] PutI(136:I8x8)[t33,0] = 0x01()
                [D] PutI(72:F64x8)[t45,0] = t46()
                [D] PutI(136:I8x8)[t45,0] = 0x01()
                [D] PutI(72:F64x8)[t56,0] = t57()
                [D] PutI(136:I8x8)[t56,0] = 0x01()
                [D] PutI(72:F64x8)[t76,0] = t80()
                [D] PutI(136:I8x8)[t76,0] = 0x01()
                [D] PutI(72:F64x8)[t76,1] = t73()
                [D] PutI(136:I8x8)[t76,1] = 0x01()
                [D] PutI(72:F64x8)[t91,0] = t92()
                [D] PutI(136:I8x8)[t91,0] = 0x01()
                [D] PutI(72:F64x8)[t108,1] = t109()
                [D] PutI(136:I8x8)[t108,1] = 0x01()
                [D] PutI(136:I8x8)[t108,0] = 0x00()
                [D] PutI(136:I8x8)[t135,0] = 0x00()
                if (((char)((((unsigned short)node & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0x3fd0000000000000) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                {
                    v51 = 0;
                    break;
                }
            } while ((v52 += 24, v52 < &v20));
        }
        if (v51)
        {
            v54 = 6;
            v55 = ptr5 + 6;
            for (i2 = l; v54; i2 += 1)
            {
                v54 -= 1;
                *(ptr5) = *(i2);
                ptr5 += 1;
            }
            v12 += 1;
            ptr5 = v55;
        }
        l += 6;
    } while (l < &v20);
    if (v12 < 3)
        return 0;
    v6 = 0x20000000;
    *((unsigned int *)((char *)&v6 + 4)) = 1107468383;
    v57 = 0;
    if (v12 > 0)
    {
        v58 = &v22 + 16;
        do
        {
            [D] PutI(72:F64x8)[t5,0] = t8()
            [D] PutI(136:I8x8)[t5,0] = 0x01()
            [D] PutI(136:I8x8)[t24,0] = 0x00()
            if (((char)((((unsigned short)node & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v6) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            {
                (&v6)[1] = (int)v58[4];
                ptr = v57;
                *((int *)&v6) = *((int *)v58);
            }
        } while ((v58 += 24, v57 = (int)(v57 + 1), v57 < v12));
    }
    v6 = 0;
    *((unsigned int *)((char *)&v6 + 4)) = 0;
    m = &(&v22)[24 * ptr];
    v61 = 6;
    for (ptr7 = &(&v22)[24 * v12]; v61; m += 1)
    {
        v61 -= 1;
        *(ptr7) = *(m);
        ptr7 += 1;
    }
    i1 = 0;
    v8 = &v22;
    flag = v12 + 1;
    do
    {
        ptr8 = &v16;
        v64 = 6;
        for (ptr4 = v8; v64; ptr4 += 4)
        {
            v64 -= 1;
            *((int *)&ptr8[0]) = *((int *)ptr4);
            ptr8 += 1;
        }
        ptr9 = &(&v22)[24 * ptr];
        v67 = 6;
        ptr4 = v8;
        for (ptr15 = ptr9; v67; ptr15 += 1)
        {
            v67 -= 1;
            *((char [4])ptr4) = *(ptr15);
            ptr4 += 4;
        }
        i5 = &v16;
        for (v70 = 6; v70; i5 += 1)
        {
            v70 -= 1;
            *(ptr9) = *(i5);
            ptr9 += 1;
        }
        i1 += 1;
        ptr16 = i1;
        v19 = _INSERT(*((unsigned long long *)(&v19 + 4)), 4, *((unsigned int *)((void*)&v6 + 4)));
        v19 = v6;
        ptr = v12;
        v8 += 24;
        v6 = 1754466742;
        *((unsigned int *)((char *)&v6 + 4)) = 1100871143;
        if (ptr16 < flag)
        {
            v72 = v8;
            v9 = v72 - 24;
            do
            {
                ptr10 = &v1;
                v74 = 6;
                for (ptr17 = v72; v74; ptr17 += 4)
                {
                    v74 -= 1;
                    *((int *)&ptr10[0]) = *((int *)ptr17);
                    ptr10 += 1;
                }
                ptr11 = &v0;
                v77 = 6;
                for (i10 = v9; v77; i10 += 4)
                {
                    v77 -= 1;
                    *((int *)&ptr11[0]) = *((int *)i10);
                    ptr11 += 1;
                }
                sub_48e3f0();
                v79 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v19) * 0x100 & 0x4500 : CmpF(nan, v19) * 0x100 & 0x4500);
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v13 = (double)[D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    node += 1;
                }
                else
                {
                    v13 = (double)nan;
                    [D] PutI(136:I8x8)[t6,0] = 0x00()
                    node += 1;
                }
                if (!((char)((((unsigned short)node & 7) * 0x800 | (unsigned short)v79 & 0x4700) >> 8) & 65))
                {
                    v80 = node - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v81 = v80 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v81 = v80 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v82 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v6) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t10,0] = 0x00()
                        node = v81 + 1;
                    }
                    else
                    {
                        v82 = CmpF(nan, v6) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t10,0] = 0x00()
                        node = v81 + 1;
                    }
                    if (((char)((((unsigned short)node & 7) * 0x800 | (unsigned short)v82 & 0x4700) >> 8) & 1))
                    {
                        (&v6)[1] = *((unsigned int *)((void*)&v13 + 4));
                        ptr = ptr16;
                        *((unsigned int *)&v6) = *((unsigned int *)&v13);
                    }
                }
                v72 += 24;
                ptr16 += 1;
            } while (ptr16 < flag);
        }
    } while (ptr != v12);
    v13 = 0;
    v6 = 0;
    choice = 0;
    flag2 = 0;
    if (i1 > 0)
    {
        v83 = node - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v84 = v83 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v84 = v83 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v85 = v84 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v86 = v85 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v86 = v85 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        i0 = i1;
        do
        {
            [D] PutI(72:F64x8)[t6,0] = t9()
            [D] PutI(136:I8x8)[t6,0] = 0x01()
            [D] PutI(72:F64x8)[t16,2] = t17()
            [D] PutI(136:I8x8)[t16,2] = 0x01()
            [D] PutI(136:I8x8)[t16,0] = 0x00()
            [D] PutI(72:F64x8)[t38,0] = t39()
            [D] PutI(136:I8x8)[t38,0] = 0x01()
            i0 -= 1;
        } while (i0 != 1);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            v89 = v86 + 1;
        }
        else
        {
            v6 = (double)nan;
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            v89 = v86 + 1;
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v13 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            node = v89 + 1;
        }
        else
        {
            v13 = (double)nan;
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            node = v89 + 1;
        }
    }
    v90 = node - 1;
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
    v92 = i1;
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
    v93 = v92 - 1;
    v9 = 0;
    flag = 0;
    v94 = v91 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v95 = v94 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v95 = v94 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t3,0] = t4()
    [D] PutI(136:I8x8)[t3,0] = 0x01()
    v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t25,0] = 0x00()
    [D] PutI(72:F64x8)[t34,0] = t35()
    [D] PutI(136:I8x8)[t34,0] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    v96 = v95 + 2;
    v97 = _ccall(14, 15, v92, 0, 0);
    if (!((char)v97))
    {
        iter = &g_5e3100.field_0;
        v99 = 0;
        v9 = v92;
        do
        {
            v100 = &(&v22)[v99];
            ptr12 = &v16;
            v102 = 6;
            for (i7 = v100; v102; i7 += 1)
            {
                v102 -= 1;
                *(ptr12) = *(i7);
                ptr12 += 1;
            }
            flag3 = 0;
            v18 = 0x40240000;
            i8 = sub_48e450(&v19, v100, &(&v22)[24 * v93], &v16);
            v105 = 6;
            for (ptr6 = iter; v105; i8 += 1)
            {
                v105 -= 1;
                ptr6->field_0 = *(i8);
                ptr6 = &ptr6->padding_4;
            }
            v107 = v96 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v108 = v107 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v108 = v107 - 1;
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
            [D] PutI(72:F64x8)[t7,0] = t10()
            [D] PutI(136:I8x8)[t7,0] = 0x01()
            [D] PutI(72:F64x8)[t20,0] = t21()
            [D] PutI(136:I8x8)[t20,0] = 0x01()
            [D] PutI(72:F64x8)[t31,1] = t32()
            [D] PutI(136:I8x8)[t31,1] = 0x01()
            [D] PutI(136:I8x8)[t31,0] = 0x00()
            [D] PutI(72:F64x8)[t53,0] = t54()
            [D] PutI(136:I8x8)[t53,0] = 0x01()
            [D] PutI(136:I8x8)[t71,0] = 0x00()
            v96 = v108 + 1;
            if (((char)((((unsigned short)v96 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            {
                [D] PutI(72:F64x8)[t6,0] = t9()
                [D] PutI(136:I8x8)[t6,0] = 0x01()
                [D] PutI(72:F64x8)[t17,0] = t18()
                [D] PutI(136:I8x8)[t17,0] = 0x01()
                iter->field_0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t31,0] = 0x00()
                [D] PutI(72:F64x8)[t42,0] = t45()
                [D] PutI(136:I8x8)[t42,0] = 0x01()
                [D] PutI(72:F64x8)[t53,0] = t54()
                [D] PutI(136:I8x8)[t53,0] = 0x01()
                iter->field_8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t69,0] = 0x00()
                [D] PutI(72:F64x8)[t80,0] = t83()
                [D] PutI(136:I8x8)[t80,0] = 0x01()
                [D] PutI(72:F64x8)[t90,0] = t91()
                [D] PutI(136:I8x8)[t90,0] = 0x01()
                *((int *)&iter->field_10) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t105,0] = 0x00()
            }
            iter += 1;
            v93 = flag;
            v99 += 24;
            flag += 1;
        } while (i1 > flag);
    }
    g_5e30ec = v9;
    return 1;
}
