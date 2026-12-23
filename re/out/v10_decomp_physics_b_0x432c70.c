// physics_b @ 0x432c70 size=584
typedef struct struct_0 {
    char padding_0[64];
    unsigned long long field_40;
    unsigned long long field_48;
    unsigned long long field_50;
    char padding_58[24];
    struct struct_1 *field_70;
} struct_0;

typedef struct struct_1 {
    char padding_0[108];
    unsigned int field_6c;
    unsigned int field_70;
    unsigned int field_74;
    unsigned int field_78;
    unsigned int field_7c;
    unsigned int field_80;
    unsigned int field_84;
    unsigned int field_88;
    unsigned int field_8c;
    unsigned int field_90;
} struct_1;

unsigned int sub_432c70(struct_0 *ptr4)
{
    unsigned int ptr3[37];  // esi
    unsigned int p;  // ecx
    unsigned int v19;  // ftop
    unsigned int v20;  // ftop
    unsigned int v21;  // ftop
    unsigned int v22;  // ftop
    unsigned int v24;  // ftop
    unsigned int v25;  // ftop
    unsigned int v26;  // ftop
    unsigned int ptr;  // edx
    unsigned short v27;  // ftop
    unsigned short v28;  // ftop
    unsigned int v30;  // eax
    unsigned int addr;  // ebx
    unsigned int v32;  // eax
    unsigned int v14;  // fc3210
    unsigned int v15;  // ftop
    unsigned int v16;  // ftop
    unsigned int v17;  // ftop
    int v0;  // [bp-0x2c]
    unsigned int v1;  // [bp-0x28]
    unsigned int v2;  // [bp-0x24]
    unsigned int v3;  // [bp-0x20]
    unsigned int v4;  // [bp-0x1c]
    unsigned int v5;  // [bp-0x18]
    unsigned int v6;  // [bp-0x14]
    unsigned int v7;  // [bp-0x10]
    unsigned int v8;  // [bp-0xc]
    unsigned int v9;  // [bp-0x8]
    unsigned int v10;  // [bp-0x4]

    ptr3 = ptr4->field_70;
    if (!ptr3)
    {
        return v32;
    }
    else if (!ptr3[36])
    {
        sub_450f30();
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
        v1 = ptr3[30];
        v2 = ptr3[31];
        p = &ptr3[30];
        v3 = ptr3[32];
        ptr = &ptr3[33];
        v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
        v7 = *((int *)ptr);
        v8 = *((int *)(ptr + 4));
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v24 = v15 + 1;
        }
        else
        {
            v0 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v24 = v15 + 1;
        }
        v9 = *((int *)(ptr + 8));
        if (!((char)((((unsigned short)v24 & 7) * 0x800 | (unsigned short)v14 & 0x4700) >> 8) & 1) && v0 <= 1064514355)
        {
            v16 = v24 - 1;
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
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            else
                v4 = nan;
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            v24 = v17 + 1;
            if (((char)((((unsigned short)v24 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                goto LABEL_432d21;
            v19 = v24 - 1;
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
                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v24 = v20 + 1;
            }
            else
            {
                v4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v24 = v20 + 1;
            }
        }
        else
        {
LABEL_432d21:
            v4 = v1;
        }
        if (v0 <= -0x80000000 && v0 <= 1064514355)
        {
            v21 = v24 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v22 = v21 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v22 = v21 - 1;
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
                v10 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            else
                v10 = nan;
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            v24 = v22 + 1;
            if (((char)((((unsigned short)v24 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                goto LABEL_432d68;
            v25 = v24 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v26 = v25 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v26 = v25 - 1;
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
                v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v24 = v26 + 1;
            }
            else
            {
                v5 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v24 = v26 + 1;
            }
        }
        else
        {
LABEL_432d68:
            v5 = v2;
        }
        if (v0 <= -0x80000000 && v0 <= 1064514355)
        {
            v27 = v24 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v28 = v27 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v28 = v27 - 1;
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
                v10 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            else
                v10 = nan;
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            if (((char)(((v28 + 1 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                goto LABEL_432daf;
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
                v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
            else
            {
                v6 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
        }
        else
        {
LABEL_432daf:
            v6 = v3;
        }
        *((unsigned int *)ptr) = v4;
        *((unsigned int *)(ptr + 4)) = v5;
        *((unsigned int *)(ptr + 8)) = v6;
        v7 = *((int *)p);
        v8 = *((int *)(p + 4));
        v9 = *((int *)(p + 8));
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
        [D] PutI(72:F64x8)[t12,0] = t16()
        [D] PutI(136:I8x8)[t12,0] = 0x01()
        [D] PutI(72:F64x8)[t12,2] = t9()
        [D] PutI(136:I8x8)[t12,2] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t33,0] = 0x00()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t48,0] = 0x00()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t63,0] = 0x00()
        v30 = 3192704205;
        if (v1 < 3192704205 && v1 < 1045220557 && v2 < 3192704205 && v2 < 1045220557 && v3 < 3192704205 && v3 < 1045220557)
        {
            addr = &ptr3[27];
            v7 = ptr3[27];
            v8 = *((int *)(addr + 4));
            v9 = *((int *)(addr + 8));
            *((int *)ptr) = *((int *)p);
            *((int *)(ptr + 4)) = *((int *)(p + 4));
            *((int *)(ptr + 8)) = *((int *)(p + 8));
            *((int *)addr) = *((int *)ptr);
            *((int *)(addr + 4)) = *((int *)(ptr + 4));
            *((int *)(addr + 8)) = *((int *)(ptr + 8));
            v30 = v7;
            *((unsigned int *)p) = v30;
            *((unsigned int *)(p + 4)) = v8;
            *((unsigned int *)(p + 8)) = v9;
            ptr3[36] = 1;
        }
        [D] PutI(72:F64x8)[t6,0] = t9()
        [D] PutI(136:I8x8)[t6,0] = 0x01()
        *((int *)&ptr4->field_40) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t22,0] = 0x00()
        [D] PutI(72:F64x8)[t31,0] = t34()
        [D] PutI(136:I8x8)[t31,0] = 0x01()
        *((int *)&ptr4->field_48) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t47,0] = 0x00()
        [D] PutI(72:F64x8)[t56,0] = t59()
        [D] PutI(136:I8x8)[t56,0] = 0x01()
        *((int *)&ptr4->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t72,0] = 0x00()
        return v30;
    }
    else
    {
        return ptr3[36];
    }
}
