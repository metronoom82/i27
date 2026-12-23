// dmg_46ef60 @ 0x46ef60 size=526
typedef struct struct_2 {
    struct struct_2 *field_0;
    char padding_4[1106];
    char field_456;
} struct_2;

typedef struct struct_0 {
    struct struct_0 *field_0;
    unsigned int field_4;
    struct struct_1 *field_8;
    unsigned int field_c;
    unsigned int field_10;
    int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    char padding_20[4];
    int field_24;
    char field_28;
    char padding_29[15];
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    char padding_44[4];
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    unsigned int field_58;
    unsigned int field_5c;
    char field_60;
} struct_0;

typedef struct struct_1 {
    char padding_0[48];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[4];
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
} struct_1;

extern unsigned int g_4db298;
extern int g_4dd230;
extern struct_0 *g_4dd8dc;
extern unsigned int g_577300;

struct_2 * sub_46ef60(unsigned int *idx, int a1)
{
    unsigned int *i;  // esi
    char cur[4];  // edi
    unsigned int v17;  // ecx
    struct_2 *ptr;  // esi
    struct_2 *v19;  // eax
    struct_2 *v20;  // eax
    struct_2 *v21;  // eax
    struct_2 *v22;  // eax
    unsigned int v9;  // ecx
    unsigned int v10;  // edx
    unsigned int *j;  // eax
    char iter[4];  // edi
    unsigned int v13;  // ecx
    struct_2 *v14;  // eax
    unsigned int *k;  // eax
    char node[4];  // edi
    char v0;  // [bp-0x138], Other Possible Types: unsigned long
    unsigned int v1;  // [bp-0x134]
    unsigned int v2;  // [bp-0x12c]
    unsigned int v3;  // [bp-0x128]
    unsigned int v4;  // [bp-0xf8]
    char v5;  // [bp-0x7c]
    struct_2 *v6;  // [bp-0x78]

    if (a1 >= 7)
    {
        return v22;
    }
    else if (g_4dd8dc)
    {
        g_4dd8dc->field_18 = 0;
        g_4dd8dc->field_1c = 0;
        g_4dd8dc->field_8 = idx;
        v4 = sub_496200();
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
            g_4dd8dc->field_14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            g_4dd8dc->field_14 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        g_4dd8dc->field_10 = 0;
        g_4dd8dc->field_24 = a1;
        memset(&g_4dd8dc->field_28, 0, 16);
        g_4dd8dc->field_38 = idx[12];
        g_4dd8dc->field_3c = idx[13];
        g_4dd8dc->field_40 = idx[14];
        g_4dd8dc->field_4c = idx[17];
        g_4dd8dc->field_48 = idx[16];
        g_4dd8dc->field_54 = idx[19];
        g_4dd8dc->field_50 = idx[18];
        g_4dd8dc->field_5c = idx[21];
        g_4dd8dc->field_58 = idx[20];
        g_4dd8dc->field_4 = g_577300;
        i = &g_4db298;
        g_577300 = g_577300 + 1;
        sub_450f40();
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
        cur = &v0;
        v9 = 16;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            g_4dd8dc->field_c = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        else
        {
            g_4dd8dc->field_c = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
        }
        for (; v9; i += 1)
        {
            v9 -= 1;
            *((unsigned int *)&cur[0]) = *(i);
            cur += 1;
        }
        if (a1 < 3)
        {
            v4 = sub_452a70(g_4dd8dc->field_14);
            v0 = v10;
            v1 = v4;
            v3 = v10;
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
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t20,0] = 0x00()
        }
        j = sub_4527c0(&v4, &v0, idx + 6);
        iter = &v0;
        for (v13 = 16; v13; j += 1)
        {
            v13 -= 1;
            *((unsigned int *)&iter[0]) = *(j);
            iter += 1;
        }
        v14 = sub_452740(&g_4dd8dc->field_60, &g_4dd230, 3, &v0);
        g_4dd8dc = g_4dd8dc->field_0;
        if (a1 != 2)
            return v14;
        k = sub_45cb60(&v4, idx);
        node = &v5;
        for (v17 = 31; v17; k += 1)
        {
            v17 -= 1;
            *((unsigned int *)&node[0]) = *(k);
            node += 1;
        }
        ptr = sub_423fc0();
        if (!ptr)
            return ptr;
        v19 = ptr->field_0;
        if (v6 != v19)
            return v19;
        v20 = sub_42d5e0(v19);
        if ((v20->field_456 & 4))
            return v20;
        return sub_4765d0("clockon.wav", ptr->field_0, 0);
    }
    else
    {
        return v21;
    }
}
