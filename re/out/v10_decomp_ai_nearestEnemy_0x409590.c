// ai_nearestEnemy @ 0x409590 size=467
typedef struct struct_0 {
    int field_0;
} struct_0;

typedef struct struct_1 {
    char padding_0[16];
    unsigned int field_10;
} struct_1;

extern struct_0 *g_4edc30;
extern unsigned int g_505460;
extern unsigned int g_505480;

int sub_409590(struct_1 *a0, int *ptr, void* a2, unsigned int *a3)
{
    int v9;  // ebx
    unsigned int v10;  // edi
    unsigned int v19;  // ftop
    unsigned int v20;  // ftop
    unsigned int v21;  // ftop
    unsigned int v24;  // edi
    unsigned int *addr;  // ebx
    unsigned int v26;  // eax
    int v27;  // edx
    unsigned int *p;  // ebx
    struct_0 **v11;  // ebx
    int v29;  // eax
    void* v30;  // ecx
    unsigned int v31;  // ecx
    void* node;  // edi
    unsigned int v33;  // ecx
    void* cur;  // edi
    unsigned int v35;  // ecx
    int v36;  // eax
    unsigned int v12;  // ftop
    unsigned int v13;  // ftop
    unsigned int v14;  // ftop
    unsigned int k;  // edi
    struct_0 **v16;  // ebx
    int v17;  // ebp
    unsigned int v18;  // ftop
    int v0;  // [bp-0x50]
    int v1;  // [bp-0x4c]
    unsigned int *iter;  // [bp-0x44]
    int v3;  // [bp-0x40]
    struct_0 **v4;  // [bp-0x3c]
    unsigned int v5;  // [bp-0x38]
    int v6;  // [bp-0x34]
    unsigned int v7;  // [bp-0x2c]
    char i;  // [bp-0x28]

    v3 = 0;
    v6 = 2139095039;
    v4 = &g_4edc30;
    v5 = 0;
    iter = &g_505460;
    do
    {
        if ((sub_461900(vvar_162{r28|4b}, v0, v1, v9, iter, v3, v4, v5, v6, (a0->field_10 & 0x70000) >> 16) || sub_407370() || iter != &g_505460) && (a0->field_10 & 0x70000) >> 16 != v5)
        {
            v10 = *(iter);
            if (*(iter) > 0)
            {
                v11 = v4;
                v13 = v12;
                do
                {
                    v14 = v13;
                    k = v10;
                    v16 = v11;
                    v17 = *(v16)->field_0;
                    v3 = v3;
                    v6 = v6;
                    if (!((char)*((int *)(sub_42d5e0(*(v16)->field_0) + 1108)) & 32))
                    {
                        v18 = v14 - 1;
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
                        v20 = v19 - 1;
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
                        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t119,0] = 0x00()
                        v14 = v21 + 2;
                        if (((char)((((unsigned short)v14 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v6) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                        {
                            v3 = v17;
                            v6 = v7;
                        }
                    }
                    v24 = k - 1;
                    v11 = v16 + 1;
                    v10 = v24;
                    v13 = v14;
                } while (k != 1);
            }
        }
    } while ((iter += 4, v4 += 0x100, v5 += 1, iter < &g_505480));
    if (!v3)
    {
        addr = a3;
        *((unsigned int *)(88 + 96 * *(addr) + (char *)a2)) = 0;
        v26 = *(addr);
        *(ptr) = v26;
        return v26;
    }
    v27 = 0;
    p = a3;
    v29 = *(p);
    if (v29 > 0)
    {
        v30 = a2 + 88;
        do
        {
            if (*((int *)v30) == v3)
            {
                *(ptr) = v27;
                return v29;
            }
        } while ((v30 += 96, v27 = (int)(v27 + 1), v27 < v29));
    }
    sub_495d30(&i, "NoLabel%d", v29);
    do
    {
        if (false)
            break;
    } while (i);
    v31 = ~(4294967295);
    node = &(&i)[-1 * v31];
    v33 = v31 >> 2;
    for (cur = *(p) * 96 + a2; v33; node += 4)
    {
        v33 -= 1;
        *((int *)cur) = *((int *)node);
        cur += 4;
    }
    for (v35 = v31 & 3; v35; node += 1)
    {
        v35 -= 1;
        *((char *)cur) = *((char *)node);
        cur += 1;
    }
    *((int *)(88 + 96 * *(p) + (char *)a2)) = v3;
    v36 = sub_41f440(*((int *)(88 + 96 * *(p) + (char *)a2)), "ai");
    *(ptr) = *(p);
    *(p) = *(p) + 1;
    return v36;
}
