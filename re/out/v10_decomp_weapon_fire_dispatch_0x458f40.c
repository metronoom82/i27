// weapon_fire_dispatch @ 0x458f40 size=2056
typedef struct struct_4 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[44];
    unsigned long long field_40;
    unsigned long long field_48;
    unsigned long long field_50;
    char padding_58[24];
    struct struct_2 *field_70;
} struct_4;

typedef struct struct_0 {
    int field_0;
    int field_4;
    unsigned int field_8;
    char padding_c[4];
    struct struct_1 *field_10;
    int field_14;
    unsigned int field_18;
    int field_1c;
    int field_20;
    int field_24;
    char padding_28[4];
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
} struct_0;

typedef struct struct_6 {
    char padding_0[96];
    unsigned int field_60;
    unsigned int field_64;
    unsigned int field_68;
    unsigned int field_6c;
    struct struct_7 *field_70;
    char padding_74[28];
    unsigned int field_90;
} struct_6;

typedef struct struct_8 {
    char padding_0[96];
    struct struct_8 *field_60;
} struct_8;

typedef struct struct_9 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    struct struct_10 *field_38;
    unsigned int field_3c;
    unsigned int field_40;
    unsigned int field_44;
} struct_9;

typedef struct struct_5 {
    char field_0[4];
    unsigned int field_4;
    unsigned int field_8;
} struct_5;

typedef struct struct_2 {
    int field_0;
    unsigned int field_4;
    unsigned int field_8;
    int field_c;
    int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    struct struct_3 *field_38;
    int field_3c;
    unsigned int field_40;
    int field_44;
} struct_2;

typedef struct struct_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_1;

typedef struct struct_7 {
    unsigned int field_0;
} struct_7;

typedef struct struct_10 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_10;

typedef struct struct_3 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_3;

extern unsigned int g_570aa4;
extern unsigned int g_5e1a40[4];
extern unsigned int g_5e1a44[4];
extern unsigned int g_5e1a4c[4];
extern unsigned int g_5e1a54[4];
extern unsigned int g_5e1a58[4];
extern unsigned int g_5e1a5c[4];
extern unsigned int g_5e1a60[4];
extern unsigned int g_5e1a64[4];
extern unsigned int g_5e1a6c[4];
extern unsigned int g_5e1a74[4];
extern unsigned int g_5e1a7c[4];
extern unsigned int g_5e1a80[4];
extern unsigned int g_5e1a84[4];
extern char g_5e1a88[4];
extern unsigned int g_5e1ac0[4];
extern unsigned int g_5e1ac4[4];

