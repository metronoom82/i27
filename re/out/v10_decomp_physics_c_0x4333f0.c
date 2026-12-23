// physics_c @ 0x4333f0 size=830
typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[84];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    unsigned int field_0;
    char field_4;
    char padding_5[59];
    unsigned int field_40;
    unsigned int field_44;
} struct_0;

unsigned int * sub_4333f0(struct_1 *ptr8, unsigned int a1)
{
    unsigned int v24;  // ftop
    unsigned int v25;  // ftop
    unsigned int v32;  // ecx
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int p[3];  // eax
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // ftop
    unsigned short v53;  // ftop
    unsigned short v54;  // ftop
    unsigned short v55;  // ftop
    unsigned int ptr;  // ecx
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // fc3210
    unsigned short v61;  // ftop
    unsigned int v26;  // ecx
    unsigned short v62;  // ftop
    unsigned short v63;  // ftop
    unsigned int *k;  // eax
    char cur[4];  // edi
    unsigned int v67;  // ecx
    struct_1 *iter;  // edi
    unsigned int *v69;  // eax
    unsigned int v70;  // ecx
    unsigned int *l;  // esi
    struct_0 *addr;  // ebp
    struct_1 *node;  // edi
    struct_0 *ptr7;  // esi
    unsigned int *j;  // eax
    char ptr6[4];  // edi
    int v0;  // [bp-0xf8]
    int v1;  // [bp-0xf4]
    int v2;  // [bp-0xf0]
    int v3;  // [bp-0xec]
    unsigned int v4;  // [bp-0xe8]
    unsigned int v5;  // [bp-0xe4]
    unsigned int v6;  // [bp-0xe0]
    unsigned int v7;  // [bp-0xdc]
    char v8;  // [bp-0xd8], Other Possible Types: int, unsigned int
    unsigned int v9;  // [bp-0xd4]
    unsigned int v10;  // [bp-0xd0]
    unsigned int v11;  // [bp-0x98]
    unsigned int v12;  // [bp-0x94]
    unsigned int v13;  // [bp-0x90]
    unsigned int v14;  // [bp-0x8c]
    unsigned int v15;  // [bp-0x88]
    unsigned int v16;  // [bp-0x84]
    char v17;  // [bp-0x80], Other Possible Types: unsigned int
    unsigned int v18;  // [bp-0x7c]
    unsigned int v19;  // [bp-0x78]
    unsigned int v20;  // [bp-0x68]
    unsigned int v21;  // [bp-0x64]
    unsigned int v22;  // [bp-0x60]
    char v23;  // [bp-0x40]

    sub_450f30(v0, v1, v2, v3);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v25 = v24 + 1;
    }
    else
    {
        v4 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v25 = v24 + 1;
    }
    v26 = 16;
    addr = ptr8->field_70;
    node = &ptr8->field_18;
    for (ptr7 = addr; v26; ptr7 = &ptr7->field_4)
    {
        v26 -= 1;
        *((unsigned int *)&node->padding_0[0]) = ptr7->field_0;
        node = &node->padding_0[4];
    }
    if (a1)
    {
        j = sub_42e6d0(&v8, ptr8, 0);
        ptr6 = &v17;
        for (v32 = 16; v32; j += 1)
        {
            v32 -= 1;
            *((unsigned int *)&ptr6[0]) = *(j);
            ptr6 += 1;
        }
        v33 = v25 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v34 = v33 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v34 = v33 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        v35 = v34 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v36 = v35 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v36 = v35 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t30,0] = t34()
        [D] PutI(136:I8x8)[t30,0] = 0x01()
        [D] PutI(72:F64x8)[t30,1] = t27()
        [D] PutI(136:I8x8)[t30,1] = 0x01()
        v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t51,0] = 0x00()
        v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t66,0] = 0x00()
        [D] PutI(72:F64x8)[t77,0] = t80()
        [D] PutI(136:I8x8)[t77,0] = 0x01()
        v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t99,0] = 0x00()
        v8 = v20;
        v9 = v21;
        v10 = v22;
        v5 = v8;
        v6 = v9;
        v7 = v10;
        p = sub_45d710();
        v38 = v36 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v39 = v38 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v39 = v38 - 1;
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
        v40 = v39 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v41 = v40 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v41 = v40 - 1;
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
        v14 = p[0];
        v15 = p[1];
        [D] PutI(72:F64x8)[t46,1] = t47()
        [D] PutI(136:I8x8)[t46,1] = 0x01()
        [D] PutI(136:I8x8)[t46,0] = 0x00()
        v16 = p[2];
        [D] PutI(72:F64x8)[t71,0] = t74()
        [D] PutI(136:I8x8)[t71,0] = 0x01()
        [D] PutI(72:F64x8)[t84,0] = t85()
        [D] PutI(136:I8x8)[t84,0] = 0x01()
        [D] PutI(72:F64x8)[t99,0] = t103()
        [D] PutI(136:I8x8)[t99,0] = 0x01()
        [D] PutI(72:F64x8)[t99,1] = t96()
        [D] PutI(136:I8x8)[t99,1] = 0x01()
        [D] PutI(72:F64x8)[t114,0] = t115()
        [D] PutI(136:I8x8)[t114,0] = 0x01()
        v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t130,0] = 0x00()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t145,0] = 0x00()
        [D] PutI(72:F64x8)[t156,0] = t159()
        [D] PutI(136:I8x8)[t156,0] = 0x01()
        [D] PutI(72:F64x8)[t169,0] = t170()
        [D] PutI(136:I8x8)[t169,0] = 0x01()
        [D] PutI(72:F64x8)[t183,0] = t186()
        [D] PutI(136:I8x8)[t183,0] = 0x01()
        [D] PutI(72:F64x8)[t196,0] = t197()
        [D] PutI(136:I8x8)[t196,0] = 0x01()
        [D] PutI(72:F64x8)[t211,0] = t215()
        [D] PutI(136:I8x8)[t211,0] = 0x01()
        [D] PutI(72:F64x8)[t211,1] = t208()
        [D] PutI(136:I8x8)[t211,1] = 0x01()
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t232,0] = 0x00()
        v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(72:F64x8)[t261,0] = t262()
        [D] PutI(136:I8x8)[t261,0] = 0x01()
        [D] PutI(72:F64x8)[t275,0] = t278()
        [D] PutI(136:I8x8)[t275,0] = 0x01()
        [D] PutI(72:F64x8)[t288,0] = t289()
        [D] PutI(136:I8x8)[t288,0] = 0x01()
        v17 = v8;
        v18 = v9;
        [D] PutI(72:F64x8)[t310,1] = t311()
        [D] PutI(136:I8x8)[t310,1] = 0x01()
        [D] PutI(136:I8x8)[t310,0] = 0x00()
        v19 = v10;
        [D] PutI(72:F64x8)[t336,0] = t337()
        [D] PutI(136:I8x8)[t336,0] = 0x01()
        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t352,0] = 0x00()
        [D] PutI(72:F64x8)[t363,0] = t366()
        [D] PutI(136:I8x8)[t363,0] = 0x01()
        [D] PutI(72:F64x8)[t376,0] = t377()
        [D] PutI(136:I8x8)[t376,0] = 0x01()
        [D] PutI(72:F64x8)[t390,0] = t393()
        [D] PutI(136:I8x8)[t390,0] = 0x01()
        [D] PutI(72:F64x8)[t403,0] = t404()
        [D] PutI(136:I8x8)[t403,0] = 0x01()
        [D] PutI(72:F64x8)[t415,1] = t416()
        [D] PutI(136:I8x8)[t415,1] = 0x01()
        [D] PutI(136:I8x8)[t415,0] = 0x00()
        [D] PutI(136:I8x8)[t438,0] = 0x00()
        sub_4529a0();
        v42 = v41 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v43 = v42 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v43 = v42 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t15,0] = t16()
        [D] PutI(136:I8x8)[t15,0] = 0x01()
        v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t38,0] = 0x00()
        [D] PutI(72:F64x8)[t49,0] = t50()
        [D] PutI(136:I8x8)[t49,0] = 0x01()
        v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t67,0] = 0x00()
        [D] PutI(72:F64x8)[t78,0] = t81()
        [D] PutI(136:I8x8)[t78,0] = 0x01()
        [D] PutI(72:F64x8)[t91,0] = t92()
        [D] PutI(136:I8x8)[t91,0] = 0x01()
        [D] PutI(72:F64x8)[t105,0] = t108()
        [D] PutI(136:I8x8)[t105,0] = 0x01()
        [D] PutI(72:F64x8)[t118,0] = t119()
        [D] PutI(136:I8x8)[t118,0] = 0x01()
        [D] PutI(72:F64x8)[t130,1] = t131()
        [D] PutI(136:I8x8)[t130,1] = 0x01()
        [D] PutI(136:I8x8)[t130,0] = 0x00()
        [D] PutI(136:I8x8)[t153,0] = 0x00()
        sub_4529a0();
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
        v44 = v43 - -1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v45 = v44 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v45 = v44 - 1;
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
        v46 = v45 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v47 = v46 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v47 = v46 - 1;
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
        [D] PutI(72:F64x8)[t5,1] = t6()
        [D] PutI(136:I8x8)[t5,1] = 0x01()
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        [D] PutI(72:F64x8)[t25,0] = t26()
        [D] PutI(136:I8x8)[t25,0] = 0x01()
        [D] PutI(72:F64x8)[t37,0] = t38()
        [D] PutI(136:I8x8)[t37,0] = 0x01()
        sub_497032();
        [D] PutI(72:F64x8)[t6,0] = t10()
        [D] PutI(136:I8x8)[t6,0] = 0x01()
        [D] PutI(72:F64x8)[t6,1] = t3()
        [D] PutI(136:I8x8)[t6,1] = 0x01()
        sub_497032();
        [D] PutI(72:F64x8)[t5,1] = t6()
        [D] PutI(136:I8x8)[t5,1] = 0x01()
        [D] PutI(136:I8x8)[t5,0] = 0x00()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t43,0] = 0x00()
        v49 = v47 + 3;
        if (!((char)((((unsigned short)v49 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1043511490) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
            v8 = 1043511490;
        if (v8 > 3190995138)
            v8 = 3190995138;
        v50 = v49 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v51 = v50 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v51 = v50 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t8,0] = t9()
        [D] PutI(136:I8x8)[t8,0] = 0x01()
        addr->field_40 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t24,0] = 0x00()
        [D] PutI(72:F64x8)[t35,0] = t38()
        [D] PutI(136:I8x8)[t35,0] = 0x01()
        [D] PutI(72:F64x8)[t46,0] = t47()
        [D] PutI(136:I8x8)[t46,0] = 0x01()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t76,0] = 0x00()
        v53 = (unsigned short)v51 + 1;
        if (!((char)(((v53 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1) && v8 <= 1064514355)
        {
            v54 = v53 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v55 = v54 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v55 = v54 - 1;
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
            ptr = &addr->field_44;
            v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : (unsigned int)nan);
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            if (((char)(((v55 + 1 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            {
                *((unsigned int *)ptr) = addr->field_40;
            }
            else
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
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t2,0] = t3()
                [D] PutI(136:I8x8)[t2,0] = 0x01()
                *((int *)ptr) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t18,0] = 0x00()
            }
        }
        else
        {
            ptr = &addr->field_44;
            *((unsigned int *)ptr) = addr->field_40;
        }
    }
    else
    {
        addr->field_40 = 0;
        v58 = v25 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v59 = v58 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v59 = v58 - 1;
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
        v60 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v61 = (unsigned short)v59 + 1;
        }
        else
        {
            v8 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v61 = (unsigned short)v59 + 1;
        }
        if (!((char)(((v61 & 7) * 0x800 | (unsigned short)v60 & 0x4700) >> 8) & 1) && v8 <= 1064514355)
        {
            v62 = v61 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v63 = v62 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v63 = v62 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t6,0] = t7()
            [D] PutI(136:I8x8)[t6,0] = 0x01()
            ptr = &addr->field_44;
            v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(72:F64x8)[t30,0] = t31()
            [D] PutI(136:I8x8)[t30,0] = 0x01()
            [D] PutI(136:I8x8)[t47,0] = 0x00()
            if (((char)(((v63 + 1 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                goto LABEL_4336d8;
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
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t2,0] = t3()
            [D] PutI(136:I8x8)[t2,0] = 0x01()
            *((int *)ptr) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t18,0] = 0x00()
        }
        else
        {
            ptr = &addr->field_44;
LABEL_4336d8:
            *((unsigned int *)ptr) = 0;
        }
    }
    k = sub_451880(&v8, *((int *)ptr));
    cur = &v23;
    for (v67 = 16; v67; k += 1)
    {
        v67 -= 1;
        *((unsigned int *)&cur[0]) = *(k);
        cur += 1;
    }
    iter = &ptr8->field_18;
    v69 = sub_4527c0(&v8, &v23, (struct struct_1 *)&ptr8->field_18);
    v70 = 16;
    for (l = v69; v70; l += 1)
    {
        v70 -= 1;
        *((unsigned int *)&iter->padding_0[0]) = *(l);
        iter = &iter->padding_0[4];
    }
    return v69;
}
