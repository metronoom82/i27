// render_474750 @ 0x474750 size=1179
typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[20];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[52];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[172];
    unsigned int field_ac;
    char padding_b0[52];
    int field_e4;
    char padding_e8[8];
    unsigned int field_f0;
    unsigned int field_f4;
    char padding_f8[12];
    unsigned int field_104;
    char padding_108[844];
    unsigned int field_454;
} struct_0;

unsigned int * sub_474750(struct_1 *addr, void* a1, unsigned int p, unsigned int *ptr9, unsigned int *a4, unsigned int *a5, unsigned int a6)
{
    struct_0 *ptr6;  // edi
    unsigned int v22;  // ftop
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v23;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v24;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v25;  // ftop
    unsigned int v61;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // ftop
    unsigned short v70;  // ftop
    void* ptr10;  // edx
    unsigned short v71;  // ftop
    unsigned short v72;  // ftop
    unsigned int *j;  // eax
    unsigned int *ptr;  // ebp
    unsigned int v76;  // ecx
    unsigned int *cur;  // edi
    unsigned int *k;  // eax
    char iter[4];  // edi
    unsigned int v80;  // ecx
    unsigned int *ptr4;  // ebx
    unsigned int *l;  // eax
    unsigned int v82;  // ecx
    void* ptr5;  // edx
    struct_1 *i;  // esi
    unsigned int *node;  // edi
    unsigned int v30;  // ecx
    unsigned int *v0;  // [bp-0xc8]
    int v1;  // [bp-0xc4], Other Possible Types: unsigned int
    int v2;  // [bp-0xc0]
    unsigned int v3;  // [bp-0xbc]
    unsigned int v4;  // [bp-0xb8]
    unsigned int v5;  // [bp-0xb4]
    char v6;  // [bp-0xb0]
    unsigned int v7;  // [bp-0xac]
    unsigned int v8;  // [bp-0xa8]
    unsigned int v9;  // [bp-0xa4]
    unsigned int *v10;  // [bp-0xa0], Other Possible Types: unsigned int
    unsigned int v11;  // [bp-0x9c]
    unsigned int v12;  // [bp-0x98]
    unsigned int v13;  // [bp-0x60]
    unsigned int v14;  // [bp-0x5c]
    unsigned int v15;  // [bp-0x58]
    char v16;  // [bp-0x54]
    char v17;  // [bp-0x50]
    unsigned int v18;  // [bp-0x4c]
    unsigned int v19;  // [bp-0x48]
    unsigned long v20;  // [bp-0x44]

    ptr6 = addr->field_70;
    v2 = ptr6->field_e4;
    if (ptr6->field_f0 || !ptr6->field_104)
        v2 = -0x40800000;
    if (v2 > -0x80000000 && ptr6->field_f4)
    {
        v23 = v22 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v24 = v23 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v24 = v23 - 1;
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
            v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v25 = v24 + 1;
        }
        else
        {
            v2 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v25 = v24 + 1;
        }
    }
    ptr10 = a1;
    *((unsigned int *)ptr10) = ptr6->field_454 & 4294966777;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    ptr4 = a4;
    *(ptr4) = v10;
    ptr4[1] = v11;
    ptr4[2] = v12;
    v1 = ptr6->field_ac;
    if (!(ptr6->field_ac & 2147483647) && v2 <= 0)
    {
        v10 = NULL;
        v11 = 0;
        v12 = 0;
        *((unsigned int **)p) = v10;
        i = &addr->field_18;
        *((unsigned int *)(p + 4)) = v11;
        *((unsigned int *)(p + 8)) = v12;
        node = a5;
        *(ptr9) = 0;
        for (v30 = 16; v30; i = &i->padding_0[4])
        {
            v30 -= 1;
            *(node) = *((int *)&i->padding_0[0]);
            node += 1;
        }
        return ptr9;
    }
    v10 = addr->field_30;
    v11 = addr->field_34;
    v12 = addr->field_38;
    v7 = v10;
    v8 = v11;
    v9 = v12;
    v31 = v25 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v32 = v31 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v32 = v31 - 1;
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
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t4()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t6,1] = t7()
    [D] PutI(136:I8x8)[t6,1] = 0x01()
    [D] PutI(136:I8x8)[t6,0] = 0x00()
    [D] PutI(72:F64x8)[t28,0] = t31()
    [D] PutI(136:I8x8)[t28,0] = 0x01()
    [D] PutI(72:F64x8)[t41,0] = t42()
    [D] PutI(136:I8x8)[t41,0] = 0x01()
    [D] PutI(72:F64x8)[t53,1] = t54()
    [D] PutI(136:I8x8)[t53,1] = 0x01()
    [D] PutI(136:I8x8)[t53,0] = 0x00()
    [D] PutI(136:I8x8)[t81,0] = 0x00()
    v36 = v34 + 2;
    if (((char)((((unsigned short)v36 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
    {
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
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t17,0] = 0x00()
        v36 = v38 + 1;
    }
    sub_474bf0(addr, ptr6->field_e4, 0, &v7, *((int *)ptr10), &v6, &v16);
    sub_4759b0(addr, v1, ptr4 + 1, &v16, &v17);
    v39 = v36 - 1;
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
        v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v44 = v43 + 1;
    }
    else
    {
        v11 = nan;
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
        v12 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v47 = v46 + 1;
    }
    else
    {
        v12 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v47 = v46 + 1;
    }
    v13 = v10;
    v14 = v11;
    v15 = v12;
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
    v10 = v7;
    v11 = v8;
    v12 = v9;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v10 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v50 = v49 + 1;
    }
    else
    {
        v10 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v50 = v49 + 1;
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
        v53 = v52 + 1;
    }
    else
    {
        v11 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v53 = v52 + 1;
    }
    v54 = v53 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v55 = v54 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v55 = v54 - 1;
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
        v12 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v56 = v55 + 1;
    }
    else
    {
        v12 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v56 = v55 + 1;
    }
    v3 = v10;
    v4 = v11;
    v5 = v12;
    [D] PutI(72:F64x8)[t55,0] = t58()
    [D] PutI(136:I8x8)[t55,0] = 0x01()
    [D] PutI(72:F64x8)[t68,0] = t69()
    [D] PutI(136:I8x8)[t68,0] = 0x01()
    [D] PutI(72:F64x8)[t80,0] = t81()
    [D] PutI(136:I8x8)[t80,0] = 0x01()
    [D] PutI(72:F64x8)[t92,0] = t95()
    [D] PutI(136:I8x8)[t92,0] = 0x01()
    [D] PutI(72:F64x8)[t103,0] = t104()
    [D] PutI(136:I8x8)[t103,0] = 0x01()
    [D] PutI(72:F64x8)[t122,0] = t125()
    [D] PutI(136:I8x8)[t122,0] = 0x01()
    [D] PutI(72:F64x8)[t135,0] = t136()
    [D] PutI(136:I8x8)[t135,0] = 0x01()
    [D] PutI(72:F64x8)[t147,1] = t148()
    [D] PutI(136:I8x8)[t147,1] = 0x01()
    [D] PutI(136:I8x8)[t147,0] = 0x00()
    v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t173,0] = 0x00()
    [D] PutI(72:F64x8)[t184,0] = t187()
    [D] PutI(136:I8x8)[t184,0] = 0x01()
    [D] PutI(72:F64x8)[t195,0] = t196()
    [D] PutI(136:I8x8)[t195,0] = 0x01()
    [D] PutI(72:F64x8)[t214,0] = t217()
    [D] PutI(136:I8x8)[t214,0] = 0x01()
    [D] PutI(72:F64x8)[t227,0] = t228()
    [D] PutI(136:I8x8)[t227,0] = 0x01()
    [D] PutI(72:F64x8)[t239,1] = t240()
    [D] PutI(136:I8x8)[t239,1] = 0x01()
    [D] PutI(136:I8x8)[t239,0] = 0x00()
    v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t269,0] = 0x00()
    [D] PutI(72:F64x8)[t280,0] = t281()
    [D] PutI(136:I8x8)[t280,0] = 0x01()
    [D] PutI(72:F64x8)[t294,0] = t297()
    [D] PutI(136:I8x8)[t294,0] = 0x01()
    [D] PutI(72:F64x8)[t307,0] = t308()
    [D] PutI(136:I8x8)[t307,0] = 0x01()
    [D] PutI(72:F64x8)[t319,1] = t320()
    [D] PutI(136:I8x8)[t319,1] = 0x01()
    [D] PutI(136:I8x8)[t319,0] = 0x00()
    v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t345,0] = 0x00()
    v57 = v56;
    v18 = v10;
    v19 = v11;
    v20 = v12;
    sub_471730();
    if (v2 > -0x80000000)
    {
        v58 = v57 - 1;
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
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
        [D] PutI(72:F64x8)[t6,1] = t7()
        [D] PutI(136:I8x8)[t6,1] = 0x01()
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        [D] PutI(72:F64x8)[t28,0] = t31()
        [D] PutI(136:I8x8)[t28,0] = 0x01()
        [D] PutI(72:F64x8)[t41,0] = t42()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        [D] PutI(72:F64x8)[t53,1] = t54()
        [D] PutI(136:I8x8)[t53,1] = 0x01()
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        [D] PutI(136:I8x8)[t81,0] = 0x00()
        v57 = v61 + 2;
        if (!((char)((((unsigned short)v57 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            goto LABEL_474a8e;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v1 = 0;
        v3 = v10;
        v4 = v11;
        v5 = v12;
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
            v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            v11 = nan;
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
            v12 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            v12 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        v13 = v10;
        v14 = v11;
        v15 = v12;
    }
    else
    {
LABEL_474a8e:
        v63 = v57 - 1;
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
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t4()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v65 = v64 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v66 = v65 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v66 = v65 - 1;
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
        [D] PutI(72:F64x8)[t11,1] = t12()
        [D] PutI(136:I8x8)[t11,1] = 0x01()
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        [D] PutI(72:F64x8)[t33,0] = t36()
        [D] PutI(136:I8x8)[t33,0] = 0x01()
        [D] PutI(72:F64x8)[t46,0] = t47()
        [D] PutI(136:I8x8)[t46,0] = 0x01()
        [D] PutI(72:F64x8)[t58,1] = t59()
        [D] PutI(136:I8x8)[t58,1] = 0x01()
        [D] PutI(136:I8x8)[t58,0] = 0x00()
        v67 = v66 + 1;
        [D] PutI(72:F64x8)[t78,0] = t79()
        [D] PutI(136:I8x8)[t78,0] = 0x01()
        if (v2 <= 0)
        {
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v68 = v67 + 1;
            }
            else
            {
                v1 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v68 = v67 + 1;
            }
            if (v1 >= -0x40800000 || v1 >= 0x3f800000)
                goto LABEL_474afa;
            v1 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v3 = v10;
            v4 = v11;
            v5 = v12;
        }
        else
        {
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v68 = v67 + 1;
            }
            else
            {
                v1 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v68 = v67 + 1;
            }
LABEL_474afa:
            v69 = v68 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v70 = v69 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v70 = v69 - 1;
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
            v71 = v70 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v72 = v71 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v72 = v71 - 1;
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
            [D] PutI(72:F64x8)[t6,1] = t7()
            [D] PutI(136:I8x8)[t6,1] = 0x01()
            [D] PutI(136:I8x8)[t6,0] = 0x00()
            [D] PutI(72:F64x8)[t28,0] = t31()
            [D] PutI(136:I8x8)[t28,0] = 0x01()
            [D] PutI(72:F64x8)[t41,0] = t42()
            [D] PutI(136:I8x8)[t41,0] = 0x01()
            [D] PutI(72:F64x8)[t53,1] = t54()
            [D] PutI(136:I8x8)[t53,1] = 0x01()
            [D] PutI(136:I8x8)[t53,0] = 0x00()
            [D] PutI(136:I8x8)[t81,0] = 0x00()
            if (((char)(((v72 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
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
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t17,0] = 0x00()
            }
        }
    }
    j = sub_452170(&v10);
    ptr = a4;
    v76 = 16;
    for (cur = ptr; v76; j += 1)
    {
        v76 -= 1;
        *(cur) = *(j);
        cur += 1;
    }
    [D] PutI(72:F64x8)[t10,0] = t13()
    [D] PutI(136:I8x8)[t10,0] = 0x01()
    [D] PutI(72:F64x8)[t23,0] = t24()
    [D] PutI(136:I8x8)[t23,0] = 0x01()
    [D] PutI(72:F64x8)[t37,0] = t38()
    [D] PutI(136:I8x8)[t37,0] = 0x01()
    [D] PutI(136:I8x8)[t55,0] = 0x00()
    k = sub_451820(&v9, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
    iter = &v20;
    for (v80 = 16; v80; k += 1)
    {
        v80 -= 1;
        *((unsigned int *)&iter[0]) = *(k);
        iter += 1;
    }
    l = sub_4527c0(&v9, &v20, ptr);
    v82 = 16;
    for (cur = ptr; v82; l += 1)
    {
        v82 -= 1;
        *(cur) = *(l);
        cur += 1;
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
    ptr5 = a1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        ptr[10] = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
    }
    else
    {
        *((unsigned long long *)&ptr[10]) = nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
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
        ptr[12] = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
    }
    else
    {
        *((unsigned long long *)&ptr[12]) = nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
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
        ptr[14] = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
    }
    else
    {
        *((unsigned long long *)&ptr[14]) = nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
    }
    *((int *)ptr5) = v2;
    *((unsigned int *)&ptr5[4]) = v3;
    *((unsigned int *)&ptr5[8]) = v4;
    *((unsigned int **)p) = v0;
    return v0;
}
