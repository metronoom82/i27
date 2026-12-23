// ai_canSee @ 0x413570 size=589
typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
} struct_1;

typedef struct struct_0 {
    char field_0;
} struct_0;

unsigned int sub_413570(struct_1 *a0, unsigned int a1)
{
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    struct_1 *i;  // esi
    char cur[4];  // edi
    unsigned int v50;  // ecx
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    int *v54;  // ebp
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int *j;  // eax
    char iter[4];  // edi
    unsigned int v59;  // ecx
    char k[4];  // esi
    char node[4];  // edi
    unsigned int v62;  // ecx
    char l[4];  // esi
    unsigned int v64;  // ecx
    char ptr5[4];  // edi
    unsigned int ptr[3];  // eax
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int p[3];  // eax
    unsigned int v42;  // ftop
    char v0;  // [bp-0x210]
    unsigned int v1;  // [bp-0x200]
    int *v2;  // [bp-0x1fc]
    char v3;  // [bp-0x1f8]
    int *v4;  // [bp-0x1e8]
    struct_0 **v5;  // [bp-0x1e4]
    char *v6;  // [bp-0x1e0], Other Possible Types: unsigned int
    char *v7;  // [bp-0x1dc], Other Possible Types: unsigned int
    char *v8;  // [bp-0x1d8], Other Possible Types: unsigned int
    int v9;  // [bp-0x1d0]
    int v10;  // [bp-0x1cc]
    int v11;  // [bp-0x1c8]
    int v12;  // [bp-0x1c4]
    unsigned int v13;  // [bp-0x1c0]
    unsigned int v14;  // [bp-0x1bc]
    unsigned int v15;  // [bp-0x1b8]
    unsigned int v16;  // [bp-0x1b4]
    unsigned int v17;  // [bp-0x1b0]
    unsigned int v18;  // [bp-0x1ac]
    unsigned int v19;  // [bp-0x1a8]
    char v20;  // [bp-0x1a4]
    char *v21;  // [bp-0x1a0]
    char v22;  // [bp-0x19c], Other Possible Types: unsigned int
    unsigned int v23;  // [bp-0x198]
    unsigned int v24;  // [bp-0x194]
    unsigned long v25;  // [bp-0x184]
    unsigned int v26;  // [bp-0x17c]
    unsigned int v27;  // [bp-0x178]
    unsigned int v28;  // [bp-0x174]
    unsigned int v29;  // [bp-0x170]
    char v30;  // [bp-0x16c]
    char v31;  // [bp-0x160]
    char v32;  // [bp-0x148]
    double v33;  // [bp-0x118], Other Possible Types: unsigned long
    char v34;  // [bp-0xb0]

    v21 = &v34;
    sub_450e50(v9, v10, v11, v12);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v19 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v36 = v35 + 1;
    }
    else
    {
        v19 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v36 = v35 + 1;
    }
    v8 = &v22;
    ptr = sub_4223e0();
    v13 = ptr[0];
    v14 = ptr[1];
    v8 = &v22;
    v15 = ptr[2];
    v38 = v36 - 1;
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v40 = v39 + 1;
    }
    else
    {
        v14 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v40 = v39 + 1;
    }
    p = sub_4223e0();
    v16 = p[0];
    v17 = p[1];
    v18 = p[2];
    v42 = v40 - 1;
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
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    v44 = v43 - 1;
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
    [D] PutI(72:F64x8)[t33,0] = t37()
    [D] PutI(136:I8x8)[t33,0] = 0x01()
    [D] PutI(72:F64x8)[t33,1] = t30()
    [D] PutI(136:I8x8)[t33,1] = 0x01()
    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t54,0] = 0x00()
    [D] PutI(72:F64x8)[t65,0] = t68()
    [D] PutI(136:I8x8)[t65,0] = 0x01()
    v25 = v13;
    [D] PutI(72:F64x8)[t82,0] = t85()
    [D] PutI(136:I8x8)[t82,0] = 0x01()
    (&v25)[1] = v14;
    v26 = v15;
    [D] PutI(72:F64x8)[t103,0] = t104()
    [D] PutI(136:I8x8)[t103,0] = 0x01()
    [D] PutI(72:F64x8)[t118,0] = t122()
    [D] PutI(136:I8x8)[t118,0] = 0x01()
    [D] PutI(72:F64x8)[t118,2] = t115()
    [D] PutI(136:I8x8)[t118,2] = 0x01()
    [D] PutI(72:F64x8)[t135,0] = t136()
    [D] PutI(136:I8x8)[t135,0] = 0x01()
    [D] PutI(72:F64x8)[t150,0] = t154()
    [D] PutI(136:I8x8)[t150,0] = 0x01()
    [D] PutI(72:F64x8)[t150,1] = t147()
    [D] PutI(136:I8x8)[t150,1] = 0x01()
    [D] PutI(72:F64x8)[t167,0] = t168()
    [D] PutI(136:I8x8)[t167,0] = 0x01()
    [D] PutI(72:F64x8)[t184,0] = t188()
    [D] PutI(136:I8x8)[t184,0] = 0x01()
    [D] PutI(72:F64x8)[t184,1] = t181()
    [D] PutI(136:I8x8)[t184,1] = 0x01()
    v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t205,0] = 0x00()
    v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t220,0] = 0x00()
    v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t235,0] = 0x00()
    v13 = v22;
    v14 = v23;
    v15 = v24;
    sub_450e60();
    v46 = v45 - -1;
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
    [D] PutI(72:F64x8)[t17,0] = t18()
    [D] PutI(136:I8x8)[t17,0] = 0x01()
    v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t44,0] = 0x00()
    [D] PutI(72:F64x8)[t55,0] = t58()
    [D] PutI(136:I8x8)[t55,0] = 0x01()
    [D] PutI(72:F64x8)[t66,0] = t67()
    [D] PutI(136:I8x8)[t66,0] = 0x01()
    v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t89,0] = 0x00()
    [D] PutI(72:F64x8)[t100,0] = t101()
    [D] PutI(136:I8x8)[t100,0] = 0x01()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t118,0] = 0x00()
    i = &a0->field_18;
    cur = &v32;
    v27 = v13;
    v28 = v14;
    v29 = v15;
    for (v50 = 16; v50; i = &i->padding_0[4])
    {
        v50 -= 1;
        *((int *)&cur[0]) = *((int *)&i->padding_0[0]);
        cur += 1;
    }
    v51 = v47 - -1;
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
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    v8 = &v31;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v33 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v53 = v52 + 1;
    }
    else
    {
        v33 = (double)nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v53 = v52 + 1;
    }
    if (sub_45cfd0())
        return 0;
    v54 = sub_46b1e0();
    if (!v54)
        return 1;
    while (true)
    {
        if (!sub_42e570(*(v54)) && *(v54) != a1)
        {
            v55 = v53 - 1;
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
            v8 = &v20;
            v7 = v19;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v53 = v56 + 1;
            }
            else
            {
                v6 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v53 = v56 + 1;
            }
            v2 = v54;
            v1 = &v22;
            j = sub_471b30();
            iter = &v3;
            for (v59 = 6; v59; j += 1)
            {
                v59 -= 1;
                *((unsigned int *)&iter[0]) = *(j);
                iter += 1;
            }
            k = &v25;
            node = &v0;
            for (v62 = 6; v62; k += 1)
            {
                v62 -= 1;
                *(node) = *(k);
                node += 1;
            }
            if (sub_46a1d0())
            {
                v8 = 0x40400000;
                v7 = &v30;
                l = &v25;
                v6 = &v20;
                v5 = &v21;
                v64 = 6;
                v4 = v54;
                for (ptr5 = &v1; v64; l += 1)
                {
                    v64 -= 1;
                    *(ptr5) = *(l);
                    ptr5 += 1;
                }
                if (sub_476610())
                    return 0;
            }
        }
        v54 = sub_46b230();
        if (!v54)
            return 1;
    }
}