struct_4 * sub_458f40(struct_0 *ptr, int a1)
{
    unsigned int v8;  // eax
    unsigned int v9;  // eax
    struct_4 *ptr3;  // edi
    struct_0 *addr;  // ecx
    struct_9 *p;  // ebp
    int v21;  // eax
    int v22;  // eax
    struct_5 *idx8;  // eax
    unsigned int ptr5;  // ecx
    unsigned int ptr6;  // ecx
    unsigned int v27;  // eax
    unsigned int v10;  // eax
    unsigned int ptr7;  // ebp
    struct_9 *v29;  // ebx
    int v30;  // esi
    unsigned int v31;  // eax
    unsigned int v32;  // ebp
    unsigned int idx11;  // edx
    unsigned int ptr10;  // ebx
    struct_6 *ptr4;  // ebp
    unsigned int *iter;  // edi
    unsigned int v15;  // ecx
    struct_8 *cur;  // ecx
    int v0;  // [bp-0x20], Other Possible Types: unsigned int
    int v1;  // [bp-0x1c], Other Possible Types: int, unsigned int
    unsigned int v2;  // [bp-0x18]
    unsigned int v3;  // [bp-0x14]
    int flag;  // [bp-0x10]
    unsigned int v5[4];  // [bp-0xc], Other Possible Types: int, unsigned int
    unsigned int v6;  // [bp-0x8]
    unsigned int v7;  // [bp-0x4]

    if (!ptr->field_20)
        return NULL;
    v0 = sub_45c920(ptr->field_0);
    switch (ptr->field_0)
    {
    case 9:
        if (ptr->field_20 > 0)
        {
            do
            {
                sub_46d090(ptr->field_1c, 0, ptr->field_14, g_5e1ac0[50 * v0], g_5e1ac4[50 * v0]);
                ptr->field_20 = ptr->field_20 - 1;
            } while (v8 > 0);
            return NULL;
        }
        else
        {
            return NULL;
        }
    case 10:
        if (ptr->field_20 > 0)
        {
            do
            {
                sub_46d090(ptr->field_1c, 1, ptr->field_14, g_5e1ac0[50 * v0], g_5e1ac4[50 * v0]);
                ptr->field_20 = ptr->field_20 - 1;
            } while (v9 > 0);
            return NULL;
        }
        else
        {
            return NULL;
        }
    case 11:
        if (ptr->field_20 > 0)
        {
            do
            {
                sub_46d090(ptr->field_1c, 2, ptr->field_14, g_5e1ac0[50 * v0], g_5e1ac4[50 * v0]);
                ptr->field_20 = ptr->field_20 - 1;
            } while (v10 > 0);
            return NULL;
        }
        else
        {
            return NULL;
        }
    case 13:
        return NULL;
    default:
        idx11 = v0 * 25;
        ptr10 = idx11 * 8;
        ptr->field_10 = g_5e1a74[2 * idx11];
        if (!*((int *)(ptr10 + (char *)&g_5e1a60[0])))
        {
            v1 = sub_45c920(*((int *)(ptr10 + (char *)&g_5e1a40[0])));
            v5 = 0;
            if (*((int *)(ptr10 + (char *)&g_5e1a5c[0])) > 0)
            {
                do
                {
                    ptr4 = sub_41f320(0, "ordnc");
                    ptr4->field_64 = 0;
                    ptr4->field_60 = 0;
                    ptr4->field_68 = 0;
                    ptr4->field_90 = 0x3e800000;
                    ptr4->field_6c = *((int *)(*((int *)(ptr10 + (char *)&g_5e1a44[0])) + 108));
                    sub_459970(v1, 2, ptr4);
                    if (*((int *)(ptr10 + (char *)&g_5e1a7c[0])) == 1)
                        sub_47d850(*((int *)(ptr10 + (char *)&g_5e1a44[0])), ptr4);
                    iter = HeapAlloc(*((int *)(ptr10 + (char *)&g_5e1a58[0])), HEAP_NONE, 0x48);
                    v15 = 18;
                    for (ptr4->field_70 = iter; v15; iter += 1)
                    {
                        v15 -= 1;
                        *(iter) = 0;
                    }
                    ptr4->field_70->field_0 = *((int *)(ptr10 + (char *)&g_5e1a40[0]));
                    if (*((int *)(ptr10 + (char *)&g_5e1a84[0])) == 1 && g_5e1a88[ptr10])
                        sub_47bb20(ptr4, &g_5e1a88[ptr10], &g_5e1a88[ptr10]);
                    v5 += 1;
                } while (*((int *)(ptr10 + (char *)&g_5e1a5c[0])) > v5);
            }
        }
        if (*((int *)(ptr10 + (char *)&g_5e1a64[0])) > *((int *)(ptr10 + (char *)&g_5e1a6c[0])))
        {
            cur = *((int *)(*((int *)(ptr10 + (char *)&g_5e1a4c[0])) + 100));
            if (cur->field_60)
            {
                do
                {
                    cur = cur->field_60;
                } while (cur->field_60);
            }
            sub_459970(v0, 1, sub_459a80(v0, 0, cur));
        }
        flag = 0;
        if (!*((int *)(ptr10 + (char *)&g_5e1a7c[0])))
            flag = 1;
        if (*((int *)(ptr10 + (char *)&g_5e1a40[0])) == 1 || *((int *)(ptr10 + (char *)&g_5e1a40[0])) == 6)
        {
            *((unsigned int *)(ptr10 + (char *)&g_5e1a7c[0])) = 0;
            flag = 1;
        }
        ptr3 = sub_459a80(v0, 2, *((int *)(ptr10 + (char *)&g_5e1a54[0])));
        sub_459970(v0, flag, ptr3);
        ptr3->field_10 = 0;
        sub_459e40(ptr3, ptr);
        addr = &ptr->field_2c;
        v1 = ptr->field_2c;
        v2 = ptr->field_30;
        v3 = addr->field_8;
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
            v1 = (int)_INSERT(v1 CONCAT 0, 0, [D] unsupported_<class 'pyvex.expr.GetI'>());
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            v1 = (int)_INSERT(v1 CONCAT 0, 0, nan);
            [D] PutI(136:I8x8)[t7,0] = 0x00()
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
            *((int *)&(&v1)[4]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            *((unsigned int *)&(&v1)[4]) = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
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
            *((int *)&(&v1)[8]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            *((unsigned int *)&(&v1)[8]) = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        addr->field_0 = *((unsigned int *)&v1);
        addr->field_4 = *((unsigned int *)(&v1 + 4));
        addr->field_8 = *((unsigned int *)(&v1 + 8));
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
        [D] PutI(72:F64x8)[t41,0] = t42()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        v5 = *((unsigned int *)&v1);
        v6 = *((unsigned int *)(&v1 + 4));
        v7 = *((unsigned int *)(&v1 + 8));
        v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t71,0] = 0x00()
        [D] PutI(72:F64x8)[t82,0] = t85()
        [D] PutI(136:I8x8)[t82,0] = 0x01()
        [D] PutI(72:F64x8)[t93,0] = t94()
        [D] PutI(136:I8x8)[t93,0] = 0x01()
        v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t109,0] = 0x00()
        [D] PutI(72:F64x8)[t120,0] = t123()
        [D] PutI(136:I8x8)[t120,0] = 0x01()
        [D] PutI(72:F64x8)[t131,0] = t132()
        [D] PutI(136:I8x8)[t131,0] = 0x01()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t147,0] = 0x00()
        addr->field_0 = v5;
        addr->field_4 = v6;
        addr->field_8 = v7;
        [D] PutI(72:F64x8)[t172,0] = t175()
        [D] PutI(136:I8x8)[t172,0] = 0x01()
        [D] PutI(72:F64x8)[t184,0] = t185()
        [D] PutI(136:I8x8)[t184,0] = 0x01()
        [D] PutI(72:F64x8)[t198,0] = t201()
        [D] PutI(136:I8x8)[t198,0] = 0x01()
        [D] PutI(72:F64x8)[t210,0] = t211()
        [D] PutI(136:I8x8)[t210,0] = 0x01()
        [D] PutI(72:F64x8)[t224,0] = t227()
        [D] PutI(136:I8x8)[t224,0] = 0x01()
        [D] PutI(72:F64x8)[t236,0] = t237()
        [D] PutI(136:I8x8)[t236,0] = 0x01()
        [D] PutI(72:F64x8)[t251,0] = t255()
        [D] PutI(136:I8x8)[t251,0] = 0x01()
        [D] PutI(72:F64x8)[t251,1] = t248()
        [D] PutI(136:I8x8)[t251,1] = 0x01()
        *((int *)&(&v1)[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t272,0] = 0x00()
        *((int *)&(&v1)[8]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t287,0] = 0x00()
        *((int *)&ptr3->field_40) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t301,0] = 0x00()
        [D] PutI(72:F64x8)[t310,0] = t313()
        [D] PutI(136:I8x8)[t310,0] = 0x01()
        *((int *)&ptr3->field_48) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t326,0] = 0x00()
        [D] PutI(72:F64x8)[t335,0] = t338()
        [D] PutI(136:I8x8)[t335,0] = 0x01()
        *((int *)&ptr3->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t351,0] = 0x00()
        p = ptr3->field_70;
        v0 = ptr->field_8;
        v5 = ptr->field_10;
        if (!(ptr->field_18 & 2147483647))
            ptr->field_18 = 0x40a00000;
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
            p->field_8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            p->field_8 = nan;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            p->field_4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            p->field_4 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        v21 = ptr->field_4;
        p->field_c = v21;
        if (v21)
            sub_41f440(v21, "ordnc");
        v22 = ptr->field_24;
        p->field_10 = v22;
        if (v22)
            sub_41f440(v22, "ordnc");
        if (ptr->field_24)
        {
            idx8 = sub_45d710(&v1, ptr->field_24);
        }
        else
        {
            *((unsigned int *)&v1) = 0;
            *((unsigned int *)&(&v1)[4]) = 0;
            *((unsigned int *)&(&v1)[8]) = 0;
            idx8 = &v1;
        }
        ptr5 = &p->field_20;
        *((char [4])ptr5) = idx8->field_0;
        *((unsigned int *)(ptr5 + 4)) = idx8->field_4;
        *((unsigned int *)(ptr5 + 8)) = idx8->field_8;
        p->field_38 = v5;
        p->field_3c = ptr->field_20;
        p->field_40 = 0;
        p->field_44 = ptr->field_14;
        if (ptr->field_0 == 16 || ptr->field_0 == 14 || ptr->field_0 == 15 || ptr->field_0 == 19)
            v0 = 0x40a00000;
        v1 = 0;
        v2 = 0;
        ptr6 = &p->field_14;
        v3 = v0;
        *((unsigned int *)ptr6) = v1;
        *((unsigned int *)(ptr6 + 4)) = v2;
        *((unsigned int *)(ptr6 + 8)) = v3;
        v1 = sub_496200();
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
            v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            v5 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        v1 = sub_496200();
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
        v27 = sub_496200();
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
        v1 = v27;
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
        [D] PutI(72:F64x8)[t30,0] = t34()
        [D] PutI(136:I8x8)[t30,0] = 0x01()
        [D] PutI(72:F64x8)[t30,2] = t27()
        [D] PutI(136:I8x8)[t30,2] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t51,0] = 0x00()
        [D] PutI(72:F64x8)[t63,0] = t67()
        [D] PutI(136:I8x8)[t63,0] = 0x01()
        [D] PutI(72:F64x8)[t63,1] = t60()
        [D] PutI(136:I8x8)[t63,1] = 0x01()
        [D] PutI(72:F64x8)[t78,0] = t79()
        [D] PutI(136:I8x8)[t78,0] = 0x01()
        [D] PutI(72:F64x8)[t90,0] = t91()
        [D] PutI(136:I8x8)[t90,0] = 0x01()
        [D] PutI(72:F64x8)[t102,0] = t103()
        [D] PutI(136:I8x8)[t102,0] = 0x01()
        ptr7 = &p->field_2c;
        [D] PutI(72:F64x8)[t116,0] = t117()
        [D] PutI(136:I8x8)[t116,0] = 0x01()
        [D] PutI(72:F64x8)[t131,0] = t135()
        [D] PutI(136:I8x8)[t131,0] = 0x01()
        [D] PutI(72:F64x8)[t131,1] = t128()
        [D] PutI(136:I8x8)[t131,1] = 0x01()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t152,0] = 0x00()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t167,0] = 0x00()
        *((unsigned int *)ptr7) = v1;
        *((unsigned int *)(ptr7 + 4)) = v2;
        *((unsigned int *)(ptr7 + 8)) = v3;
        if (*((int *)(ptr10 + (char *)&g_5e1a80[0])))
            sub_43a1f0(ptr3, 0, 0x41c80000, 0, 0, 0);
        switch (ptr->field_0)
        {
        case 1: case 18:
LABEL_459560:
            sub_46c220(ptr3);
            break;
        case 2:
            sub_46ef60(ptr3, 0);
            if (sub_42e620(ptr->field_4))
            {
                sub_45c8e0(ptr3);
                break;
            }
            break;
        case 3:
            sub_46ef60(ptr3, 1);
            if (sub_42e620(ptr->field_4))
            {
                sub_45c8e0(ptr3);
                break;
            }
            break;
        case 4:
            sub_46ef60(ptr3, 3);
            if (sub_42e620(ptr->field_4))
            {
                sub_45c8e0(ptr3);
                break;
            }
            break;
        case 5:
            sub_46ef60(ptr3, 5);
            if (sub_42e620(ptr->field_4))
            {
                sub_45c8e0(ptr3);
                break;
            }
            break;
        case 6:
            goto LABEL_459560;
        case 7:
            sub_46ef60(ptr3, 4);
            if (sub_42e620(ptr->field_4))
            {
                sub_45c8e0(ptr3);
                break;
            }
            break;
        case 8:
            sub_46ef60(ptr3, 2);
            if (sub_42e620(ptr->field_4))
            {
                sub_45c8e0(ptr3);
                break;
            }
            break;
        case 12:
            if (g_5e1a88[ptr10])
            {
                sub_47eb50(ptr3, &g_5e1a88[ptr10], 1036831949, 0, 8, 0);
                break;
            }
            break;
        case 17:
            if (g_5e1a88[ptr10])
            {
                sub_47eac0(ptr3, &g_5e1a88[ptr10], 1036831949, 1, 8, 1);
                break;
            }
            break;
        }
        if (!(a1 & 2147483647))
        {
            return ptr3;
        }
        else if (ptr3)
        {
            if (flag && flag != 1)
                return ptr3;
            v29 = ptr3->field_70;
            v30 = sub_45c920(v29->field_0);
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
                ptr3->field_70->field_4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
            else
            {
                ptr3->field_70->field_4 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
            }
            if (g_570aa4 || (v31 = 0, ptr3->field_70->field_4 > 0x80000000))
                v31 = 1;
            v32 = -(-(v31 < 1));
            if (v32)
            {
                v32 = sub_459b50(ptr3, a1);
                break;
            }
            else if (sub_42e620(v29->field_c))
            {
                sub_45c8f0(ptr3);
                break;
            }
            if (v32)
                return ptr3;
            sub_41f6f0(v29->field_c, "ordnc");
            sub_41f6f0(v29->field_10, "ordnc");
            if (g_5e1a80[50 * v30] == 0x1)
                sub_43a400(ptr3);
            sub_459a80(v30, flag, ptr3);
            sub_459970(v30, 2, ptr3);
            return ptr3;
        }
        else
        {
            return ptr3;
        }
    }
}
