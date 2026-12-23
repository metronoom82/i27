// physics_d @ 0x433e40 size=1158
typedef struct struct_1 {
    unsigned int field_0;
    char padding_4[20];
    unsigned int field_18;
    char padding_1c[36];
    unsigned long long field_40;
    unsigned long long field_48;
    unsigned long long field_50;
    char padding_58[20];
    unsigned int field_6c;
} struct_1;

typedef struct struct_2 {
    char padding_0[108];
    unsigned int field_6c;
} struct_2;

typedef struct struct_0 {
    char padding_0[24];
    unsigned int field_18;
} struct_0;

extern unsigned int g_4d6024;
extern unsigned int g_4d6028;
extern unsigned short g_4d602c;
extern unsigned int g_4d6030;
extern unsigned int g_4d6034;
extern unsigned int g_4d6038;
extern unsigned int g_4d603c;
extern unsigned int g_4d6040;
extern unsigned short g_4d6044;
extern unsigned int g_4d6048;
extern unsigned int g_4d604c;
extern unsigned short g_4d6050;
extern unsigned int g_4d6060;
extern unsigned int g_4d6064;
extern unsigned short g_4d6068;
extern unsigned int g_4d6078;
extern unsigned int g_4d607c;
extern unsigned short g_4d6080;
extern struct_1 g_4db298;

