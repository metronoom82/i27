// phys_431840 @ 0x431840 size=985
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
extern unsigned int g_4d5ce8[4];
extern unsigned int g_4def9c;

unsigned int sub_431840(struct_3 *p, int a1)
{
    struct_1 *addr;  // edi
    struct_1 *off;  // ecx
    unsigned int v22;  // eax
    int v23;  // ebx
    struct_0 *cur;  // ebx
    unsigned int v25;  // ebx
    unsigned int v26;  // ebx
    unsigned int v28;  // ebp
    unsigned int v29;  // ecx
    unsigned int v30;  // ebx
    unsigned int v31;  // eax
    unsigned int ptr;  // ecx
    int v32;  // eax
    unsigned int v15;  // eax
    unsigned int v16;  // ebx
    struct_1 *ptr4;  // eax
    struct_1 *v18;  // edi
    int v20;  // ebx
    int idx6;  // ebx
    unsigned int v0;  // [bp-0x38]
    unsigned int v1;  // [bp-0x34]
    unsigned int v2;  // [bp-0x30]
    unsigned int flag;  // [bp-0x2c], Other Possible Types: int
    unsigned int choice;  // [bp-0x28], Other Possible Types: int
    unsigned int flag2;  // [bp-0x24]
    unsigned int v6;  // [bp-0x20]
    unsigned int v7;  // [bp-0x1c]
    unsigned int v8;  // [bp-0x18]
    int flag3;  // [bp-0x14]
    int flag4;  // [bp-0x10]
    char v11;  // [bp-0xc]

    addr = p->field_70;
    off = addr;
    if (addr->field_38 && !((char)off->field_454 & 48))
    {
        off->field_508->field_0 = 0;
        ptr = &off->field_c8;
        *((unsigned int *)(ptr + 908)) = off->field_454 | 16;
        v0 = 1045220557;
        v1 = 0;
        v2 = 0xbf000000;
        *((unsigned int *)ptr) = v0;
        *((unsigned int *)(ptr + 4)) = v1;
        *((unsigned int *)(ptr + 8)) = v2;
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
        flag = 0;
        choice = 0;
        [D] PutI(72:F64x8)[t32,0] = t36()
        [D] PutI(136:I8x8)[t32,0] = 0x01()
        [D] PutI(72:F64x8)[t32,2] = t29()
        [D] PutI(136:I8x8)[t32,2] = 0x01()
        v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t53,0] = 0x00()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t68,0] = 0x00()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t83,0] = 0x00()
        sub_495ee0();
        sub_4540d0(flag, choice, p, v0, v1, v2, 0);
    }
    v15 = addr->field_454;
    v16 = &addr->field_454;
    if (((char)v15 & 32))
        return v15;
    if (((char)v15 & 128) && addr->field_e4 > 953267991)
    {
        ptr4 = p->field_70;
        ptr4->field_508->field_14 = 0x41a00000;
        ptr4->field_454 = ptr4->field_454 & 4294967167;
    }
    sub_431de0(p, v16, &addr->field_bc, &addr->field_ac, &v11, (struct struct_1 *)&addr->field_c8, (struct struct_3 *)&p->padding_0[24], a1);
    if (!((char)*((int *)v16) & 32))
        return *((int *)v16);
    v18 = p->field_70;
    flag3 = 0;
    flag4 = 0;
    sub_4286c0(v18->field_0);
    if (sub_423fc0() && *((int *)sub_423fc0()) == p)
    {
        sub_480680();
        sub_407010(sub_423fc0(65278));
        sub_428890();
        g_4def9c = 8;
        if (sub_461900())
            sub_462d50();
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
    v20 = 0;
    flag = 0;
    choice = 0;
    [D] PutI(72:F64x8)[t35,0] = t39()
    [D] PutI(136:I8x8)[t35,0] = 0x01()
    [D] PutI(72:F64x8)[t35,2] = t32()
    [D] PutI(136:I8x8)[t35,2] = 0x01()
    v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t56,0] = 0x00()
    v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t71,0] = 0x00()
    v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t86,0] = 0x00()
    sub_495ee0();
    sub_4540d0(flag, choice, p, v0, v1, v2, 0);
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
    v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t41,0] = 0x00()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t56,0] = 0x00()
    [D] PutI(72:F64x8)[t67,0] = t70()
    [D] PutI(136:I8x8)[t67,0] = 0x01()
    v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t85,0] = 0x00()
    sub_495ee0();
    sub_4540d0(flag3, flag4, p, v6, v7, v8, p);
    do
    {
        idx6 = v20;
        v22 = *((int *)&v18->padding_e8[800 + 4 * g_4d5ce8[idx6]]);
    } while ((v23 = (int)(idx6 + 1), sub_4329b0(v18, idx6, 4), v20 = (int)(idx6 + 1), v20 < 5));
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
    v25 = 9;
    flag = 0;
    choice = 0;
    flag2 = 0;
    do
    {
        v26 = v25;
        v0 = flag;
        v1 = choice;
        v2 = flag2;
        if (((sub_496200() ^ sub_496200() >> 31) - (sub_496200() >> 31) & 1 ^ sub_496200() >> 31) != sub_496200() >> 31)
        {
            v28 = g_4d5394;
            v29 = g_4d5398;
        }
        else
        {
            v28 = g_4d538c;
            v29 = g_4d5390;
        }
    } while ((sub_45c780(v28, v29), v30 = v26 - 1, v25 = v26 - 1, v26));
    sub_455370(p);
    sub_408bf0();
    sub_4683c0(7, p, 0);
    if (!sub_42e620(p) && (sub_407370() || !((v31 = sub_461900(), !v31 || !((v32 = (int)_INSERT(v31, 0, v18->field_480), !sub_4644f0(_INSERT(v31, 0, v18->field_480), 0)))))))
        return sub_42b7d0(v18->field_0);
    sub_469cd0(v18->field_0);
    return sub_4763b0(p);
}
