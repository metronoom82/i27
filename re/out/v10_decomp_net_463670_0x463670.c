// net_463670 @ 0x463670 size=1071
typedef struct struct_1 {
    char padding_0[112];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[1108];
    unsigned int field_454;
} struct_0;

typedef struct struct_2 {
    char padding_0[1108];
    unsigned int field_454;
} struct_2;

extern char g_4a8454;
extern int g_4dc4d8;

unsigned int sub_463670(void)
{
    unsigned int v21;  // eax
    struct_1 **v22;  // eax
    unsigned int v29;  // ftop
    unsigned int *cur;  // edi
    unsigned int v31;  // ecx
    unsigned int v32;  // ebx
    int v33;  // esi
    unsigned int *iter;  // edi
    unsigned int v35;  // ecx
    struct_0 *v23;  // esi
    struct_0 *ptr;  // esi
    unsigned int v25;  // ebx
    int v26;  // ebp
    unsigned int v27;  // ftop
    int v28;  // esi
    int v0;  // [bp-0xd4]
    int v1;  // [bp-0xd0]
    int v2;  // [bp-0xcc]
    int v3;  // [bp-0xc8]
    unsigned long v4;  // [bp-0xc4]
    unsigned int i;  // [bp-0xbc]
    unsigned int choice;  // [bp-0xb8]
    char v7;  // [bp-0xb4], Other Possible Types: unsigned int
    char v8;  // [bp-0xb0], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0xac]
    unsigned int v10;  // [bp-0xa8]
    struct_2 *v11;  // [bp-0xa4], Other Possible Types: char
    char v12;  // [bp-0x84]
    char flag;  // [bp-0x65]
    unsigned int v14;  // [bp-0x64]
    unsigned int v15;  // [bp-0x60]
    unsigned int v16;  // [bp-0x5c]
    unsigned int v17;  // [bp-0x58]
    unsigned int v18;  // [bp-0x54]
    unsigned int flag2;  // [bp-0x50]

    sub_4965f0("NSCR.DAT", v0, v1, v2, v3);
    v21 = sub_4965a0("NSCR.DAT", "wb");
    (&v4)[1] = v21;
    if (!v21)
        return v21;
    if (sub_407370())
    {
        flag2 = 1;
        choice = 0;
        sub_496e90(&flag2, 4, 1, *((unsigned int *)((void*)&v4 + 4)));
        sub_496e90(&choice, 4, 1, *((unsigned int *)((void*)&v4 + 4)));
        sub_403130(&v11);
        sub_403160(&v12);
        sub_407340(&v7, &v8);
        v22 = sub_423fc0();
        if (v22)
        {
            v23 = *(v22)->field_70;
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
            v15 = sub_496690();
            ptr = v23;
        }
        else
        {
            ptr = v11;
        }
        v17 = v8 & 65535;
        v16 = (ptr->field_454 & 32800);
        v18 = v7;
        v15 = 0;
        sub_496e90(&v11, 84, 1, *((unsigned int *)((void*)&v4 + 4)));
    }
    else if (sub_4619f0())
    {
        choice = 1;
        v10 = sub_4644e0();
        sub_496e90(&v10, 4, 1, *((unsigned int *)((void*)&v4 + 4)));
        v25 = 0;
        sub_496e90(&choice, 4, 1, *((unsigned int *)((void*)&v4 + 4)));
        i = 0;
        do
        {
            v28 = 0;
            do
            {
                v26 = _INSERT(v26, 0, sub_464550(v28, &v11));
                if (!(unsigned short)v26 || !((sub_4645e0(v26, &v7), (v7 & 0x70000) >> 16 == i)))
                    continue;
                sub_464ca0(v26, &v8, &v4, (unsigned long *)((char *)&v4 + 2));
                v14 = i;
                v17 = v4 & 65535;
                v16 = *((unsigned int *)((void*)&v4 + 2)) & 65535;
                v18 = v8;
                v15 = 0;
                if (sub_4646b0(v26))
                {
                    v29 = v27 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v27 = v29 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v27 = v29 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    v15 = sub_496690();
                }
                cur = &flag2;
                v31 = 6;
                for (v9 = 80; v31; cur += 1)
                {
                    v31 -= 1;
                    *(cur) = 0;
                }
                if (!dpGetPlayerData(g_4dc4d8, v26, 1, &flag2, &v9))
                {
                    sub_495ee0(&v12, (char *)&(&flag2)[1] + 2, 31);
                    flag = 0;
                }
                else
                {
                    v12 = g_4a8454;
                }
                v25 += 1;
                sub_496e90(&v11, 84, 1, *((unsigned int *)((void*)&v4 + 4)));
                if (v10 <= v25)
                    break;
            } while ((v28 = (int)(v28 + 1), v28 < 16));
            i += 1;
        } while (i < 8);
    }
    else
    {
        choice = 0;
        v9 = sub_4644e0();
        sub_496e90(&v9, 4, 1, *((unsigned int *)((void*)&v4 + 4)));
        v32 = 0;
        v33 = 0;
        sub_496e90(&choice, 4, 1, *((unsigned int *)((void*)&v4 + 4)));
        do
        {
            v26 = _INSERT(v26, 0, sub_464550(v33, &v11));
            if (!(unsigned short)v26)
                continue;
            sub_464ca0(v26, &v7, &v10, &i);
            v17 = v10 & 65535;
            v16 = i & 65535;
            v18 = v7;
            v15 = 0;
            if (sub_4646b0(v26))
            {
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
                v15 = sub_496690();
            }
            iter = &flag2;
            v35 = 6;
            for (v8 = 80; v35; iter += 1)
            {
                v35 -= 1;
                *(iter) = 0;
            }
            if (!dpGetPlayerData(g_4dc4d8, v26, 1, &flag2, &v8))
            {
                sub_495ee0(&v12, (char *)&(&flag2)[1] + 2, 31);
                flag = 0;
            }
            else
            {
                v12 = g_4a8454;
            }
            v32 += 1;
            sub_496e90(&v11, 84, 1, *((unsigned int *)((void*)&v4 + 4)));
            if (v9 <= v32)
                break;
        } while ((v33 = (int)(v33 + 1), v33 < 16));
    }
    return sub_4963b0(*((unsigned int *)((void*)&v4 + 4)));
}
