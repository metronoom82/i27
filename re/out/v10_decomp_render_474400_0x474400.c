// render_474400 @ 0x474400 size=838
typedef struct struct_0 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[12];
    int field_28;
} struct_0;

unsigned int sub_474400(struct_0 *a0, int a1, unsigned int *a2, unsigned int *a3, unsigned int *ptr9, int *a5, unsigned int *a6)
{
    void* addr;  // ebp
    unsigned int v15;  // ftop
    unsigned int v24;  // ftop
    void* ptr5;  // ecx
    unsigned int v26;  // ftop
    unsigned int v27;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned int v16;  // ftop
    unsigned int v32;  // fc3210
    unsigned int *ptr;  // ebx
    struct_0 *i;  // esi
    unsigned int v35;  // ecx
    unsigned int *iter;  // edi
    unsigned int ptr6[3];  // edx
    void* idx9;  // esi
    int ptr7[3];  // ecx
    unsigned int *ptr4;  // esi
    unsigned int v41;  // eax
    unsigned int v17;  // ftop
    struct_0 *j;  // esi
    unsigned int *cur;  // ebx
    unsigned int *node;  // edi
    unsigned int v45;  // ecx
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int ptr8[3];  // edx
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v18;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned short v59;  // ftop
    void* idx5;  // edx
    unsigned int v19;  // ftop
    int p[3];  // ecx
    unsigned short v62;  // ftop
    unsigned short v63;  // ftop
    unsigned int *ptr12;  // esi
    unsigned int v66;  // eax
    unsigned int *k;  // eax
    unsigned int v68;  // ecx
    unsigned int v20;  // ftop
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v23;  // ftop
    int v0;  // [bp-0x6c]
    int v1;  // [bp-0x68]
    int v2;  // [bp-0x64]
    int v3;  // [bp-0x60]
    unsigned int v4;  // [bp-0x5c]
    unsigned int v5;  // [bp-0x58]
    unsigned int v6;  // [bp-0x54]
    char v7;  // [bp-0x50], Other Possible Types: unsigned int
    int v8;  // [bp-0x4c]
    int v9;  // [bp-0x48], Other Possible Types: unsigned int
    int v10;  // [bp-0x44]
    unsigned int v11;  // [bp-0x40], Other Possible Types: int
    int v12;  // [bp-0x3c]
    int v13;  // [bp-0x38]

    addr = sub_42d5e0(a0, v0, v1, v2, v3);
    if (!((char)(int)addr[1108] & 4) && (*((char *)((void*)&(int)addr[1108] + 1)) & 2))
        return 0;
    v16 = v15 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v17 = v16 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v17 = v16 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v18 = v17 + 1;
    }
    else
    {
        v11 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v18 = v17 + 1;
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
        v12 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v21 = v20 + 1;
    }
    else
    {
        v12 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v21 = v20 + 1;
    }
    v22 = v21 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v23 = v22 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v23 = v22 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v13 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v24 = v23 + 1;
    }
    else
    {
        v13 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v24 = v23 + 1;
    }
    v8 = v11;
    v9 = v12;
    v10 = v13;
    ptr5 = addr + 188;
    v4 = *((int *)ptr5);
    v5 = (int)ptr5[4];
    v6 = (int)ptr5[8];
    sub_4719a0();
    sub_477290(v8, v9, v10, &v7, 0);
    if (a0->field_28 > 0)
    {
        v26 = v24 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v27 = v26 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v27 = v26 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
    }
    else
    {
        v28 = v24 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v27 = v28 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v27 = v28 - 1;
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
        v29 = v27 + 1;
    }
    else
    {
        v11 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v29 = v27 + 1;
    }
    if (((char)addr[1108] & 4))
    {
        v30 = v29 - 1;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v32 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v11) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v29 = v31 + 1;
        }
        else
        {
            v32 = CmpF(nan, v11) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v29 = v31 + 1;
        }
        if (((char)((((unsigned short)v29 & 7) * 0x800 | (unsigned short)v32 & 0x4700) >> 8) & 1))
            goto LABEL_47461d;
    }
    if (v11 <= 0x3f000000)
    {
        *((int *)&addr[1136]) = v11;
        v9 = v7;
        if (!((char)addr[1108] & 4))
            return 0;
        ptr = a6;
        i = &a0->field_18;
        v35 = 16;
        for (iter = ptr; v35; i = &i->padding_0[4])
        {
            v35 -= 1;
            *(iter) = *((int *)&i->padding_0[0]);
            iter += 1;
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
        ptr6 = a3;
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
        ptr6[0] = v4;
        ptr6[1] = v5;
        [D] PutI(72:F64x8)[t43,1] = t44()
        [D] PutI(136:I8x8)[t43,1] = 0x01()
        [D] PutI(136:I8x8)[t43,0] = 0x00()
        [D] PutI(72:F64x8)[t65,0] = t68()
        [D] PutI(136:I8x8)[t65,0] = 0x01()
        [D] PutI(72:F64x8)[t78,0] = t79()
        [D] PutI(136:I8x8)[t78,0] = 0x01()
        idx9 = addr + 200;
        ptr6[2] = v6;
        ptr7 = a5;
        [D] PutI(72:F64x8)[t98,1] = t99()
        [D] PutI(136:I8x8)[t98,1] = 0x01()
        [D] PutI(136:I8x8)[t98,0] = 0x00()
        [D] PutI(72:F64x8)[t118,0] = t119()
        [D] PutI(136:I8x8)[t118,0] = 0x01()
        *(ptr9) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t132,0] = 0x00()
        ptr7[0] = *((int *)idx9);
        ptr7[1] = (int)idx9[4];
        ptr7[2] = (int)idx9[8];
        ptr4 = a2;
        v41 = (int)addr[1108] & 4294967291;
        *(ptr4) = v41;
        *(ptr4) = v41 | 0x200;
        [D] PutI(72:F64x8)[t165,0] = t168()
        [D] PutI(136:I8x8)[t165,0] = 0x01()
        [D] PutI(72:F64x8)[t178,0] = t179()
        [D] PutI(136:I8x8)[t178,0] = 0x01()
        [D] PutI(72:F64x8)[t192,0] = t195()
        [D] PutI(136:I8x8)[t192,0] = 0x01()
        [D] PutI(72:F64x8)[t205,0] = t206()
        [D] PutI(136:I8x8)[t205,0] = 0x01()
        [D] PutI(72:F64x8)[t222,1] = t223()
        [D] PutI(136:I8x8)[t222,1] = 0x01()
        [D] PutI(136:I8x8)[t222,0] = 0x00()
        [D] PutI(72:F64x8)[t242,0] = t245()
        [D] PutI(136:I8x8)[t242,0] = 0x01()
        [D] PutI(72:F64x8)[t253,0] = t254()
        [D] PutI(136:I8x8)[t253,0] = 0x01()
        [D] PutI(72:F64x8)[t265,1] = t266()
        [D] PutI(136:I8x8)[t265,1] = 0x01()
        [D] PutI(136:I8x8)[t265,0] = 0x00()
        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t291,0] = 0x00()
        if (!sub_42e620())
            return 1;
        if (v11 <= 0xbf800000 && v11 <= 0x3f800000)
            return 1;
        *(ptr4) = *(ptr4) | 2;
        return 1;
    }
