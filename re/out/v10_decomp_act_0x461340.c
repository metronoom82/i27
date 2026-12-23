// act_0x461340 @ 0x461340 size=1040
typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[36];
    unsigned long long field_40;
    unsigned long long field_48;
    unsigned long long field_50;
    char padding_58[24];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[64];
    int field_40;
} struct_0;

int sub_461340(struct_1 *ptr, int a1)
{
    int v17;  // edi
    int v18;  // esi
    unsigned int v27;  // ftop
    unsigned int v28;  // ftop
    unsigned int v29;  // ftop
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned int v32;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    int v19;  // ebx
    unsigned int v35;  // ftop
    struct_1 *cur;  // edi
    unsigned int v37;  // ebp
    unsigned int v38;  // eax
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned short v42;  // ftop
    unsigned short v43;  // ftop
    unsigned short v44;  // ftop
    unsigned int v20;  // ftop
    unsigned int *j;  // eax
    unsigned int v46;  // ecx
    unsigned int p;  // edx
    unsigned int *k;  // eax
    unsigned int v50;  // ecx
    unsigned int addr;  // edx
    unsigned int *i;  // eax
    char iter[4];  // edi
    unsigned int v23;  // ecx
    unsigned int v24;  // ftop
    unsigned int v25;  // ftop
    unsigned int v0;  // [bp-0x10c]
    unsigned int v1;  // [bp-0x108]
    unsigned int v2;  // [bp-0x104]
    unsigned int v3;  // [bp-0x100]
    unsigned int ptr5;  // [bp-0xfc]
    char v5;  // [bp-0xf8], Other Possible Types: unsigned long
    unsigned int flag;  // [bp-0xf0]
    char v7;  // [bp-0xdc]
    char v8;  // [bp-0xd8]
    int v9;  // [bp-0xc0], Other Possible Types: char
    unsigned int v10;  // [bp-0xb4]
    unsigned int v11;  // [bp-0xb0]
    unsigned int v12;  // [bp-0xac]
    unsigned int choice;  // [bp-0x80]
    unsigned int v14;  // [bp-0x7c]
    unsigned int v15;  // [bp-0x78]
    unsigned int v16;  // [bp-0x74]

    ptr5 = &ptr->field_70->padding_0[20];
    sub_450f30(vvar_190{r28|4b}, v17, v18, v19, ptr5 + 44);
    [D] PutI(72:F64x8)[t6,0] = t7()
    [D] PutI(136:I8x8)[t6,0] = 0x01()
    [D] PutI(136:I8x8)[t6,0] = 0x00()
    v29 = v20 + 1;
    i = sub_45cb60(&v9 + 68, ptr);
    iter = &v5;
    for (v23 = 31; v23; i += 1)
    {
        v23 -= 1;
        *((unsigned int *)&iter[0]) = *(i);
        iter += 1;
    }
    if (a1 <= -0x80000000 && a1 <= 1064514355)
    {
        v24 = v29 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v25 = v24 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v25 = v24 - 1;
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
            v14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            v14 = nan;
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v29 = v25 + 1;
        if (((char)((((unsigned short)v29 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            goto LABEL_4613d7;
        v27 = v29 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v28 = v27 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v28 = v27 - 1;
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
            v12 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v29 = v28 + 1;
        }
        else
        {
            v12 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v29 = v28 + 1;
        }
    }
    else
    {
LABEL_4613d7:
        v12 = *((unsigned int *)(&v9 + 36));
    }
    v30 = v29 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v31 = v30 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v31 = v30 - 1;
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
    v32 = v31 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v33 = v32 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v33 = v32 - 1;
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
    v34 = v33 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v35 = v34 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v35 = v34 - 1;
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
    [D] PutI(72:F64x8)[t50,0] = t54()
    [D] PutI(136:I8x8)[t50,0] = 0x01()
    [D] PutI(72:F64x8)[t50,1] = t47()
    [D] PutI(136:I8x8)[t50,1] = 0x01()
    [D] PutI(72:F64x8)[t65,2] = t66()
    [D] PutI(136:I8x8)[t65,2] = 0x01()
    [D] PutI(136:I8x8)[t65,0] = 0x00()
    [D] PutI(72:F64x8)[t87,0] = t90()
    [D] PutI(136:I8x8)[t87,0] = 0x01()
    [D] PutI(72:F64x8)[t100,0] = t101()
    [D] PutI(136:I8x8)[t100,0] = 0x01()
    [D] PutI(72:F64x8)[t115,0] = t119()
    [D] PutI(136:I8x8)[t115,0] = 0x01()
    [D] PutI(72:F64x8)[t115,1] = t112()
    [D] PutI(136:I8x8)[t115,1] = 0x01()
    [D] PutI(72:F64x8)[t130,2] = t131()
    [D] PutI(136:I8x8)[t130,2] = 0x01()
    [D] PutI(136:I8x8)[t130,0] = 0x00()
    [D] PutI(72:F64x8)[t152,0] = t155()
    [D] PutI(136:I8x8)[t152,0] = 0x01()
    [D] PutI(72:F64x8)[t165,0] = t166()
    [D] PutI(136:I8x8)[t165,0] = 0x01()
    [D] PutI(72:F64x8)[t179,0] = t182()
    [D] PutI(136:I8x8)[t179,0] = 0x01()
    [D] PutI(72:F64x8)[t192,0] = t193()
    [D] PutI(136:I8x8)[t192,0] = 0x01()
    [D] PutI(72:F64x8)[t207,0] = t211()
    [D] PutI(136:I8x8)[t207,0] = 0x01()
    [D] PutI(72:F64x8)[t207,3] = t204()
    [D] PutI(136:I8x8)[t207,3] = 0x01()
    v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t228,0] = 0x00()
    [D] PutI(72:F64x8)[t237,1] = t238()
    [D] PutI(136:I8x8)[t237,1] = 0x01()
    [D] PutI(136:I8x8)[t237,0] = 0x00()
    [D] PutI(72:F64x8)[t259,0] = t262()
    [D] PutI(136:I8x8)[t259,0] = 0x01()
    [D] PutI(72:F64x8)[t272,0] = t273()
    [D] PutI(136:I8x8)[t272,0] = 0x01()
    [D] PutI(72:F64x8)[t287,0] = t291()
    [D] PutI(136:I8x8)[t287,0] = 0x01()
    [D] PutI(72:F64x8)[t287,2] = t284()
    [D] PutI(136:I8x8)[t287,2] = 0x01()
    [D] PutI(72:F64x8)[t302,1] = t303()
    [D] PutI(136:I8x8)[t302,1] = 0x01()
    [D] PutI(136:I8x8)[t302,0] = 0x00()
    [D] PutI(72:F64x8)[t324,0] = t327()
    [D] PutI(136:I8x8)[t324,0] = 0x01()
    [D] PutI(72:F64x8)[t337,0] = t338()
    [D] PutI(136:I8x8)[t337,0] = 0x01()
    [D] PutI(72:F64x8)[t351,0] = t354()
    [D] PutI(136:I8x8)[t351,0] = 0x01()
    [D] PutI(72:F64x8)[t364,0] = t365()
    [D] PutI(136:I8x8)[t364,0] = 0x01()
    [D] PutI(72:F64x8)[t379,0] = t383()
    [D] PutI(136:I8x8)[t379,0] = 0x01()
    [D] PutI(72:F64x8)[t379,2] = t376()
    [D] PutI(136:I8x8)[t379,2] = 0x01()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t400,0] = 0x00()
    [D] PutI(72:F64x8)[t409,2] = t410()
    [D] PutI(136:I8x8)[t409,2] = 0x01()
    [D] PutI(136:I8x8)[t409,0] = 0x00()
    cur = &ptr->field_18;
    [D] PutI(72:F64x8)[t435,1] = t436()
    [D] PutI(136:I8x8)[t435,1] = 0x01()
    [D] PutI(136:I8x8)[t435,0] = 0x00()
    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t461,0] = 0x00()
    v10 = v14;
    v11 = v15;
    v12 = v16;
    sub_471730();
    [D] PutI(72:F64x8)[t50,0] = t53()
    [D] PutI(136:I8x8)[t50,0] = 0x01()
    [D] PutI(72:F64x8)[t63,0] = t64()
    [D] PutI(136:I8x8)[t63,0] = 0x01()
    [D] PutI(72:F64x8)[t77,0] = t80()
    [D] PutI(136:I8x8)[t77,0] = 0x01()
    [D] PutI(72:F64x8)[t90,0] = t91()
    [D] PutI(136:I8x8)[t90,0] = 0x01()
    [D] PutI(72:F64x8)[t104,0] = t107()
    [D] PutI(136:I8x8)[t104,0] = 0x01()
    [D] PutI(72:F64x8)[t117,0] = t118()
    [D] PutI(136:I8x8)[t117,0] = 0x01()
    [D] PutI(72:F64x8)[t132,0] = t136()
    [D] PutI(136:I8x8)[t132,0] = 0x01()
    [D] PutI(72:F64x8)[t132,1] = t129()
    [D] PutI(136:I8x8)[t132,1] = 0x01()
    [D] PutI(72:F64x8)[t147,2] = t148()
    [D] PutI(136:I8x8)[t147,2] = 0x01()
    [D] PutI(136:I8x8)[t147,0] = 0x00()
    [D] PutI(72:F64x8)[t169,0] = t172()
    [D] PutI(136:I8x8)[t169,0] = 0x01()
    [D] PutI(72:F64x8)[t182,0] = t183()
    [D] PutI(136:I8x8)[t182,0] = 0x01()
    [D] PutI(72:F64x8)[t197,0] = t201()
    [D] PutI(136:I8x8)[t197,0] = 0x01()
    [D] PutI(72:F64x8)[t197,1] = t194()
    [D] PutI(136:I8x8)[t197,1] = 0x01()
    [D] PutI(72:F64x8)[t212,2] = t213()
    [D] PutI(136:I8x8)[t212,2] = 0x01()
    [D] PutI(136:I8x8)[t212,0] = 0x00()
    [D] PutI(72:F64x8)[t234,0] = t237()
    [D] PutI(136:I8x8)[t234,0] = 0x01()
    [D] PutI(72:F64x8)[t247,0] = t248()
    [D] PutI(136:I8x8)[t247,0] = 0x01()
    [D] PutI(72:F64x8)[t261,0] = t264()
    [D] PutI(136:I8x8)[t261,0] = 0x01()
    [D] PutI(72:F64x8)[t274,0] = t275()
    [D] PutI(136:I8x8)[t274,0] = 0x01()
    [D] PutI(72:F64x8)[t289,0] = t293()
    [D] PutI(136:I8x8)[t289,0] = 0x01()
    [D] PutI(72:F64x8)[t289,3] = t286()
    [D] PutI(136:I8x8)[t289,3] = 0x01()
    *((int *)&(&v9)[68]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t310,0] = 0x00()
    [D] PutI(72:F64x8)[t319,1] = t320()
    [D] PutI(136:I8x8)[t319,1] = 0x01()
    [D] PutI(136:I8x8)[t319,0] = 0x00()
    [D] PutI(72:F64x8)[t341,0] = t344()
    [D] PutI(136:I8x8)[t341,0] = 0x01()
    [D] PutI(72:F64x8)[t354,0] = t355()
    [D] PutI(136:I8x8)[t354,0] = 0x01()
    [D] PutI(72:F64x8)[t369,0] = t373()
    [D] PutI(136:I8x8)[t369,0] = 0x01()
    [D] PutI(72:F64x8)[t369,2] = t366()
    [D] PutI(136:I8x8)[t369,2] = 0x01()
    [D] PutI(72:F64x8)[t384,1] = t385()
    [D] PutI(136:I8x8)[t384,1] = 0x01()
    [D] PutI(136:I8x8)[t384,0] = 0x00()
    [D] PutI(72:F64x8)[t406,0] = t409()
    [D] PutI(136:I8x8)[t406,0] = 0x01()
    [D] PutI(72:F64x8)[t419,0] = t420()
    [D] PutI(136:I8x8)[t419,0] = 0x01()
    [D] PutI(72:F64x8)[t433,0] = t436()
    [D] PutI(136:I8x8)[t433,0] = 0x01()
    [D] PutI(72:F64x8)[t446,0] = t447()
    [D] PutI(136:I8x8)[t446,0] = 0x01()
    [D] PutI(72:F64x8)[t461,0] = t465()
    [D] PutI(136:I8x8)[t461,0] = 0x01()
    [D] PutI(72:F64x8)[t461,2] = t458()
    [D] PutI(136:I8x8)[t461,2] = 0x01()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t482,0] = 0x00()
    [D] PutI(72:F64x8)[t491,2] = t492()
    [D] PutI(136:I8x8)[t491,2] = 0x01()
    [D] PutI(136:I8x8)[t491,0] = 0x00()
    [D] PutI(72:F64x8)[t511,1] = t512()
    [D] PutI(136:I8x8)[t511,1] = 0x01()
    [D] PutI(136:I8x8)[t511,0] = 0x00()
    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t537,0] = 0x00()
    *((unsigned int *)&(&v9)[12]) = *((unsigned int *)(&v9 + 68));
    *((unsigned int *)&(&v9)[16]) = v15;
    v37 = 0;
    flag = 0;
    *((unsigned int *)&(&v9)[20]) = v16;
    if (*((unsigned int *)(&v9 + 40)) > 0)
    {
        do
        {
            if (*((int *)(ptr5 + 44)) > 0x428c0000)
            {
                if (!sub_46a9b0(ptr, 0))
                    continue;
            }
            else
            {
                if (!sub_46a9b0(ptr, v5))
                    continue;
            }
            v37 = 1;
        } while ((v38 = *((unsigned int *)((void*)&v9 + 40)) - 1, *((unsigned int *)&(&v9)[40]) = v38, v38 > 0));
    }
    if (!v37)
    {
        v37 = sub_45cfd0(ptr, &v8);
        if (v37)
        {
            v0 = 4294967295;
            flag = 0;
        }
    }
    v39 = v35 - -2;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v40 = v39 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v40 = v39 - 1;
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
    v41 = v40 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v42 = v41 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v42 = v41 - 1;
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
    v43 = v42 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v44 = v43 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v44 = v43 - 1;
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
    [D] PutI(72:F64x8)[t29,0] = t33()
    [D] PutI(136:I8x8)[t29,0] = 0x01()
    [D] PutI(72:F64x8)[t29,2] = t26()
    [D] PutI(136:I8x8)[t29,2] = 0x01()
    *((int *)&(&v9)[68]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t65,0] = 0x00()
    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t80,0] = 0x00()
    v1 = *((unsigned int *)(&v9 + 68));
    v2 = v15;
    v3 = v16;
    [D] PutI(72:F64x8)[t113,0] = t116()
    [D] PutI(136:I8x8)[t113,0] = 0x01()
    [D] PutI(72:F64x8)[t126,0] = t127()
    [D] PutI(136:I8x8)[t126,0] = 0x01()
    [D] PutI(72:F64x8)[t140,0] = t143()
    [D] PutI(136:I8x8)[t140,0] = 0x01()
    [D] PutI(72:F64x8)[t153,0] = t154()
    [D] PutI(136:I8x8)[t153,0] = 0x01()
    [D] PutI(72:F64x8)[t167,0] = t170()
    [D] PutI(136:I8x8)[t167,0] = 0x01()
    [D] PutI(72:F64x8)[t180,0] = t181()
    [D] PutI(136:I8x8)[t180,0] = 0x01()
    [D] PutI(72:F64x8)[t195,0] = t199()
    [D] PutI(136:I8x8)[t195,0] = 0x01()
    [D] PutI(72:F64x8)[t195,1] = t192()
    [D] PutI(136:I8x8)[t195,1] = 0x01()
    [D] PutI(72:F64x8)[t210,2] = t211()
    [D] PutI(136:I8x8)[t210,2] = 0x01()
    [D] PutI(136:I8x8)[t210,0] = 0x00()
    [D] PutI(72:F64x8)[t233,1] = t234()
    [D] PutI(136:I8x8)[t233,1] = 0x01()
    [D] PutI(136:I8x8)[t233,0] = 0x00()
    [D] PutI(72:F64x8)[t253,0] = t254()
    [D] PutI(136:I8x8)[t253,0] = 0x01()
    [D] PutI(72:F64x8)[t263,0] = t264()
    [D] PutI(136:I8x8)[t263,0] = 0x01()
    if (!v37)
    {
        *((int *)(ptr5 + 44)) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        j = sub_4522e0(&v9 - 68);
        for (v46 = 16; v46; j += 1)
        {
            v46 -= 1;
            *((unsigned int *)&cur->padding_0[0]) = *(j);
            cur = &cur->padding_0[4];
        }
        p = v3;
        *((unsigned int *)p) = *((unsigned int *)(&v9 + 8));
        *((unsigned int *)(p + 4)) = *((unsigned int *)(&v9 + 12));
        *((unsigned int *)(p + 8)) = *((unsigned int *)(&v9 + 16));
    }
    else
    {
        *((int *)(ptr5 + 44)) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t17,0] = 0x00()
        [D] PutI(72:F64x8)[t28,0] = t31()
        [D] PutI(136:I8x8)[t28,0] = 0x01()
        [D] PutI(72:F64x8)[t41,0] = t42()
        [D] PutI(136:I8x8)[t41,0] = 0x01()
        [D] PutI(72:F64x8)[t55,0] = t58()
        [D] PutI(136:I8x8)[t55,0] = 0x01()
        [D] PutI(72:F64x8)[t68,0] = t69()
        [D] PutI(136:I8x8)[t68,0] = 0x01()
        [D] PutI(72:F64x8)[t82,0] = t85()
        [D] PutI(136:I8x8)[t82,0] = 0x01()
        [D] PutI(72:F64x8)[t95,0] = t96()
        [D] PutI(136:I8x8)[t95,0] = 0x01()
        [D] PutI(72:F64x8)[t110,0] = t114()
        [D] PutI(136:I8x8)[t110,0] = 0x01()
        [D] PutI(72:F64x8)[t110,1] = t107()
        [D] PutI(136:I8x8)[t110,1] = 0x01()
        [D] PutI(72:F64x8)[t125,2] = t126()
        [D] PutI(136:I8x8)[t125,2] = 0x01()
        [D] PutI(136:I8x8)[t125,0] = 0x00()
        [D] PutI(72:F64x8)[t145,1] = t146()
        [D] PutI(136:I8x8)[t145,1] = 0x01()
        [D] PutI(136:I8x8)[t145,0] = 0x00()
        [D] PutI(72:F64x8)[t165,0] = t166()
        [D] PutI(136:I8x8)[t165,0] = 0x01()
        [D] PutI(136:I8x8)[t183,0] = 0x00()
        if (!((char)(((v44 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
        {
            k = sub_4522e0(&v9 - 68);
            for (v50 = 16; v50; k += 1)
            {
                v50 -= 1;
                *((unsigned int *)&cur->padding_0[0]) = *(k);
                cur = &cur->padding_0[4];
            }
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
        addr = v3;
        choice = 0;
        v14 = 0;
        v15 = 0;
        *((unsigned int *)addr) = choice;
        *((unsigned int *)(addr + 4)) = v14;
        *((unsigned int *)(addr + 8)) = v15;
        sub_45c950(ptr, &v7, *((unsigned int *)((void*)&v5 + 4)), ptr5 + 44);
        sub_45e4e0(ptr);
    }
    sub_46f170(ptr);
    return -(-(v37 < 1));
}
