// wpn_45d7c0 @ 0x45d7c0 size=888
typedef struct struct_0 {
    char padding_0[108];
    unsigned int field_6c;
} struct_0;

typedef struct struct_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_1;

typedef struct struct_2 {
    unsigned int field_0;
    char padding_4[36];
    unsigned int field_28;
} struct_2;

typedef struct struct_3 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_3;

extern unsigned int g_4dc464;

unsigned int sub_45d7c0(int a0, struct_0 *a1, unsigned int a2, unsigned int *addr, int a4)
{
    unsigned int *cur;  // edi
    unsigned int v12;  // ecx
    struct_3 *ptr;  // edi
    int v22;  // esi
    unsigned int *k;  // eax
    char iter[4];  // edi
    unsigned int v15;  // ecx
    unsigned int *j;  // eax
    char node[4];  // edi
    unsigned int v18;  // ecx
    struct_1 *p;  // edi
    struct_2 *ptr3;  // eax
    int v0;  // [bp-0x7c]
    int v1;  // [bp-0x68]
    unsigned int v2;  // [bp-0x64]
    unsigned int v3;  // [bp-0x60]
    unsigned int v4;  // [bp-0x5c]
    struct_0 *v5;  // [bp-0x58], Other Possible Types: char, unsigned long long
    unsigned int v6;  // [bp-0x50]
    unsigned int v7;  // [bp-0x4c]
    unsigned int v8;  // [bp-0x44]
    char v9;  // [bp-0x3c], Other Possible Types: unsigned int
    unsigned int flag;  // [bp-0x38]

    v1 = 0;
    if (g_4dc464 && sub_42e620(a0))
        return 0;
    cur = &v5;
    for (v12 = 7; v12; cur += 1)
    {
        v12 -= 1;
        *(cur) = 0;
    }
    if (!a1)
    {
LABEL_45d867:
        v5 = _INSERT(*((unsigned int *)&v5), 0, 8);
    }
    else if (a1->field_6c != 51)
    {
        if (a1->field_6c != 52)
            goto LABEL_45d867;
        k = sub_4543a0(&v9, a1);
        iter = &v5;
        for (v15 = 7; v15; k += 1)
        {
            v15 -= 1;
            *((unsigned int *)&iter[0]) = *(k);
            iter += 1;
        }
    }
    else
    {
        j = sub_45ced0(&v9, a1);
        node = &v5;
        for (v18 = 7; v18; j += 1)
        {
            v18 -= 1;
            *((unsigned int *)&node[0]) = *(j);
            node += 1;
        }
        if (sub_45ce90(a1) == 18)
            v5 = _INSERT(*((unsigned int *)((void*)&v5 + 2)), 2, *(&(&v5)[6]) | 1);
    }
    if (((char)v5 & 8))
    {
        v2 = *(addr);
        v3 = addr[1];
        v4 = addr[2];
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
        [D] PutI(72:F64x8)[t9,0] = t10()
        [D] PutI(136:I8x8)[t9,0] = 0x01()
        [D] PutI(72:F64x8)[t21,0] = t24()
        [D] PutI(136:I8x8)[t21,0] = 0x01()
        [D] PutI(72:F64x8)[t32,0] = t33()
        [D] PutI(136:I8x8)[t32,0] = 0x01()
        [D] PutI(72:F64x8)[t45,0] = t49()
        [D] PutI(136:I8x8)[t45,0] = 0x01()
        [D] PutI(72:F64x8)[t45,1] = t42()
        [D] PutI(136:I8x8)[t45,1] = 0x01()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t66,0] = 0x00()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t81,0] = 0x00()
        [D] PutI(72:F64x8)[t92,0] = t95()
        [D] PutI(136:I8x8)[t92,0] = 0x01()
        [D] PutI(72:F64x8)[t103,0] = t104()
        [D] PutI(136:I8x8)[t103,0] = 0x01()
        if (a1)
        {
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
            if (!sub_42e640())
                goto LABEL_45d906;
            sub_425c80(&v9, a1);
            [D] PutI(72:F64x8)[t14,0] = t17()
            [D] PutI(136:I8x8)[t14,0] = 0x01()
            [D] PutI(72:F64x8)[t30,0] = t33()
            [D] PutI(136:I8x8)[t30,0] = 0x01()
            [D] PutI(72:F64x8)[t43,0] = t44()
            [D] PutI(136:I8x8)[t43,0] = 0x01()
            [D] PutI(72:F64x8)[t57,0] = t60()
            [D] PutI(136:I8x8)[t57,0] = 0x01()
            [D] PutI(72:F64x8)[t70,0] = t71()
            [D] PutI(136:I8x8)[t70,0] = 0x01()
            [D] PutI(72:F64x8)[t82,0] = t85()
            [D] PutI(136:I8x8)[t82,0] = 0x01()
            [D] PutI(72:F64x8)[t95,0] = t96()
            [D] PutI(136:I8x8)[t95,0] = 0x01()
            [D] PutI(72:F64x8)[t110,0] = t114()
            [D] PutI(136:I8x8)[t110,0] = 0x01()
            [D] PutI(72:F64x8)[t110,1] = t107()
            [D] PutI(136:I8x8)[t110,1] = 0x01()
            [D] PutI(72:F64x8)[t125,2] = t126()
            [D] PutI(136:I8x8)[t125,2] = 0x01()
            [D] PutI(136:I8x8)[t125,0] = 0x00()
            [D] PutI(72:F64x8)[t145,1] = t146()
            [D] PutI(136:I8x8)[t145,1] = 0x01()
            [D] PutI(136:I8x8)[t145,0] = 0x00()
            [D] PutI(72:F64x8)[t165,0] = t166()
            [D] PutI(136:I8x8)[t165,0] = 0x01()
            [D] PutI(72:F64x8)[t182,1] = t183()
            [D] PutI(136:I8x8)[t182,1] = 0x01()
            [D] PutI(136:I8x8)[t182,0] = 0x00()
            [D] PutI(72:F64x8)[t202,0] = t203()
            [D] PutI(136:I8x8)[t202,0] = 0x01()
        }
        else
        {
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
LABEL_45d906:
            sub_425c80(&v9, a0);
            [D] PutI(72:F64x8)[t14,0] = t17()
            [D] PutI(136:I8x8)[t14,0] = 0x01()
            [D] PutI(72:F64x8)[t30,0] = t33()
            [D] PutI(136:I8x8)[t30,0] = 0x01()
            [D] PutI(72:F64x8)[t43,0] = t44()
            [D] PutI(136:I8x8)[t43,0] = 0x01()
            [D] PutI(72:F64x8)[t57,0] = t60()
            [D] PutI(136:I8x8)[t57,0] = 0x01()
            [D] PutI(72:F64x8)[t70,0] = t71()
            [D] PutI(136:I8x8)[t70,0] = 0x01()
            [D] PutI(72:F64x8)[t82,0] = t85()
            [D] PutI(136:I8x8)[t82,0] = 0x01()
            [D] PutI(72:F64x8)[t95,0] = t96()
            [D] PutI(136:I8x8)[t95,0] = 0x01()
            [D] PutI(72:F64x8)[t110,0] = t114()
            [D] PutI(136:I8x8)[t110,0] = 0x01()
            [D] PutI(72:F64x8)[t110,1] = t107()
            [D] PutI(136:I8x8)[t110,1] = 0x01()
            [D] PutI(72:F64x8)[t125,2] = t126()
            [D] PutI(136:I8x8)[t125,2] = 0x01()
            [D] PutI(136:I8x8)[t125,0] = 0x00()
            [D] PutI(72:F64x8)[t145,1] = t146()
            [D] PutI(136:I8x8)[t145,1] = 0x01()
            [D] PutI(136:I8x8)[t145,0] = 0x00()
            [D] PutI(72:F64x8)[t165,0] = t166()
            [D] PutI(136:I8x8)[t165,0] = 0x01()
            [D] PutI(72:F64x8)[t182,1] = t183()
            [D] PutI(136:I8x8)[t182,1] = 0x01()
            [D] PutI(136:I8x8)[t182,0] = 0x00()
            [D] PutI(72:F64x8)[t202,0] = t203()
            [D] PutI(136:I8x8)[t202,0] = 0x01()
        }
        v8 = sub_496690();
        if (sub_42e620(a0) && v8 > 20)
        {
            v9 = v8;
            flag = 0;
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
                v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
            else
            {
                v0 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
            sub_433240(a0, addr, v0);
            sub_452cd0();
        }
    }
    v5 = NULL;
    if (!a1)
    {
        v1 = 4;
    }
    else if (sub_42e570(a1))
    {
        v1 = 1;
        v5 = a1;
    }
    else if (sub_42e5a0(a1))
    {
        v1 = 2;
    }
    else if (a1->field_6c == 51)
    {
        v1 = 16;
        if (((char)v5 & 8))
            v1 = 24;
        v5 = sub_45ceb0(a1);
    }
    else if (a1->field_6c == 52)
    {
        v1 = 16;
        v5 = sub_454380(a1);
    }
    if (sub_42e620(a0))
    {
        if (v6)
        {
            p = sub_468a70();
            if (p)
            {
                p->field_0 = p->field_0 | 1;
                p->field_4 = 85;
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
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
                [D] PutI(72:F64x8)[t14,1] = t15()
                [D] PutI(136:I8x8)[t14,1] = 0x01()
                [D] PutI(136:I8x8)[t14,0] = 0x00()
                [D] PutI(72:F64x8)[t34,0] = t35()
                [D] PutI(136:I8x8)[t34,0] = 0x01()
                p->field_8 = sub_496690();
                p->field_c = 25;
            }
        }
        if (v7)
        {
            ptr3 = sub_468a70();
            if (ptr3)
            {
                ptr3->field_0 = ptr3->field_0 | 8;
                ptr3->field_28 = 70;
            }
        }
        if (v8)
        {
            ptr = sub_468a70();
            if (ptr)
            {
                ptr->field_0 = ptr->field_0 | 1;
                ptr->field_4 = 100;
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
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
                [D] PutI(72:F64x8)[t14,1] = t15()
                [D] PutI(136:I8x8)[t14,1] = 0x01()
                [D] PutI(136:I8x8)[t14,0] = 0x00()
                [D] PutI(72:F64x8)[t34,0] = t35()
                [D] PutI(136:I8x8)[t34,0] = 0x01()
                ptr->field_8 = sub_496690();
                ptr->field_c = 125;
            }
        }
    }
    sub_41f440(a0, "damage");
    sub_425df0(a0, &v5, a4);
    v22 = sub_41f890(a0, "damage");
    if (v22)
        sub_41f6f0(v22, "damage");
    if (v5 && v22)
        sub_40fc80(v5, v1, (unsigned int)v5 & 65535, v22, a1);
    return -(v22 < 1) + 1;
}
