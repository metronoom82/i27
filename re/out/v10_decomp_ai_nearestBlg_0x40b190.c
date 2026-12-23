// ai_nearestBlg @ 0x40b190 size=315
typedef struct struct_1 {
    char padding_0[16];
    unsigned int field_10;
} struct_1;

typedef struct struct_0 {
    char padding_0[16];
    unsigned int field_10;
} struct_0;

int * sub_40b190(unsigned int a0, int *p, void* a2, unsigned int *ptr)
{
    struct_1 *v8;  // ebp
    struct_0 **addr;  // eax
    struct_1 *v17;  // ebp
    int v18;  // edx
    unsigned int v19;  // ecx
    void* v20;  // eax
    unsigned int v21;  // ecx
    void* iter;  // edi
    unsigned int v23;  // ecx
    void* cur;  // edi
    unsigned int v25;  // ecx
    int *v26;  // eax
    unsigned int v10;  // ftop
    struct_0 *v11;  // esi
    unsigned int v12;  // ftop
    unsigned int v13;  // ftop
    unsigned int v14;  // ftop
    unsigned int v15;  // ftop
    int v0;  // [bp-0x44]
    int v1;  // [bp-0x40]
    int v2;  // [bp-0x3c]
    int v3;  // [bp-0x38]
    unsigned int v4;  // [bp-0x34]
    unsigned int v5;  // [bp-0x30]
    struct_1 *v6;  // [bp-0x2c]
    char i;  // [bp-0x28]

    v4 = 2139095039;
    v8 = NULL;
    addr = sub_46b1e0(v0, v1, v2, v3, 2139095039);
    if (addr)
    {
        do
        {
            v11 = *(addr);
            v4 = v4;
            v8 = v8;
            if (sub_42e5a0(v11))
            {
                if (((unsigned short)v11->field_10 & 0x200))
                {
                    v6 = v11;
                }
                else
                {
                    v12 = v10 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v13 = v12 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v13 = v12 - 1;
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
                    [D] PutI(72:F64x8)[t12,1] = t9()
                    [D] PutI(136:I8x8)[t12,1] = 0x01()
                    [D] PutI(72:F64x8)[t27,0] = t28()
                    [D] PutI(136:I8x8)[t27,0] = 0x01()
                    [D] PutI(72:F64x8)[t47,0] = t51()
                    [D] PutI(136:I8x8)[t47,0] = 0x01()
                    [D] PutI(72:F64x8)[t47,1] = t44()
                    [D] PutI(136:I8x8)[t47,1] = 0x01()
                    [D] PutI(72:F64x8)[t62,0] = t63()
                    [D] PutI(136:I8x8)[t62,0] = 0x01()
                    [D] PutI(72:F64x8)[t79,1] = t80()
                    [D] PutI(136:I8x8)[t79,1] = 0x01()
                    [D] PutI(136:I8x8)[t79,0] = 0x00()
                    v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t119,0] = 0x00()
                    if (((char)((((unsigned short)v15 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v4) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                    {
                        v4 = v5;
                        v8 = v11;
                    }
                }
            }
        } while ((addr = (struct_0 **)sub_46b230(), addr));
    }
    v17 = v8;
    if (v4 == 2139095039)
        v17 = v6;
    if (!v17)
        sub_402c80("FSM nearestEnemy could not find any buildings");
    v18 = 0;
    v19 = *(ptr);
    if (v19 > 0)
    {
        v20 = a2 + 88;
        do
        {
            if (*((int *)v20) == v17)
            {
                *(p) = v18;
                return p;
            }
        } while ((v20 += 96, v18 = (int)(v18 + 1), v18 < v19));
    }
    sub_495d30(&i, "NoLabel%d", v19);
    do
    {
        if (false)
            break;
    } while (i);
    v21 = ~(4294967295);
    iter = &(&i)[-1 * v21];
    v23 = v21 >> 2;
    for (cur = a2 + *(ptr) * 96; v23; iter += 4)
    {
        v23 -= 1;
        *((int *)cur) = *((int *)iter);
        cur += 4;
    }
    for (v25 = v21 & 3; v25; iter += 1)
    {
        v25 -= 1;
        *((char *)cur) = *((char *)iter);
        cur += 1;
    }
    *((struct_1 **)(88 + 96 * *(ptr) + (char *)a2)) = v17;
    v26 = sub_41f440(v17, "ai");
    *(p) = *(ptr);
    *(ptr) = *(ptr) + 1;
    return v26;
}
