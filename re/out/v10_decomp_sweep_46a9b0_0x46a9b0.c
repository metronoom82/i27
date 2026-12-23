// sweep_46a9b0 @ 0x46a9b0 size=1042
typedef struct struct_2 {
    struct struct_1 *field_0;
    unsigned int field_4;
    unsigned int field_8;
} struct_2;

typedef struct struct_1 {
    char padding_0[108];
    struct struct_0 *field_6c;
} struct_1;

typedef struct struct_3 {
    char padding_0[108];
    unsigned int field_6c;
} struct_3;

typedef struct struct_5 {
    char padding_0[108];
    struct struct_4 *field_6c;
} struct_5;

typedef struct struct_6 {
    char padding_0[108];
    unsigned int field_6c;
} struct_6;

typedef struct struct_0 {
    char padding_0[108];
    unsigned int field_6c;
} struct_0;

typedef struct struct_4 {
    char padding_0[108];
    unsigned int field_6c;
} struct_4;

unsigned int sub_46a9b0(unsigned int a0, struct_3 *a1, struct_2 *ptr, struct_6 **p, unsigned int *addr)
{
    int v28;  // edi
    int v29;  // esi
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    int v30;  // ebx
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v54;  // ftop
    struct_1 *v55;  // ecx
    unsigned int v31;  // ftop
    unsigned short v56;  // ftop
    unsigned short v57;  // ftop
    unsigned int v58;  // fc3210
    unsigned short v59;  // ftop
    struct_3 **v60;  // ebp
    unsigned int *i;  // eax
    char cur[4];  // edi
    unsigned int v63;  // ecx
    char j[4];  // esi
    unsigned int v65;  // ecx
    unsigned int v32;  // ftop
    char iter[4];  // edi
    char k[4];  // esi
    char node[4];  // edi
    unsigned int v69;  // ecx
    char l[4];  // esi
    unsigned int v71;  // ecx
    char ptr6[4];  // edi
    unsigned int ptr10[6];  // eax
    unsigned int ptr7[6];  // eax
    unsigned int *m;  // eax
    char ptr8[4];  // edi
    unsigned int v77;  // ecx
    unsigned int *n;  // eax
    char ptr9[4];  // edi
    unsigned int v80;  // ecx
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    char v0;  // [bp-0x134]
    char v1;  // [bp-0x124]
    char v2;  // [bp-0x11c]
    unsigned long v3;  // [bp-0xe0]
    unsigned int v4;  // [bp-0xd8]
    unsigned int v5;  // [bp-0xd4]
    unsigned int v6;  // [bp-0xd0]
    unsigned int v7;  // [bp-0xcc]
    struct_1 *v8;  // [bp-0xc8], Other Possible Types: struct_5 *, unsigned int
    unsigned int v9;  // [bp-0xc4]
    unsigned int v10;  // [bp-0xc0]
    struct_1 *v11;  // [bp-0x88]
    unsigned int v12;  // [bp-0x80]
    struct_1 *v13;  // [bp-0x7c]
    unsigned int v14;  // [bp-0x74]
    unsigned int v15;  // [bp-0x70]
    unsigned int v16;  // [bp-0x6c]
    unsigned int v17;  // [bp-0x68]
    unsigned int v18;  // [bp-0x64]
    unsigned int v19;  // [bp-0x60]
    unsigned int v20;  // [bp-0x5c]
    unsigned int v21;  // [bp-0x58]
    unsigned int v22;  // [bp-0x54]
    unsigned int v23;  // [bp-0x50]
    unsigned long v24;  // [bp-0x44]
    unsigned long long v25;  // [bp-0x40]
    unsigned int v26;  // [bp-0x38]
    int v27;  // [bp+0x0]

    sub_450e50(vvar_187{r28|4b}, v28, v29, v30);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v15 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v32 = v31 + 1;
    }
    else
    {
        v15 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v32 = v31 + 1;
    }
    sub_450e60();
    v33 = v32 - 1;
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v35 = v34 + 1;
    }
    else
    {
        v8 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v35 = v34 + 1;
    }
    v36 = v35 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v37 = v36 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v37 = v36 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v38 = v37 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v38 = v37 + 1;
    }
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v10 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v41 = v40 + 1;
    }
    else
    {
        v10 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v41 = v40 + 1;
    }
    v3 = v8;
    (&v3)[1] = v9;
    v4 = v10;
    v8 = ptr->field_0;
    v9 = ptr->field_4;
    v10 = ptr->field_8;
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
        v25 = _INSERT(v24, 0, [D] unsupported_<class 'pyvex.expr.GetI'>());
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v44 = v43 + 1;
    }
    else
    {
        v25 = _INSERT(v24, 0, nan);
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v44 = v43 + 1;
    }
    v45 = v44 - 1;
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
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        *((int *)((char *)&v25 + 4)) = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v47 = v46 + 1;
    }
    else
    {
        *((unsigned int *)((char *)&v25 + 4)) = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v47 = v46 + 1;
    }
    v48 = v47 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v49 = v48 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v49 = v48 - 1;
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
        v26 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v50 = v49 + 1;
    }
    else
    {
        v26 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v50 = v49 + 1;
    }
    v8 = v25;
    v9 = *((unsigned int *)((void*)&v25 + 4));
    v10 = v26;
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
    [D] PutI(72:F64x8)[t17,0] = t18()
    [D] PutI(136:I8x8)[t17,0] = 0x01()
    v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t43,0] = 0x00()
    [D] PutI(72:F64x8)[t54,0] = t57()
    [D] PutI(136:I8x8)[t54,0] = 0x01()
    [D] PutI(72:F64x8)[t65,0] = t66()
    [D] PutI(136:I8x8)[t65,0] = 0x01()
    v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t88,0] = 0x00()
    [D] PutI(72:F64x8)[t99,0] = t100()
    [D] PutI(136:I8x8)[t99,0] = 0x01()
    v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t117,0] = 0x00()
    v5 = v8;
    v6 = v9;
    v7 = v10;
    [D] PutI(72:F64x8)[t140,0] = t143()
    [D] PutI(136:I8x8)[t140,0] = 0x01()
    [D] PutI(136:I8x8)[t161,0] = 0x00()
    v54 = v52 + 2;
    if (((char)((((unsigned short)v54 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v3) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
        v11 = ptr->field_0;
        v55 = v3;
    }
    else
    {
        v11 = v3;
        v55 = ptr->field_0;
    }
    v13 = v55;
    v56 = v54 - 1;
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
        v58 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v4) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v59 = v57 + 1;
    }
    else
    {
        v58 = CmpF(nan, v4) * 0x100 & 0x4500;
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        v59 = v57 + 1;
    }
    if (!((char)(((v59 & 7) * 0x800 | (unsigned short)v58 & 0x4700) >> 8) & 65))
    {
        v12 = v4;
        v4 = ptr->field_8;
    }
    else
    {
        v12 = ptr->field_8;
    }
    v14 = v4;
    v60 = sub_46b1e0();
    if (v60)
    {
        do
        {
            if (*(v60) != a1 && sub_469f30(&v11, v60))
            {
                i = sub_471b30(&v8, v60);
                cur = &v25;
                for (v63 = 6; v63; i += 1)
                {
                    v63 -= 1;
                    *((unsigned int *)&cur[0]) = *(i);
                    cur += 1;
                }
                j = &v25;
                v65 = 6;
                for (iter = &v2; v65; j += 1)
                {
                    v65 -= 1;
                    *(iter) = *(j);
                    iter += 1;
                }
                k = &v3;
                node = &v0;
                for (v69 = 6; v69; k += 1)
                {
                    v69 -= 1;
                    *(node) = *(k);
                    node += 1;
                }
                if (sub_46a1d0())
                {
                    l = &v3;
                    v71 = 6;
                    for (ptr6 = &v1; v71; l += 1)
                    {
                        v71 -= 1;
                        *(ptr6) = *(l);
                        ptr6 += 1;
                    }
                    if (sub_476610())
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
                            v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                        }
                        else
                        {
                            v8 = (unsigned int)nan;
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
                        ptr->field_0 = v8;
                        ptr->field_4 = v9;
                        ptr->field_8 = v10;
                        ptr10 = sub_471b30();
                        ptr7 = &ptr10[3];
                        v18 = ptr10[3];
                        v19 = ptr7[1];
                        v20 = ptr7[2];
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
                            v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                        }
                        else
                        {
                            v8 = nan;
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
                        v15 = v8;
                        v16 = v9;
                        v17 = v10;
                        if (*(v60)->field_6c == 8)
                            *(p) = *(v60);
                        if (*(p))
                        {
                            m = sub_42e6d0(&v8, *(p), 0);
                            ptr8 = &v25;
                            for (v77 = 16; v77; m += 1)
                            {
                                v77 -= 1;
                                *((unsigned int *)&ptr8[0]) = *(m);
                                ptr8 += 1;
                            }
                            n = sub_452910(&v8);
                            ptr9 = &v24;
                            for (v80 = 16; v80; n += 1)
                            {
                                v80 -= 1;
                                *((unsigned int *)&ptr9[0]) = *(n);
                                ptr9 += 1;
                            }
                            sub_452740(&v20, ptr, 1, &v24);
                            *(p) = ptr->field_0->field_6c;
                        }
                        else
                        {
                            *(addr) = 4294967295;
                            v8 = 0;
                            v9 = 0;
                            v10 = 0;
                            v21 = v8;
                            v22 = v9;
                            v23 = v10;
                        }
                        if (sub_45d7c0(ptr->field_0, v27, &v14, &v23, &v20))
                            return 1;
                        ptr->field_0 = NULL;
                        return 1;
                    }
                }
            }
        } while ((v60 = (struct_3 **)sub_46b230(), v60));
    }
    *(p) = NULL;
    *(addr) = 4294967295;
    return 0;
}
