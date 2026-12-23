// collision_query @ 0x45cb60 size=804
typedef struct struct_1 {
    char padding_0[48];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[52];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    int field_c;
    int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    char padding_2c[12];
    unsigned int field_38;
    unsigned int field_3c;
} struct_0;

extern unsigned int g_5e1a40;
extern unsigned int g_5e29e0;

unsigned int * sub_45cb60(unsigned int *a0, struct_1 *ptr)
{
    unsigned int v43;  // eax
    int v44;  // edi
    char i[4];  // esi
    unsigned int v54;  // ecx
    unsigned int *cur;  // edi
    unsigned int v45;  // eax
    struct_0 *p;  // ecx
    unsigned int v47;  // ebx
    unsigned int ptr3;  // eax
    unsigned int addr;  // ecx
    unsigned int ptr4[3];  // eax
    struct_0 *ptr7;  // edx
    unsigned int ptr6;  // edx
    int v0;  // [bp-0xb0]
    int v1;  // [bp-0xac]
    int v2;  // [bp-0xa8]
    int v3;  // [bp-0xa4]
    unsigned int v4;  // [bp-0xa0]
    unsigned int v5;  // [bp-0x9c]
    unsigned int v6;  // [bp-0x98]
    unsigned int v7;  // [bp-0x94]
    unsigned int v8;  // [bp-0x90]
    unsigned int v9;  // [bp-0x8c]
    unsigned int v10;  // [bp-0x88]
    unsigned int v11;  // [bp-0x84]
    unsigned int v12;  // [bp-0x80]
    unsigned long v13;  // [bp-0x7c]
    unsigned int flag;  // [bp-0x74]
    unsigned int v15;  // [bp-0x70]
    unsigned int v16;  // [bp-0x6c]
    unsigned int v17;  // [bp-0x68]
    unsigned int v18;  // [bp-0x64]
    unsigned int v19;  // [bp-0x60]
    unsigned int v20;  // [bp-0x5c]
    unsigned int v21;  // [bp-0x58]
    unsigned int v22;  // [bp-0x54]
    unsigned int v23;  // [bp-0x50]
    unsigned int v24;  // [bp-0x4c]
    unsigned int v25;  // [bp-0x48]
    unsigned int v26;  // [bp-0x44]
    unsigned int v27;  // [bp-0x40]
    unsigned int v28;  // [bp-0x3c]
    unsigned int v29;  // [bp-0x38]
    unsigned int v30;  // [bp-0x34]
    unsigned int v31;  // [bp-0x30]
    unsigned int v32;  // [bp-0x2c]
    unsigned int v33;  // [bp-0x28]
    unsigned int v34;  // [bp-0x24]
    unsigned int v35;  // [bp-0x20]
    unsigned int v36;  // [bp-0x1c]
    unsigned int v37;  // [bp-0x18]
    unsigned int v38;  // [bp-0x14]
    unsigned int v39;  // [bp-0x10]
    unsigned int v40;  // [bp-0xc]
    unsigned int v41;  // [bp-0x8]
    unsigned int v42;  // [bp-0x4]

    v43 = sub_41f890(ptr->field_70->field_c, "ordnc", v0, v1, v2, v3);
    v13 = v43;
    flag = 0;
    ptr->field_70->field_c = v43;
    v44 = sub_41f890(ptr->field_70->field_10, "ordnc");
    v45 = &g_5e1a40;
    ptr->field_70->field_10 = v44;
    p = ptr->field_70;
    v47 = p->field_0;
    do
    {
        if (*((int *)v45) == v47)
            goto LABEL_45cbda;
    } while ((v45 += 200, v45 < &g_5e29e0));
    v16 = 4294967295;
LABEL_45cbda:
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
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t84,0] = t88()
    [D] PutI(136:I8x8)[t84,0] = 0x01()
    [D] PutI(72:F64x8)[t84,1] = t81()
    [D] PutI(136:I8x8)[t84,1] = 0x01()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t105,0] = 0x00()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t120,0] = 0x00()
    [D] PutI(72:F64x8)[t131,0] = t134()
    [D] PutI(136:I8x8)[t131,0] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t151,0] = 0x00()
    v17 = v4;
    v18 = v5;
    v19 = v6;
    v20 = v4;
    v21 = v5;
    v22 = v6;
    v4 = ptr->field_30;
    v5 = ptr->field_34;
    v6 = ptr->field_38;
    v23 = v4;
    v24 = v5;
    v25 = v6;
    v4 = 0;
    [D] PutI(72:F64x8)[t249,0] = t252()
    [D] PutI(136:I8x8)[t249,0] = 0x01()
    [D] PutI(72:F64x8)[t260,0] = t261()
    [D] PutI(136:I8x8)[t260,0] = 0x01()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t280,0] = 0x00()
    v6 = 0;
    v26 = v4;
    v27 = v5;
    v28 = v6;
    ptr3 = &p->field_14;
    v29 = *((int *)ptr3);
    v30 = *((int *)(ptr3 + 4));
    v31 = *((int *)(ptr3 + 8));
    addr = &p->field_20;
    v35 = p->field_38;
    v36 = p->field_3c;
    v37 = p->field_4;
    v38 = *((int *)(addr - 24));
    v10 = *((int *)addr);
    v11 = *((int *)(addr + 4));
    v12 = *((int *)(addr + 8));
    if (v44)
    {
        ptr4 = sub_45d710(&v4, v44);
        v7 = ptr4[0];
        v8 = ptr4[1];
        v9 = ptr4[2];
    }
    else
    {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = v4;
        v8 = v5;
        v9 = v6;
    }
    ptr7 = ptr->field_70;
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
    ptr7->field_20 = v7;
    ptr6 = &ptr7->field_20;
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
    *((unsigned int *)(ptr6 + 4)) = v8;
    *((unsigned int *)(ptr6 + 8)) = v9;
    [D] PutI(72:F64x8)[t33,0] = t37()
    [D] PutI(136:I8x8)[t33,0] = 0x01()
    [D] PutI(72:F64x8)[t33,2] = t30()
    [D] PutI(136:I8x8)[t33,2] = 0x01()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t54,0] = 0x00()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t69,0] = 0x00()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t84,0] = 0x00()
    v32 = v4;
    v33 = v5;
    v34 = v6;
    if (v44)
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
        v40 = v7;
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
        v41 = v8;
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
        v42 = v9;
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
        [D] PutI(72:F64x8)[t23,0] = t27()
        [D] PutI(136:I8x8)[t23,0] = 0x01()
        [D] PutI(72:F64x8)[t23,2] = t20()
        [D] PutI(136:I8x8)[t23,2] = 0x01()
        [D] PutI(72:F64x8)[t40,0] = t41()
        [D] PutI(136:I8x8)[t40,0] = 0x01()
        [D] PutI(72:F64x8)[t55,0] = t59()
        [D] PutI(136:I8x8)[t55,0] = 0x01()
        [D] PutI(72:F64x8)[t55,1] = t52()
        [D] PutI(136:I8x8)[t55,1] = 0x01()
        [D] PutI(72:F64x8)[t72,0] = t73()
        [D] PutI(136:I8x8)[t72,0] = 0x01()
        [D] PutI(72:F64x8)[t87,0] = t91()
        [D] PutI(136:I8x8)[t87,0] = 0x01()
        [D] PutI(72:F64x8)[t87,1] = t84()
        [D] PutI(136:I8x8)[t87,1] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t108,0] = 0x00()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t123,0] = 0x00()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t138,0] = 0x00()
        [D] PutI(72:F64x8)[t149,0] = t152()
        [D] PutI(136:I8x8)[t149,0] = 0x01()
        [D] PutI(72:F64x8)[t162,0] = t163()
        [D] PutI(136:I8x8)[t162,0] = 0x01()
        [D] PutI(72:F64x8)[t176,0] = t179()
        [D] PutI(136:I8x8)[t176,0] = 0x01()
        [D] PutI(72:F64x8)[t189,0] = t190()
        [D] PutI(136:I8x8)[t189,0] = 0x01()
        [D] PutI(72:F64x8)[t203,0] = t206()
        [D] PutI(136:I8x8)[t203,0] = 0x01()
        [D] PutI(72:F64x8)[t216,0] = t217()
        [D] PutI(136:I8x8)[t216,0] = 0x01()
        [D] PutI(72:F64x8)[t231,0] = t235()
        [D] PutI(136:I8x8)[t231,0] = 0x01()
        [D] PutI(72:F64x8)[t231,1] = t228()
        [D] PutI(136:I8x8)[t231,1] = 0x01()
        [D] PutI(72:F64x8)[t246,2] = t247()
        [D] PutI(136:I8x8)[t246,2] = 0x01()
        [D] PutI(136:I8x8)[t246,0] = 0x00()
        [D] PutI(72:F64x8)[t266,1] = t267()
        [D] PutI(136:I8x8)[t266,1] = 0x01()
        [D] PutI(136:I8x8)[t266,0] = 0x00()
        [D] PutI(72:F64x8)[t286,0] = t287()
        [D] PutI(136:I8x8)[t286,0] = 0x01()
        v39 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t302,0] = 0x00()
    }
    else
    {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v39 = 0;
        v40 = v4;
        v41 = v5;
        v42 = v6;
    }
    i = &v13;
    v54 = 31;
    (&v13)[1] = v44;
    v15 = v47;
    for (cur = a0; v54; i += 1)
    {
        v54 -= 1;
        *((char [4])cur) = *(i);
        cur += 1;
    }
    return a0;
}
