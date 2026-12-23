// switch_458710 @ 0x458710 size=585
typedef struct struct_1 {
    char padding_0[4];
    unsigned int field_4;
    char padding_8[8];
    struct struct_2 *field_10;
    char padding_14[4];
    unsigned int field_18;
    char padding_1c[48];
    int field_4c;
} struct_1;

typedef struct struct_3 {
    char padding_0[80];
    int field_50;
    unsigned int field_54;
    unsigned int field_58;
    char padding_5c[4];
    unsigned int field_60;
    char padding_64[8];
    unsigned int field_6c;
    char padding_70[8];
    unsigned int field_78;
    unsigned int field_7c;
} struct_3;

typedef struct struct_0 {
    char padding_0[16];
    unsigned int field_10;
} struct_0;

typedef struct struct_2 {
    struct struct_0 *field_0;
} struct_2;

extern unsigned int g_4db474;

unsigned int sub_458710(struct_1 *p, struct_3 *ptr, int a2, int a3)
{
    unsigned int flag;  // eax
    unsigned int v19;  // eax
    unsigned int v20;  // eax
    struct_0 *v21;  // eax
    int v22;  // eax
    unsigned int v23;  // eax
    struct_1 *v0;  // [bp-0x50]
    unsigned int v1;  // [bp-0x4c]
    int v2;  // [bp-0x48]
    int v3;  // [bp-0x44]
    int v4;  // [bp-0x40]
    int v5;  // [bp-0x3c]
    unsigned int v6;  // [bp-0x38]
    struct_0 *v7;  // [bp-0x34]
    unsigned int v8;  // [bp-0x30]
    char v9;  // [bp-0x2c]
    unsigned int v10;  // [bp-0x24]
    unsigned int v11;  // [bp-0x20]
    unsigned int v12;  // [bp-0x1c]
    int v13;  // [bp-0x18]
    int v14;  // [bp-0x14], Other Possible Types: unsigned int
    unsigned int v15;  // [bp-0x10]
    char v16;  // [bp-0xc]

    sub_454940(p->field_4, v3, v4, v5);
    flag = ptr->field_54;
    if (flag == 1)
    {
        sub_433b70(p->field_10->field_0, ptr->field_50);
        sub_468580(&p->padding_1c[16], p->field_4, 0);
    }
    else if (flag != 2)
    {
        v2 = 0;
        v1 = p->field_4;
        v0 = &p->padding_1c[16];
        if (flag == 5)
            goto LABEL_4587a5;
        sub_468580(&p->padding_1c[16], p->field_4, 0);
    }
    else if (ptr->field_50 != 3 && ptr->field_50 != 4 && ptr->field_50 != 5 && ptr->field_50 != 6)
    {
        v2 = 0;
        v1 = p->field_4;
        v0 = &p->padding_1c[16];
LABEL_4587a5:
        sub_4685d0(v0, v1, v2);
    }
    else
    {
        sub_468580(&p->padding_1c[16], p->field_4, 0);
    }
    v6 = ptr->field_78;
    v7 = p->field_10->field_0;
    v8 = ptr->field_6c;
    v10 = ptr->field_58;
    v11 = ptr->field_60;
    v12 = p->field_4;
    v13 = a2;
    v19 = sub_423fc0();
    if (g_4db474 != 1 || !v19 || p->field_10->field_0 != *((int *)v19) || sub_461900())
    {
        v20 = p->field_18;
        p->field_18 = v20 - a2;
        if (v20 - a2 < 0)
            p->field_18 = 0;
    }
    v14 = 0;
    switch (v6)
    {
    case 1: case 2: case 6:
        v14 = (p->field_4c == 4 ? sub_421ba0(v7) : sub_421d30(v7, p->field_4c));
        break;
    case 3:
        v21 = p->field_10->field_0;
        if (!((char)v21->field_10 & 32))
        {
            v14 = sub_45d420(p->field_4, v21);
            sub_421be0(p->field_10->field_0, v14, p->field_4c);
        }
        else
        {
            v14 = sub_421c30(v21, p->field_4c);
        }
        v22 = v14;
        if (v22)
        {
LABEL_4588e4:
            sub_4098e0(p->field_10->field_0, v22);
            break;
        }
        break;
    default:
        v14 = sub_421ba0(v7);
        if (v6 != 8 || !((v22 = v14, v22)))
            break;
        goto LABEL_4588e4;
    }
    if (ptr->field_54 == 3 && ptr->field_50 == 3)
        sub_433730(p->field_10->field_0, p->field_4, v14, ptr->field_6c);
    v15 = ptr->field_7c;
    v23 = sub_425be0(v7, &v16, &v9);
    if (a2 <= 0)
        return v23;
    return sub_458f40(&v6, a3);
}