int sub_433e40(unsigned int flag10, unsigned int a1, unsigned int a2)
{
    struct_1 *v61;  // ebp
    struct_1 *v62;  // ebx
    struct_1 *iter;  // ebp
    unsigned int *k;  // eax
    unsigned int v73;  // ecx
    struct_1 *cur;  // edi
    unsigned int *l;  // eax
    char node[4];  // edi
    unsigned int v77;  // ecx
    unsigned int *m;  // eax
    unsigned int v79;  // ecx
    struct_0 *v80;  // ebp
    struct_1 *ptr;  // ebx
    struct_1 *n;  // esi
    struct_0 *ptr4;  // edi
    unsigned int v83;  // ecx
    struct_1 *i;  // esi
    char ptr5[4];  // edi
    unsigned int v66;  // ecx
    struct_2 *p;  // eax
    unsigned int *j;  // eax
    char ptr6[4];  // edi
    unsigned int v70;  // ecx
    unsigned int v0;  // [bp-0x258]
    unsigned int v1;  // [bp-0x254]
    unsigned int v2;  // [bp-0x250]
    unsigned int v3;  // [bp-0x24c]
    unsigned int v4;  // [bp-0x248]
    unsigned int v5;  // [bp-0x244]
    unsigned int v6;  // [bp-0x240]
    unsigned int flag3;  // [bp-0x1f8]
    unsigned int v8;  // [bp-0x1f4]
    unsigned int flag4;  // [bp-0x1f0]
    unsigned int v10;  // [bp-0x1ec]
    unsigned int v11;  // [bp-0x1e8]
    unsigned int flag5;  // [bp-0x1e4]
    unsigned int v13;  // [bp-0x1e0]
    unsigned int v14;  // [bp-0x1dc]
    unsigned int flag6;  // [bp-0x1d8]
    unsigned int v16;  // [bp-0x1d4]
    unsigned int v17;  // [bp-0x1d0]
    unsigned int v18;  // [bp-0x1cc]
    unsigned int flag7;  // [bp-0x1c8]
    unsigned int flag8;  // [bp-0x1c4]
    unsigned int v21;  // [bp-0x1c0]
    unsigned int v22;  // [bp-0x1bc]
    unsigned short v23;  // [bp-0x1b8]
    unsigned int v24;  // [bp-0x1b0]
    struct_0 *v25;  // [bp-0x1ac]
    struct_1 *v26;  // [bp-0x1a8]
    unsigned int v27;  // [bp-0x1a4]
    unsigned int v28;  // [bp-0x1a0]
    unsigned int v29;  // [bp-0x19c]
    unsigned int v30;  // [bp-0x198]
    struct_2 *v31;  // [bp-0x194]
    unsigned int v32;  // [bp-0x190]
    unsigned int flag;  // [bp-0x18c]
    unsigned int v34;  // [bp-0x188]
    unsigned int choice;  // [bp-0x180]
    unsigned int flag2;  // [bp-0x17c]
    char v37;  // [bp-0x178]
    unsigned int v38;  // [bp-0x170]
    unsigned int v39;  // [bp-0x16c]
    unsigned short v40;  // [bp-0x168]
    char v41;  // [bp-0x160]
    unsigned int v42;  // [bp-0x158]
    unsigned int v43;  // [bp-0x154]
    unsigned short v44;  // [bp-0x150]
    char v45;  // [bp-0x148]
    unsigned int v46;  // [bp-0x140]
    unsigned int v47;  // [bp-0x13c]
    unsigned short v48;  // [bp-0x138]
    unsigned int v49;  // [bp-0x128]
    unsigned int v50;  // [bp-0x124]
    unsigned short v51;  // [bp-0x120]
    int v52;  // [bp-0x118]
    unsigned int v53;  // [bp-0xd8]
    unsigned int flag9;  // [bp-0xd4]
    char v55;  // [bp-0xd0]
    struct_1 *v56;  // [bp-0x90]
    unsigned int v57;  // [bp-0x8c]
    unsigned int v58;  // [bp-0x88]
    char v59;  // [bp-0x80]
    char v60;  // [bp-0x40]

    if (flag10 == 1)
    {
        v0 = 6;
        v52 = 1069848585;
        v61 = 0x3;
        v1 = 1053944709;
        v2 = 1066527621;
        v3 = 1028443341;
        v62 = sub_42e970(a2, 43);
        if (v62)
            sub_42e2d0(v62, 1);
    }
    else
    {
        v62 = v61;
    }
    ptr = v62;
    if (flag10 == 2)
    {
        v0 = 5;
        v52 = -1074267660;
        v61 = 0x4;
        v1 = 3209649193;
        v2 = 1066695393;
        v3 = 3186999951;
        ptr = sub_42e970(a2, 44);
        if (ptr)
            sub_42e2d0(ptr, 1);
    }
    flag9 = 0;
    v53 = a2;
    i = (!ptr ? &g_4db298.field_0 : (struct struct_1 *)&ptr->field_18);
    ptr5 = &v55;
    for (v66 = 16; v66; i = &i->padding_4)
    {
        v66 -= 1;
        *((unsigned int *)&ptr5[0]) = i->field_0;
        ptr5 += 1;
    }
    v56 = v61;
    v58 = v0;
    v57 = 6;
    sub_454c20(&v53);
    p = sub_41f320(0, "handgn");
    p->field_6c = 51;
    v31 = p;
    flag = 0;
    choice = 0;
    flag2 = 0;
    v30 = 18;
    v32 = 0x42f00000;
    v34 = 4;
    sub_493210("xbulg1.xdf", &v37, 0);
    v38 = g_4d6078;
    v39 = g_4d607c;
    v40 = g_4d6080;
    sub_493210("xbulc1.xdf", &v41, 0);
    v42 = g_4d6060;
    v43 = g_4d6064;
    v44 = g_4d6068;
    sub_493210("xbulb1.xdf", &v45, 0);
    v46 = g_4d6048;
    v47 = g_4d604c;
    v48 = g_4d6050;
    sub_493210("xbulb1.xdf", &v45, 0);
    v49 = g_4d603c;
    v50 = g_4d6040;
    v51 = g_4d6044;
    sub_458c50(&v30);
    if (!ptr)
    {
        ptr = sub_41f320(a2, "handgn");
        j = sub_451820(&v52, v52);
        ptr6 = &v59;
        for (v70 = 16; v70; j += 1)
        {
            v70 -= 1;
            *((unsigned int *)&ptr6[0]) = *(j);
            ptr6 += 1;
        }
        iter = &ptr->field_18;
        k = sub_4527c0(&v52, &v59, iter);
        v73 = 16;
        for (cur = iter; v73; k += 1)
        {
            v73 -= 1;
            cur->field_0 = *(k);
            cur = &cur->padding_4;
        }
        l = sub_451880(&v52, 1035122882);
        node = &v60;
        for (v77 = 16; v77; l += 1)
        {
            v77 -= 1;
            *((unsigned int *)&node[0]) = *(l);
            node += 1;
        }
        m = sub_4527c0(&v52, &v60, iter);
        for (v79 = 16; v79; m += 1)
        {
            v79 -= 1;
            iter->field_0 = *(m);
            iter = &iter->padding_4;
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
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t9,0] = t13()
        [D] PutI(136:I8x8)[t9,0] = 0x01()
        [D] PutI(72:F64x8)[t9,1] = t6()
        [D] PutI(136:I8x8)[t9,1] = 0x01()
        *((int *)&ptr->field_40) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t29,0] = 0x00()
        *((int *)&ptr->field_48) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t41,0] = 0x00()
        [D] PutI(72:F64x8)[t50,0] = t53()
        [D] PutI(136:I8x8)[t50,0] = 0x01()
        *((int *)&ptr->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t66,0] = 0x00()
    }
    ptr->field_6c = 50;
    v80 = sub_41f320(ptr, "handgn");
    n = &g_4db298.field_0;
    ptr4 = &v80->field_18;
    sub_425700(v80, 41);
    for (v83 = 16; v83; n = &n->padding_4)
    {
        v83 -= 1;
        *((unsigned int *)&ptr4->padding_0[0]) = n->field_0;
        ptr4 = &ptr4->padding_0[4];
    }
    v4 = g_4d6030;
    v5 = g_4d6034;
    v6 = g_4d6038;
    flag3 = 1;
    v8 = flag10;
    flag4 = 1;
    v10 = 45;
    v11 = 0x40200000;
    flag5 = 0;
    v13 = 0x40400000;
    v14 = 268435455;
    flag6 = 1;
    v16 = 0x42f00000;
    v17 = 18;
    v18 = 1045220557;
    flag7 = 0;
    flag8 = 0;
    v21 = g_4d6024;
    v22 = g_4d6028;
    v23 = g_4d602c;
    v24 = v0;
    v25 = v80;
    v26 = ptr;
    v27 = a2;
    v28 = 268435455;
    v29 = 45;
    return sub_454e20(&v4);
}
