// sound_478e70 @ 0x478e70 size=427
typedef struct struct_4 {
    int field_0;
    struct struct_4 *field_4;
    struct struct_3 *field_8;
} struct_4;

typedef struct struct_2 {
    char padding_0[92];
    struct struct_1 *field_5c;
} struct_2;

typedef struct struct_1 {
    char padding_0[4];
    int field_4;
    char padding_8[4];
    int field_c;
    char padding_10[4];
    struct struct_0 *field_14;
} struct_1;

typedef struct struct_5 {
    int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    struct struct_5 *field_14;
    struct struct_5 *field_18;
} struct_5;

typedef struct struct_0 {
    char padding_0[4];
    int field_4;
    char padding_8[40];
    struct struct_0 *field_30;
    char padding_34[12];
    unsigned int field_40;
    char padding_44[12];
    char field_50;
} struct_0;

typedef struct struct_3 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    struct struct_3 *field_14;
    struct struct_3 *field_18;
} struct_3;

extern HANDLE g_5e29f0;

struct_4 * sub_478e70(struct_2 *ptr4)
{
    struct_1 *ptr5;  // esi
    struct_4 *p;  // ecx
    struct_4 *ptr6;  // ecx
    struct_0 *cur;  // esi
    int i;  // edi
    struct_5 *ptr;  // eax
    unsigned int v13;  // edx
    unsigned int v14;  // ecx
    unsigned int v15;  // edx
    unsigned int v16;  // edi
    struct_5 *addr;  // edx
    struct_4 *v0;  // [bp-0x1c]
    unsigned int v1;  // [bp-0x18]
    unsigned int v2;  // [bp-0x14]
    unsigned int v3;  // [bp-0x10]
    unsigned int v4;  // [bp-0xc]
    unsigned int v5;  // [bp-0x8]
    unsigned int v6;  // [bp-0x4]
    int v7;  // [bp+0x8]

    ptr5 = ptr4->field_5c;
    v0 = HeapAlloc(g_5e29f0, HEAP_NONE, (ptr5->field_4 * 3 + 3) * 4);
    if (!v0)
        return NULL;
    p = v0;
    p->field_0 = ptr5->field_4;
    p->field_4 = &p[1];
    p->field_8 = NULL;
    sub_452740(v0->field_4, ptr5->field_c, ptr5->field_4, v7);
    cur = ptr5->field_14;
    if (!cur)
        return v0;
    do
    {
        i = cur->field_4;
        if (i >= 3)
        {
            ptr = HeapAlloc(g_5e29f0, HEAP_NONE, i * 4 + 28);
            if (ptr)
            {
                ptr->field_0 = i;
                ptr->field_14 = &ptr[1];
                if (i > 0)
                {
                    v13 = &cur->field_40;
                    v14 = 0;
                    do
                    {
                        v15 = v13 + 16;
                        v14 += 4;
                        v16 = i - 1;
                        *((int *)(-4 + (char *)ptr->field_14 + v14)) = *((int *)v13);
                        i = v16;
                        v13 = v15;
                    } while (i != 1);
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
                [D] PutI(72:F64x8)[t63,1] = t64()
                [D] PutI(136:I8x8)[t63,1] = 0x01()
                [D] PutI(136:I8x8)[t63,0] = 0x00()
                [D] PutI(72:F64x8)[t85,0] = t88()
                [D] PutI(136:I8x8)[t85,0] = 0x01()
                [D] PutI(72:F64x8)[t96,0] = t97()
                [D] PutI(136:I8x8)[t96,0] = 0x01()
                [D] PutI(72:F64x8)[t108,1] = t109()
                [D] PutI(136:I8x8)[t108,1] = 0x01()
                [D] PutI(136:I8x8)[t108,0] = 0x00()
                v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t134,0] = 0x00()
                [D] PutI(72:F64x8)[t145,0] = t148()
                [D] PutI(136:I8x8)[t145,0] = 0x01()
                [D] PutI(72:F64x8)[t158,0] = t159()
                [D] PutI(136:I8x8)[t158,0] = 0x01()
                [D] PutI(72:F64x8)[t172,0] = t175()
                [D] PutI(136:I8x8)[t172,0] = 0x01()
                [D] PutI(72:F64x8)[t185,0] = t186()
                [D] PutI(136:I8x8)[t185,0] = 0x01()
                [D] PutI(72:F64x8)[t197,1] = t198()
                [D] PutI(136:I8x8)[t197,1] = 0x01()
                [D] PutI(136:I8x8)[t197,0] = 0x00()
                [D] PutI(72:F64x8)[t219,0] = t222()
                [D] PutI(136:I8x8)[t219,0] = 0x01()
                [D] PutI(72:F64x8)[t232,0] = t233()
                [D] PutI(136:I8x8)[t232,0] = 0x01()
                [D] PutI(72:F64x8)[t244,1] = t245()
                [D] PutI(136:I8x8)[t244,1] = 0x01()
                [D] PutI(136:I8x8)[t244,0] = 0x00()
                v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t270,0] = 0x00()
                [D] PutI(72:F64x8)[t281,0] = t284()
                [D] PutI(136:I8x8)[t281,0] = 0x01()
                [D] PutI(72:F64x8)[t294,0] = t295()
                [D] PutI(136:I8x8)[t294,0] = 0x01()
                [D] PutI(72:F64x8)[t308,0] = t311()
                [D] PutI(136:I8x8)[t308,0] = 0x01()
                [D] PutI(72:F64x8)[t321,0] = t322()
                [D] PutI(136:I8x8)[t321,0] = 0x01()
                [D] PutI(72:F64x8)[t337,1] = t338()
                [D] PutI(136:I8x8)[t337,1] = 0x01()
                [D] PutI(136:I8x8)[t337,0] = 0x00()
                [D] PutI(72:F64x8)[t359,0] = t362()
                [D] PutI(136:I8x8)[t359,0] = 0x01()
                [D] PutI(72:F64x8)[t372,0] = t373()
                [D] PutI(136:I8x8)[t372,0] = 0x01()
                [D] PutI(72:F64x8)[t384,1] = t385()
                [D] PutI(136:I8x8)[t384,1] = 0x01()
                [D] PutI(136:I8x8)[t384,0] = 0x00()
                v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t410,0] = 0x00()
                [D] PutI(72:F64x8)[t421,0] = t424()
                [D] PutI(136:I8x8)[t421,0] = 0x01()
                [D] PutI(72:F64x8)[t432,0] = t433()
                [D] PutI(136:I8x8)[t432,0] = 0x01()
                v1 = v4;
                v2 = v5;
                v3 = v6;
                v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t462,0] = 0x00()
                [D] PutI(72:F64x8)[t473,0] = t476()
                [D] PutI(136:I8x8)[t473,0] = 0x01()
                [D] PutI(72:F64x8)[t484,0] = t485()
                [D] PutI(136:I8x8)[t484,0] = 0x01()
                addr = &ptr->field_4;
                v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t502,0] = 0x00()
                [D] PutI(72:F64x8)[t513,0] = t516()
                [D] PutI(136:I8x8)[t513,0] = 0x01()
                [D] PutI(72:F64x8)[t524,0] = t525()
                [D] PutI(136:I8x8)[t524,0] = 0x01()
                v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t540,0] = 0x00()
                addr->field_0 = v1;
                addr->field_4 = v2;
                addr->field_8 = v3;
                ptr6 = v0;
                [D] PutI(72:F64x8)[t589,0] = t592()
                [D] PutI(136:I8x8)[t589,0] = 0x01()
                [D] PutI(72:F64x8)[t602,0] = t603()
                [D] PutI(136:I8x8)[t602,0] = 0x01()
                [D] PutI(72:F64x8)[t616,0] = t619()
                [D] PutI(136:I8x8)[t616,0] = 0x01()
                [D] PutI(72:F64x8)[t629,0] = t630()
                [D] PutI(136:I8x8)[t629,0] = 0x01()
                [D] PutI(72:F64x8)[t641,1] = t642()
                [D] PutI(136:I8x8)[t641,1] = 0x01()
                [D] PutI(136:I8x8)[t641,0] = 0x00()
                [D] PutI(72:F64x8)[t661,0] = t664()
                [D] PutI(136:I8x8)[t661,0] = 0x01()
                [D] PutI(72:F64x8)[t672,0] = t673()
                [D] PutI(136:I8x8)[t672,0] = 0x01()
                [D] PutI(72:F64x8)[t684,1] = t685()
                [D] PutI(136:I8x8)[t684,1] = 0x01()
                [D] PutI(136:I8x8)[t684,0] = 0x00()
                [D] PutI(72:F64x8)[t704,0] = t705()
                [D] PutI(136:I8x8)[t704,0] = 0x01()
                ptr->field_10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t720,0] = 0x00()
                ptr->field_18 = ptr6->field_8;
                ptr6->field_8 = ptr;
            }
        }
    } while ((cur = (struct_0 *)cur->field_30, cur));
    return v0;
}