LABEL_47461d:
    j = &a0->field_18;
    cur = a6;
    node = cur;
    v45 = 16;
    for (*((int *)&addr[1136]) = v11; v45; j = &j->padding_0[4])
    {
        v45 -= 1;
        *(node) = *((int *)&j->padding_0[0]);
        node += 1;
    }
    v46 = v29 - 1;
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
    ptr8 = a3;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        cur[10] = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v49 = v47 + 1;
    }
    else
    {
        *((unsigned long long *)&cur[10]) = nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v49 = v47 + 1;
    }
    v50 = v49 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v51 = v50 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v51 = v50 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        cur[12] = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v52 = v51 + 1;
    }
    else
    {
        *((unsigned long long *)&cur[12]) = nan;
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v52 = v51 + 1;
    }
    v53 = v52 - 1;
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
        cur[14] = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t6,0] = 0x00()
        v55 = v54 + 1;
    }
    else
    {
        *((unsigned long long *)&cur[14]) = nan;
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
    ptr8[0] = v4;
    ptr8[1] = v5;
    [D] PutI(72:F64x8)[t26,1] = t27()
    [D] PutI(136:I8x8)[t26,1] = 0x01()
    [D] PutI(136:I8x8)[t26,0] = 0x00()
    [D] PutI(72:F64x8)[t48,0] = t51()
    [D] PutI(136:I8x8)[t48,0] = 0x01()
    [D] PutI(72:F64x8)[t61,0] = t62()
    [D] PutI(136:I8x8)[t61,0] = 0x01()
    ptr8[2] = v6;
    idx5 = addr + 200;
    p = a5;
    [D] PutI(72:F64x8)[t81,1] = t82()
    [D] PutI(136:I8x8)[t81,1] = 0x01()
    [D] PutI(136:I8x8)[t81,0] = 0x00()
    [D] PutI(72:F64x8)[t101,0] = t102()
    [D] PutI(136:I8x8)[t101,0] = 0x01()
    *(ptr9) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t115,0] = 0x00()
    p[0] = *((int *)idx5);
    p[1] = (int)idx5[4];
    p[2] = (int)idx5[8];
    if (p[0] < 3189823868)
    {
        if (a1 <= -0x80000000 && a1 <= 1064514355)
        {
            v62 = v59 - -1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v63 = v62 - 1;
                [D] PutI(72:F64x8)[t1,0] = t4()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            else
            {
                v63 = v62 - 1;
                [D] PutI(72:F64x8)[t1,0] = t4()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t6,0] = t7()
            [D] PutI(136:I8x8)[t6,0] = 0x01()
            v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(72:F64x8)[t30,0] = t31()
            [D] PutI(136:I8x8)[t30,0] = 0x01()
            [D] PutI(136:I8x8)[t47,0] = 0x00()
            if (((char)(((v63 + 1 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                goto LABEL_4746f4;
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
            [D] PutI(72:F64x8)[t2,0] = t3()
            [D] PutI(136:I8x8)[t2,0] = 0x01()
            p[0] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t18,0] = 0x00()
        }
        else
        {
LABEL_4746f4:
            p[0] = 3189823868;
        }
    }
    ptr12 = a2;
    v66 = (int)addr[1108] | 4;
    *(ptr12) = v66;
    *(ptr12) = v66 & 4294958589;
    k = sub_471d40(&v11, cur, p[0], p[1], p[2], a1);
    for (v68 = 16; v68; k += 1)
    {
        v68 -= 1;
        *(cur) = *(k);
        cur += 1;
    }
    return 1;
}
