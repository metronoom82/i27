// act_0x409810 @ 0x409810 size=197
typedef struct struct_2 {
    struct struct_1 *field_0;
} struct_2;

typedef struct struct_0 {
    char padding_0[16];
    unsigned int field_10;
} struct_0;

typedef struct struct_1 {
    char padding_0[16];
    unsigned int field_10;
} struct_1;

extern struct_2 *g_4edd30;
extern int g_505464;
extern int g_505480;

unsigned int sub_409810(struct_0 *p, unsigned int *ptr)
{
    struct_2 **v4;  // ebx
    int *v5;  // edi
    unsigned int v14;  // ftop
    unsigned int v15;  // ftop
    unsigned int v6;  // ftop
    unsigned int v7;  // ftop
    unsigned int v8;  // ftop
    unsigned int v9;  // ftop
    struct_2 **addr;  // ebx
    unsigned int v11;  // esi
    unsigned int v12;  // ftop
    unsigned int v13;  // ftop
    unsigned int v0;  // [bp-0x10]
    unsigned int v1;  // [bp-0xc]
    unsigned int v2;  // [bp-0x8]
    struct_2 **v3;  // [bp-0x4]

    v1 = 1;
    v4 = &g_4edd30;
    v2 = (p->field_10 & 0x70000) >> 16;
    v5 = &g_505464;
    v0 = *(ptr) * *(ptr);
    v7 = v6 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v8 = v7 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v8 = v7 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v9 = v8 + 1;
    }
    else
    {
        v0 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v9 = v8 + 1;
    }
    do
    {
        addr = v4;
        if (v2 != v1)
        {
            v11 = 0;
            addr = v4;
            if (*(v5) > 0)
            {
                v3 = v4;
                do
                {
                    if (!(*((char *)((void*)&*(v4)->field_0->field_10 + 1)) & 2))
                    {
                        v12 = v9 - 1;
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
                        [D] PutI(72:F64x8)[t11,0] = t15()
                        [D] PutI(136:I8x8)[t11,0] = 0x01()
                        [D] PutI(72:F64x8)[t11,1] = t8()
                        [D] PutI(136:I8x8)[t11,1] = 0x01()
                        [D] PutI(72:F64x8)[t26,0] = t27()
                        [D] PutI(136:I8x8)[t26,0] = 0x01()
                        [D] PutI(72:F64x8)[t46,0] = t50()
                        [D] PutI(136:I8x8)[t46,0] = 0x01()
                        [D] PutI(72:F64x8)[t46,1] = t43()
                        [D] PutI(136:I8x8)[t46,1] = 0x01()
                        [D] PutI(72:F64x8)[t61,0] = t62()
                        [D] PutI(136:I8x8)[t61,0] = 0x01()
                        [D] PutI(72:F64x8)[t78,1] = t79()
                        [D] PutI(136:I8x8)[t78,1] = 0x01()
                        [D] PutI(136:I8x8)[t78,0] = 0x00()
                        [D] PutI(136:I8x8)[t108,0] = 0x00()
                        if (((char)((((unsigned short)v15 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                            return 1;
                    }
                } while ((v4 += 4, v11 += 1, *(v5) > v11));
                addr = v3;
            }
        }
    } while ((v4 = addr + 0x100, v5 += 4, v1 += 1, v5 < &g_505480));
    return 0;
}
