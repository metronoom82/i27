// flamer_c @ 0x46d300 (v1.0 build)
typedef struct struct_0 {
    char padding_0[4];
    unsigned int field_4;
    char padding_8[4];
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    int field_18;
    struct struct_1 *field_1c;
} struct_0;

typedef struct struct_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_1;

extern struct_0 *g_4dcdac;
extern unsigned int g_5771a8[4];

unsigned int sub_46d300(void)
{
    struct_0 *v5;  // esi
    unsigned int v6;  // eax
    unsigned int v7;  // ftop
    struct_0 *ptr;  // esi
    unsigned int v9;  // ftop
    unsigned int v10;  // ftop
    struct_0 *v11;  // esi
    unsigned int v0;  // [bp-0x24]
    unsigned int flag;  // [bp-0x20]
    unsigned int v2;  // [bp-0x1c]
    unsigned int choice;  // [bp-0x18]

    if (!g_4dcdac)
        return v6;
    v5 = g_4dcdac;
    do
    {
        ptr = v5;
        if (ptr->field_4 && !ptr->field_10)
        {
            if (ptr->field_18 != ptr->field_1c)
            {
                ptr->field_1c = *((int *)(0x4 * ptr->field_1c + (char *)&g_5771a8[0]));
                ptr->field_14 = ptr->field_14 - 1;
                if (ptr->field_18 != ptr->field_1c)
                {
                    ptr->field_1c = *((int *)(0x4 * ptr->field_1c + (char *)&g_5771a8[0]));
                    ptr->field_14 = ptr->field_14 - 1;
                }
            }
            if (ptr->field_c)
            {
                sub_43a400(ptr->field_c);
                if (ptr->field_18 + 2 <= ptr->field_1c)
                {
                    v9 = v7 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v10 = v9 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v10 = v9 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    choice = 0;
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
                    flag = 0;
                    v0 = ptr->field_c;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v7 = v10 + 1;
                    }
                    else
                    {
                        v2 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v7 = v10 + 1;
                    }
                    sub_43a1f0();
                }
                else
                {
                    sub_41f4b0(ptr->field_c, "flamer");
                    ptr->field_c = 0;
                }
            }
            v6 = ptr->field_18;
            if (ptr->field_1c == ptr->field_18)
                v6 = sub_46df40(ptr);
        }
    } while ((ptr->field_10 = 0, v11 = (struct_0 *)ptr->padding_0, v5 = v11, g_4dcdac != ptr->padding_0));
    return v6;
}
