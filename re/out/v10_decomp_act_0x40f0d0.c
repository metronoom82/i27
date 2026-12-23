// act_0x40f0d0 @ 0x40f0d0 size=509
typedef struct struct_1 {
    char padding_0[84];
    struct struct_0 *field_54;
} struct_1;

typedef struct struct_0 {
    char padding_0[4];
    unsigned int field_4;
} struct_0;

int sub_40f0d0(unsigned int *ptr3, struct_1 *off, unsigned int a2, int *ptr4, unsigned int *ptr6)
{
    int v13;  // eax
    unsigned int v14;  // ftop
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v23;  // ftop
    unsigned int v24;  // ftop
    unsigned short v25;  // ftop
    unsigned int *i;  // eax
    unsigned int v27;  // ecx
    unsigned int cur[15];  // edi
    unsigned int ptr[58];  // ecx
    unsigned short v30;  // ftop
    unsigned int v15;  // ftop
    unsigned short v31;  // ftop
    unsigned int p[58];  // esi
    unsigned int addr[58];  // ecx
    unsigned int v16;  // ftop
    unsigned int v17;  // ftop
    unsigned int v18;  // ftop
    unsigned int v19;  // ftop
    unsigned int v20;  // ftop
    char *v0;  // [bp-0x80]
    unsigned int flag;  // [bp-0x7c]
    unsigned int v2;  // [bp-0x78]
    unsigned int v3;  // [bp-0x74], Other Possible Types: unsigned long
    unsigned int v4;  // [bp-0x70]
    unsigned int v5;  // [bp-0x54]
    unsigned int v6;  // [bp-0x50]
    unsigned int v7;  // [bp-0x4c]
    unsigned int v8;  // [bp-0x48]
    unsigned int v9;  // [bp-0x44]
    unsigned int v10;  // [bp-0x40]
    unsigned int v11;  // [bp-0x3c]
    unsigned int v12;  // [bp-0x38]

    v13 = *(ptr4);
    if (v13 < 0 || v13 > 360)
        sub_402c80("FSM - teleport angle out of bounds %d", v13);
    if (*(ptr4) < 180)
    {
        v15 = v14 - 1;
        [D] PutI(72:F64x8)[t1,0] = t4()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        v10 = *(ptr4) - 360;
        v16 = v14 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v15 = v16 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v15 = v16 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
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
        v9 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v17 = v15 + 1;
    }
    else
    {
        v9 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v17 = v15 + 1;
    }
    if (!ptr6)
    {
        v5 = 0;
        v6 = 0;
    }
    else
    {
        v10 = *(ptr6);
        v18 = v17 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v19 = v18 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v19 = v18 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t11,0] = t14()
        [D] PutI(136:I8x8)[t11,0] = 0x01()
        [D] PutI(72:F64x8)[t25,0] = t29()
        [D] PutI(136:I8x8)[t25,0] = 0x01()
        [D] PutI(72:F64x8)[t25,1] = t22()
        [D] PutI(136:I8x8)[t25,1] = 0x01()
        [D] PutI(72:F64x8)[t40,0] = t41()
        [D] PutI(136:I8x8)[t40,0] = 0x01()
        [D] PutI(72:F64x8)[t55,0] = t59()
        [D] PutI(136:I8x8)[t55,0] = 0x01()
        [D] PutI(72:F64x8)[t55,1] = t52()
        [D] PutI(136:I8x8)[t55,1] = 0x01()
        [D] PutI(72:F64x8)[t70,0] = t71()
        [D] PutI(136:I8x8)[t70,0] = 0x01()
        [D] PutI(72:F64x8)[t85,0] = t89()
        [D] PutI(136:I8x8)[t85,0] = 0x01()
        [D] PutI(72:F64x8)[t85,1] = t82()
        [D] PutI(136:I8x8)[t85,1] = 0x01()
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t106,0] = 0x00()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t121,0] = 0x00()
        v17 = v19 + 1;
    }
    v20 = v17 - 1;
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
    [D] PutI(72:F64x8)[t6,0] = t9()
    [D] PutI(136:I8x8)[t6,0] = 0x01()
    [D] PutI(72:F64x8)[t20,0] = t24()
    [D] PutI(136:I8x8)[t20,0] = 0x01()
    [D] PutI(72:F64x8)[t20,1] = t17()
    [D] PutI(136:I8x8)[t20,1] = 0x01()
    [D] PutI(136:I8x8)[t40,0] = 0x00()
    v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    v22 = v21 + 1;
    sub_491f00();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        off->field_54->field_4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v23 = v22 + 1;
    }
    else
    {
        off->field_54->field_4 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v23 = v22 + 1;
    }
    v24 = v23 - 1;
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
    [D] PutI(72:F64x8)[t23,0] = t26()
    [D] PutI(136:I8x8)[t23,0] = 0x01()
    [D] PutI(72:F64x8)[t36,0] = t37()
    [D] PutI(136:I8x8)[t36,0] = 0x01()
    [D] PutI(72:F64x8)[t51,0] = t55()
    [D] PutI(136:I8x8)[t51,0] = 0x01()
    [D] PutI(72:F64x8)[t51,1] = t48()
    [D] PutI(136:I8x8)[t51,1] = 0x01()
    [D] PutI(136:I8x8)[t70,0] = 0x00()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t93,0] = 0x00()
    v3 = 0;
    v2 = v9;
    flag = 0;
    v0 = &v10;
    i = sub_4518e0();
    v27 = 16;
    for (cur = ptr3 + 6; v27; i += 1)
    {
        v27 -= 1;
        cur[0] = *(i);
        cur = &cur[1];
    }
    ptr = sub_42d5e0();
    ptr[57] = 0;
    ptr[56] = 0;
    v10 = ptr3[12];
    v11 = ptr3[13];
    v12 = ptr3[14];
    v30 = v25 - 0;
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
    v6 = v10;
    v7 = v11;
    v8 = v12;
    [D] PutI(72:F64x8)[t41,0] = t44()
    [D] PutI(136:I8x8)[t41,0] = 0x01()
    [D] PutI(72:F64x8)[t52,1] = t53()
    [D] PutI(136:I8x8)[t52,1] = 0x01()
    [D] PutI(72:F64x8)[t72,0] = t76()
    [D] PutI(136:I8x8)[t72,0] = 0x01()
    [D] PutI(72:F64x8)[t72,1] = t69()
    [D] PutI(136:I8x8)[t72,1] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t93,0] = 0x00()
    [D] PutI(72:F64x8)[t104,0] = t107()
    [D] PutI(136:I8x8)[t104,0] = 0x01()
    [D] PutI(72:F64x8)[t115,0] = t116()
    [D] PutI(136:I8x8)[t115,0] = 0x01()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t138,0] = 0x00()
    [D] PutI(72:F64x8)[t149,0] = t150()
    [D] PutI(136:I8x8)[t149,0] = 0x01()
    v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t167,0] = 0x00()
    p = &ptr[47];
    p[0] = v6;
    p[1] = v7;
    p[2] = v8;
    [D] PutI(72:F64x8)[t193,0] = t196()
    [D] PutI(136:I8x8)[t193,0] = 0x01()
    ptr[43] = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t210,0] = 0x00()
    [D] PutI(72:F64x8)[t219,0] = t222()
    [D] PutI(136:I8x8)[t219,0] = 0x01()
    v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t248,0] = 0x00()
    if (!((char)(((v31 + 1 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 3100751639) * 0x100 & 0x4500 & 0x4700) >> 8) & 65) && v10 < 953267991)
    {
        ptr[44] = 2139095039;
    }
    else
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
            ptr[44] = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            ptr[44] = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
    }
    addr = &ptr[50];
    v10 = 0;
    v11 = 0;
    v12 = 0;
    addr[0] = v10;
    addr[1] = v11;
    addr[2] = v12;
    return sub_409bc0(ptr3);
}
