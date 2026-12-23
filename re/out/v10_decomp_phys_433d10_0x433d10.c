// phys_433d10 @ 0x433d10 size=293
typedef struct struct_0 {
    unsigned int field_0;
    int field_4;
    unsigned int field_8;
    int field_c;
    unsigned int field_10;
    unsigned int field_14;
} struct_0;

typedef struct struct_2 {
    char padding_0[112];
    struct struct_1 *field_70;
} struct_2;

typedef struct struct_1 {
    char padding_0[4];
    unsigned int field_4;
} struct_1;

int sub_433d10(struct_2 *a0, int a1, struct_0 *ptr)
{
    unsigned int v1;  // eax
    unsigned int v2;  // fc3210
    unsigned int v9;  // ftop
    int v10;  // ecx
    unsigned int v11;  // ftop
    unsigned int v12;  // ftop
    unsigned int v13;  // ftop
    unsigned int v14;  // ftop
    unsigned int v15;  // ftop
    unsigned int v16;  // fc3210
    unsigned int v3;  // ftop
    unsigned int v4;  // ftop
    unsigned int v5;  // eax
    unsigned int v6;  // ftop
    unsigned int v7;  // ftop
    unsigned int v8;  // fc3210
    unsigned int v0;  // [bp-0x4]

    if (!ptr)
    {
        return v5;
    }
    else if (a0->field_70->field_4)
    {
        v1 = sub_450f40();
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), ptr->field_14) * 0x100 & 0x4500 : CmpF(nan, ptr->field_14) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v4 = v3 + 1;
        }
        else
        {
            v0 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v4 = v3 + 1;
        }
        v5 = _INSERT(v1, 0, ((char)v4 & 7) * 0);
        if (((char)((((unsigned short)v4 & 7) * 0x800 | (unsigned short)v2 & 0x4700) >> 8) & 65))
            return v5;
        v6 = v4 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v7 = v6 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v7 = v6 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v8 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v0) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v9 = v7 + 1;
        }
        else
        {
            v8 = CmpF(nan, v0) * 0x100 & 0x4500;
            [D] PutI(136:I8x8)[t11,0] = 0x00()
            v9 = v7 + 1;
        }
        v10 = ptr->field_4;
        if (!((char)((((unsigned short)v9 & 7) * 0x800 | (unsigned short)v8 & 0x4700) >> 8) & 65))
            goto LABEL_433d97;
        while (true)
        {
            v11 = v9 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v12 = v11 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v12 = v11 - 1;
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
                ptr->field_14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v13 = v12 + 1;
            }
            else
            {
                ptr->field_14 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v13 = v12 + 1;
            }
            if (ptr->field_8 < v10)
            {
                if (ptr->field_4 > 0)
                    ptr->field_4 = ptr->field_4 - 1;
                if (ptr->field_8 <= v10)
                    continue;
            }
            else if (ptr->field_8 <= v10)
            {
                continue;
            }
            if (ptr->field_4 < 6)
                ptr->field_4 = ptr->field_4 + 1;
            v14 = v13 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v15 = v14 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v15 = v14 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v16 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v9 = v15 + 1;
            }
            else
            {
                v16 = CmpF(nan, v0) * 0x100 & 0x4500;
                [D] PutI(136:I8x8)[t11,0] = 0x00()
                v9 = v15 + 1;
            }
            if (!((char)((((unsigned short)v9 & 7) * 0x800 | (unsigned short)v16 & 0x4700) >> 8) & 65))
                break;
        }
LABEL_433d97:
        if (!ptr->field_c && ptr->field_4 > 5)
            ptr->field_4 = 5;
        if (ptr->field_c == 1 && ptr->field_8 <= v10)
        {
            ptr->field_10 = 0;
            ptr->field_c = 0;
            ptr->field_4 = 5;
            ptr->field_8 = 5;
            ptr->field_0 = 0;
            sub_47c200(a0, a1, 1, 0, 0);
            return sub_47c200(a0, a1, 0, 5, 1);
        }
        sub_47c200(a0, a1, 1, ptr->field_c, 0);
        sub_47c200(a0, a1, 0, ptr->field_4, 1);
        return v5;
    }
    else
    {
        return v5;
    }
}
