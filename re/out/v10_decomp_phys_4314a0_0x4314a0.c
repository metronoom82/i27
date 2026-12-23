// phys_4314a0 @ 0x4314a0 size=926
typedef struct struct_3 {
    char padding_0[100];
    struct struct_0 *field_64;
    char padding_68[8];
    struct struct_1 *field_70;
} struct_3;

typedef struct struct_1 {
    int field_0;
    char padding_4[52];
    unsigned int field_38;
    char padding_3c[112];
    char field_ac;
    char padding_ad[15];
    char field_bc;
    char padding_bd[11];
    unsigned int field_c8;
    unsigned int field_cc;
    unsigned int field_d0;
    char padding_d4[16];
    int field_e4;
    char padding_e8[876];
    unsigned int field_454;
    char padding_458[40];
    unsigned short field_480;
    char padding_482[134];
    struct struct_2 *field_508;
} struct_1;

typedef struct struct_0 {
    char padding_0[96];
    struct struct_0 *field_60;
} struct_0;

typedef struct struct_2 {
    unsigned int field_0;
    char padding_4[16];
    unsigned int field_14;
} struct_2;

extern unsigned int g_4d538c;
extern unsigned int g_4d5390;
extern unsigned int g_4d5394;
extern unsigned int g_4d5398;
extern unsigned int g_4def9c;

int sub_4314a0(struct_3 *p)
{
    struct_1 *ptr4;  // edi
    struct_1 *off;  // ecx
    unsigned int addr[3];  // eax
    int v27;  // ebp
    int v28;  // ebp
    struct_0 *cur;  // ebx
    unsigned int v30;  // ebx
    unsigned int v31;  // ebx
    unsigned int v33;  // ebp
    unsigned int v34;  // ecx
    unsigned int v35;  // ebx
    unsigned int ptr;  // ecx
    unsigned int v36;  // eax
    int v37;  // eax
    unsigned int v19;  // eax
    unsigned int v20;  // ebp
    struct_1 *ptr5;  // eax
    struct_3 *v22;  // ebx
    struct_1 *v23;  // edi
    int i;  // ebp
    int v0;  // [bp-0x48]
    int v1;  // [bp-0x44]
    int v2;  // [bp-0x40]
    int v3;  // [bp-0x3c]
    int v4;  // [bp-0x38], Other Possible Types: unsigned int
    int v5;  // [bp-0x34], Other Possible Types: unsigned int
    unsigned int v6;  // [bp-0x30]
    unsigned int v7;  // [bp-0x2c]
    unsigned int v8;  // [bp-0x28]
    unsigned int v9;  // [bp-0x24]
    int v10;  // [bp-0x20], Other Possible Types: unsigned int
    int v11;  // [bp-0x1c], Other Possible Types: unsigned int
    unsigned int v12;  // [bp-0x18]
    int flag;  // [bp-0x14]
    int choice;  // [bp-0x10]
    char v15;  // [bp-0xc]

    sub_450e50(v0, v1, v2, v3);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        v4 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    ptr4 = p->field_70;
    off = ptr4;
    if (ptr4->field_38 && !((char)off->field_454 & 48))
    {
        off->field_508->field_0 = 0;
        ptr = &off->field_c8;
        *((unsigned int *)(ptr + 908)) = off->field_454 | 16;
        v7 = 1045220557;
        v8 = 0;
        v9 = 0xbf000000;
        *((unsigned int *)ptr) = v7;
        *((unsigned int *)(ptr + 4)) = v8;
        *((unsigned int *)(ptr + 8)) = v9;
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
        v10 = 0;
        v11 = 0;
        [D] PutI(72:F64x8)[t32,0] = t36()
        [D] PutI(136:I8x8)[t32,0] = 0x01()
        [D] PutI(72:F64x8)[t32,2] = t29()
        [D] PutI(136:I8x8)[t32,2] = 0x01()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t68,0] = 0x00()
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t83,0] = 0x00()
        sub_495ee0();
        sub_4540d0(v10, v11, p, v7, v8, v9, 0);
    }
    v19 = ptr4->field_454;
    v20 = &ptr4->field_454;
    if (((char)v19 & 32))
        return v19;
    if (((char)v19 & 128) && ptr4->field_e4 > 953267991)
    {
        ptr5 = p->field_70;
        ptr5->field_508->field_14 = 0x41a00000;
        ptr5->field_454 = ptr5->field_454 & 4294967167;
    }
    v22 = &p->padding_0[24];
    sub_431de0(p, v20, &ptr4->field_bc, &ptr4->field_ac, &v15, (struct struct_1 *)&ptr4->field_c8, v22, v4);
    if (!((char)*((int *)v20) & 32))
        return *((int *)v20);
    v23 = p->field_70;
    flag = 0;
    choice = 0;
    sub_4286c0(v23->field_0);
    if (sub_423fc0() && *((int *)sub_423fc0()) == p)
    {
        sub_480680();
        sub_407010(sub_423fc0(65278));
        sub_428890();
        g_4def9c = 8;
        if (sub_461900())
            sub_462d50();
    }
    i = 0;
    v4 = 0;
    v5 = 0;
    addr = sub_432a70(&v7, v22);
    v10 = addr[0];
    v11 = addr[1];
    v12 = addr[2];
    sub_495ee0(&v4, "x1_bldx1", 8);
    sub_4540d0(v4, v5, p, v10, v11, v12, 0);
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
    [D] PutI(72:F64x8)[t20,0] = t24()
    [D] PutI(136:I8x8)[t20,0] = 0x01()
    [D] PutI(72:F64x8)[t20,1] = t17()
    [D] PutI(136:I8x8)[t20,1] = 0x01()
    v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t41,0] = 0x00()
    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t56,0] = 0x00()
    [D] PutI(72:F64x8)[t67,0] = t70()
    [D] PutI(136:I8x8)[t67,0] = 0x01()
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t85,0] = 0x00()
    sub_495ee0();
    sub_4540d0(flag, choice, p, v4, v5, v6, p);
    do
    {
        v27 = i;
        sub_432920(v23, v27, 4);
        v28 = v27 + 1;
        sub_4329b0(v23, v27, 4);
        i = v28;
    } while (i < 5);
    sub_42e2d0(p, 513);
    cur = p->field_64;
    if (p->field_64)
    {
        do
        {
            sub_45b0a0(cur);
            cur = cur->field_60;
        } while (cur);
    }
    v30 = 9;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do
    {
        v31 = v30;
        v7 = v10;
        v8 = v11;
        v9 = v12;
        if (((sub_496200() ^ sub_496200() >> 31) - (sub_496200() >> 31) & 1 ^ sub_496200() >> 31) != sub_496200() >> 31)
        {
            v33 = g_4d5394;
            v34 = g_4d5398;
        }
        else
        {
            v33 = g_4d538c;
            v34 = g_4d5390;
        }
    } while ((sub_45c780(v33, v34), v35 = v31 - 1, v30 = v31 - 1, v31));
    sub_455370(p);
    sub_408bf0();
    sub_4683c0(7, p, 0);
    if (!sub_42e620(p) && (sub_407370() || !((v36 = sub_461900(), !v36 || !((v37 = (int)_INSERT(v36, 0, v23->field_480), !sub_4644f0(_INSERT(v36, 0, v23->field_480), 0)))))))
        return sub_42b7d0(v23->field_0);
    sub_469cd0(v23->field_0);
    return sub_4763b0(p);
}
