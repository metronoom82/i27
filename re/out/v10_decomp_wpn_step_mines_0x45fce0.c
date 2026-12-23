// wpn_step_mines @ 0x45fce0 size=1950
typedef struct struct_1 {
    char padding_0[24];
    unsigned int field_18;
    char padding_1c[20];
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    char padding_3c[12];
    unsigned long long field_48;
    unsigned long long field_50;
    char padding_58[24];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[44];
    int field_40;
} struct_0;

unsigned int sub_45fce0(struct_1 *ptr, int a1)
{
    struct_0 *ptr6;  // ebp
    unsigned int ptr5;  // ebp
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v50;  // ftop
    int v33;  // edi
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    int v34;  // esi
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int *j;  // eax
    char iter[4];  // edi
    unsigned int v65;  // ecx
    struct_1 *node;  // edi
    unsigned int *k;  // eax
    unsigned int v68;  // ecx
    unsigned int v69;  // ftop
    unsigned int v70;  // ftop
    int v35;  // ebx
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int v74;  // ftop
    unsigned int v75;  // ftop
    unsigned int v76;  // ftop
    unsigned int v77;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // ftop
    unsigned int *i;  // eax
    unsigned int v81;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // ftop
    unsigned int v85;  // ftop
    unsigned int v86;  // ftop
    struct_1 *cur;  // edi
    unsigned int v88;  // ftop
    char ptr9[4];  // edi
    unsigned int v89;  // ftop
    unsigned int v90;  // ftop
    unsigned int v91;  // ftop
    unsigned int v92;  // ftop
    unsigned int v93;  // fc3210
    unsigned int v94;  // ftop
    unsigned int v95;  // ebp
    unsigned int v96;  // ftop
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v38;  // ecx
    unsigned short v99;  // ftop
    unsigned short v100;  // ftop
    unsigned short v101;  // ftop
    unsigned int *l;  // eax
    unsigned int v103;  // ecx
    unsigned int p[3];  // edx
    unsigned int *m;  // eax
    unsigned int v107;  // ecx
    unsigned int addr[3];  // edx
    unsigned int ptr4[3];  // eax
    unsigned int v40;  // ftop
    unsigned long v0;  // [bp-0x180]
    unsigned int v1;  // [bp-0x164]
    unsigned int v2;  // [bp-0x160]
    unsigned int v3;  // [bp-0x15c]
    unsigned int v4;  // [bp-0x158]
    unsigned int v5;  // [bp-0x154]
    unsigned int v6;  // [bp-0x150]
    unsigned int v7;  // [bp-0x14c]
    unsigned int v8;  // [bp-0x148]
    unsigned int v9;  // [bp-0x144]
    unsigned int v10[3];  // [bp-0x140]
    unsigned int v11;  // [bp-0x13c]
    unsigned long long v12;  // [bp-0x138]
    unsigned int flag;  // [bp-0x130]
    char v14;  // [bp-0x11c]
    char v15;  // [bp-0x118]
    unsigned int v16;  // [bp-0x114]
    unsigned int v17;  // [bp-0x10c]
    unsigned int v18;  // [bp-0x108]
    unsigned int v19;  // [bp-0x104]
    unsigned int v20;  // [bp-0xf8]
    unsigned int v21;  // [bp-0xf4]
    unsigned int v22;  // [bp-0xf0]
    unsigned int v23;  // [bp-0xec]
    unsigned int v24;  // [bp-0xdc]
    int v25;  // [bp-0xd8]
    unsigned int choice;  // [bp-0xc0]
    char v27;  // [bp-0xbc], Other Possible Types: unsigned int
    unsigned int v28;  // [bp-0xb8]
    unsigned int v29[3];  // [bp-0xb4], Other Possible Types: unsigned int
    char v30;  // [bp-0x40]

    ptr6 = ptr->field_70;
    ptr5 = &ptr6->field_10;
    v11 = &ptr6->padding_14;
    i = sub_45cb60(&v27, ptr, vvar_274{r28|4b}, v33, v34, v35, (struct struct_0 *)&ptr6->field_40);
    ptr9 = &v12;
    for (v38 = 31; v38; i += 1)
    {
        v38 -= 1;
        *((unsigned int *)&ptr9[0]) = *(i);
        ptr9 += 1;
    }
    if (*((unsigned int *)((void*)&v12 + 4)))
    {
        if (sub_421e30(*((unsigned int *)((void*)&v12 + 4))) == 1)
        {
            *((unsigned int *)((char *)&v12 + 4)) = 0;
            *((unsigned int *)ptr5) = 0;
        }
        if (!*((unsigned int *)((void*)&v12 + 4)))
            goto LABEL_460027;
        if (sub_42e570(*((unsigned int *)((void*)&v12 + 4))) && !sub_42d340(*((unsigned int *)((void*)&v12 + 4))))
        {
            *((unsigned int *)((char *)&v12 + 4)) = 0;
            *((unsigned int *)ptr5) = 0;
        }
    }
    if (*((unsigned int *)((void*)&v12 + 4)))
    {
        ptr4 = sub_45d710(&v27, *((unsigned int *)((void*)&v12 + 4)));
        v4 = ptr4[0];
        v5 = ptr4[1];
        v6 = ptr4[2];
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
        v45 = v44 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v46 = v45 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v46 = v45 - 1;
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
        [D] PutI(72:F64x8)[t21,0] = t25()
        [D] PutI(136:I8x8)[t21,0] = 0x01()
        [D] PutI(72:F64x8)[t21,2] = t18()
        [D] PutI(136:I8x8)[t21,2] = 0x01()
        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t42,0] = 0x00()
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t57,0] = 0x00()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t72,0] = 0x00()
        [D] PutI(72:F64x8)[t83,0] = t86()
        [D] PutI(136:I8x8)[t83,0] = 0x01()
        [D] PutI(72:F64x8)[t96,0] = t97()
        [D] PutI(136:I8x8)[t96,0] = 0x01()
        [D] PutI(72:F64x8)[t110,0] = t113()
        [D] PutI(136:I8x8)[t110,0] = 0x01()
        [D] PutI(72:F64x8)[t123,0] = t124()
        [D] PutI(136:I8x8)[t123,0] = 0x01()
        [D] PutI(72:F64x8)[t137,0] = t140()
        [D] PutI(136:I8x8)[t137,0] = 0x01()
        [D] PutI(72:F64x8)[t150,0] = t151()
        [D] PutI(136:I8x8)[t150,0] = 0x01()
        [D] PutI(72:F64x8)[t165,0] = t169()
        [D] PutI(136:I8x8)[t165,0] = 0x01()
        [D] PutI(72:F64x8)[t165,1] = t162()
        [D] PutI(136:I8x8)[t165,1] = 0x01()
        [D] PutI(72:F64x8)[t180,2] = t181()
        [D] PutI(136:I8x8)[t180,2] = 0x01()
        [D] PutI(136:I8x8)[t180,0] = 0x00()
        [D] PutI(72:F64x8)[t200,1] = t201()
        [D] PutI(136:I8x8)[t200,1] = 0x01()
        [D] PutI(136:I8x8)[t200,0] = 0x00()
        [D] PutI(136:I8x8)[t223,0] = 0x00()
        sub_4529a0();
        v47 = v46 - -2;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v48 = v47 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v48 = v47 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        [D] PutI(72:F64x8)[t23,0] = t24()
        [D] PutI(136:I8x8)[t23,0] = 0x01()
        [D] PutI(72:F64x8)[t42,0] = t45()
        [D] PutI(136:I8x8)[t42,0] = 0x01()
        [D] PutI(72:F64x8)[t53,0] = t54()
        [D] PutI(136:I8x8)[t53,0] = 0x01()
        [D] PutI(72:F64x8)[t72,0] = t75()
        [D] PutI(136:I8x8)[t72,0] = 0x01()
        [D] PutI(72:F64x8)[t86,0] = t90()
        [D] PutI(136:I8x8)[t86,0] = 0x01()
        [D] PutI(72:F64x8)[t86,3] = t83()
        [D] PutI(136:I8x8)[t86,3] = 0x01()
        [D] PutI(72:F64x8)[t103,0] = t104()
        [D] PutI(136:I8x8)[t103,0] = 0x01()
        [D] PutI(72:F64x8)[t118,0] = t122()
        [D] PutI(136:I8x8)[t118,0] = 0x01()
        [D] PutI(72:F64x8)[t118,2] = t115()
        [D] PutI(136:I8x8)[t118,2] = 0x01()
        v27 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t139,0] = 0x00()
        v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t154,0] = 0x00()
        v29 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(72:F64x8)[t177,0] = t178()
        [D] PutI(136:I8x8)[t177,0] = 0x01()
        [D] PutI(72:F64x8)[t191,0] = t194()
        [D] PutI(136:I8x8)[t191,0] = 0x01()
        [D] PutI(72:F64x8)[t204,0] = t205()
        [D] PutI(136:I8x8)[t204,0] = 0x01()
        [D] PutI(72:F64x8)[t219,0] = t223()
        [D] PutI(136:I8x8)[t219,0] = 0x01()
        [D] PutI(72:F64x8)[t219,2] = t216()
        [D] PutI(136:I8x8)[t219,2] = 0x01()
        [D] PutI(72:F64x8)[t236,0] = t237()
        [D] PutI(136:I8x8)[t236,0] = 0x01()
        [D] PutI(72:F64x8)[t248,1] = t249()
        [D] PutI(136:I8x8)[t248,1] = 0x01()
        [D] PutI(136:I8x8)[t248,0] = 0x00()
        [D] PutI(72:F64x8)[t268,1] = t269()
        [D] PutI(136:I8x8)[t268,1] = 0x01()
        [D] PutI(136:I8x8)[t268,0] = 0x00()
        [D] PutI(136:I8x8)[t296,0] = 0x00()
        v50 = v48 + 2;
        if (((char)((((unsigned short)v50 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1065319662) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
        {
            v51 = v50 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v52 = v51 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v52 = v51 - 1;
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
            v53 = v52 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v54 = v53 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v54 = v53 - 1;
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
            v55 = v54 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v56 = v55 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v56 = v55 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            v57 = v56 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v58 = v57 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v58 = v57 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t38,0] = t42()
            [D] PutI(136:I8x8)[t38,0] = 0x01()
            [D] PutI(72:F64x8)[t38,2] = t35()
            [D] PutI(136:I8x8)[t38,2] = 0x01()
            [D] PutI(72:F64x8)[t53,3] = t54()
            [D] PutI(136:I8x8)[t53,3] = 0x01()
            [D] PutI(136:I8x8)[t53,0] = 0x00()
            [D] PutI(72:F64x8)[t75,0] = t78()
            [D] PutI(136:I8x8)[t75,0] = 0x01()
            [D] PutI(72:F64x8)[t88,0] = t91()
            [D] PutI(136:I8x8)[t88,0] = 0x01()
            [D] PutI(72:F64x8)[t102,0] = t106()
            [D] PutI(136:I8x8)[t102,0] = 0x01()
            [D] PutI(72:F64x8)[t102,4] = t99()
            [D] PutI(136:I8x8)[t102,4] = 0x01()
            v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t123,0] = 0x00()
            [D] PutI(72:F64x8)[t135,0] = t139()
            [D] PutI(136:I8x8)[t135,0] = 0x01()
            [D] PutI(72:F64x8)[t135,2] = t132()
            [D] PutI(136:I8x8)[t135,2] = 0x01()
            [D] PutI(72:F64x8)[t152,0] = t153()
            [D] PutI(136:I8x8)[t152,0] = 0x01()
            [D] PutI(72:F64x8)[t167,0] = t171()
            [D] PutI(136:I8x8)[t167,0] = 0x01()
            [D] PutI(72:F64x8)[t167,1] = t164()
            [D] PutI(136:I8x8)[t167,1] = 0x01()
            [D] PutI(72:F64x8)[t184,0] = t185()
            [D] PutI(136:I8x8)[t184,0] = 0x01()
            [D] PutI(72:F64x8)[t196,1] = t197()
            [D] PutI(136:I8x8)[t196,1] = 0x01()
            [D] PutI(136:I8x8)[t196,0] = 0x00()
            v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t222,0] = 0x00()
            [D] PutI(72:F64x8)[t233,0] = t234()
            [D] PutI(136:I8x8)[t233,0] = 0x01()
            [D] PutI(72:F64x8)[t248,0] = t252()
            [D] PutI(136:I8x8)[t248,0] = 0x01()
            [D] PutI(72:F64x8)[t248,1] = t245()
            [D] PutI(136:I8x8)[t248,1] = 0x01()
            [D] PutI(72:F64x8)[t265,0] = t266()
            [D] PutI(136:I8x8)[t265,0] = 0x01()
            [D] PutI(72:F64x8)[t277,1] = t278()
            [D] PutI(136:I8x8)[t277,1] = 0x01()
            [D] PutI(136:I8x8)[t277,0] = 0x00()
            v6 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t303,0] = 0x00()
            [D] PutI(72:F64x8)[t314,0] = t317()
            [D] PutI(136:I8x8)[t314,0] = 0x01()
            [D] PutI(72:F64x8)[t327,0] = t328()
            [D] PutI(136:I8x8)[t327,0] = 0x01()
            [D] PutI(72:F64x8)[t341,0] = t344()
            [D] PutI(136:I8x8)[t341,0] = 0x01()
            [D] PutI(72:F64x8)[t354,0] = t355()
            [D] PutI(136:I8x8)[t354,0] = 0x01()
            [D] PutI(72:F64x8)[t368,0] = t371()
            [D] PutI(136:I8x8)[t368,0] = 0x01()
            [D] PutI(72:F64x8)[t381,0] = t382()
            [D] PutI(136:I8x8)[t381,0] = 0x01()
            [D] PutI(72:F64x8)[t396,0] = t400()
            [D] PutI(136:I8x8)[t396,0] = 0x01()
            [D] PutI(72:F64x8)[t396,1] = t393()
            [D] PutI(136:I8x8)[t396,1] = 0x01()
            [D] PutI(72:F64x8)[t411,2] = t412()
            [D] PutI(136:I8x8)[t411,2] = 0x01()
            [D] PutI(136:I8x8)[t411,0] = 0x00()
            [D] PutI(72:F64x8)[t431,1] = t432()
            [D] PutI(136:I8x8)[t431,1] = 0x01()
            [D] PutI(136:I8x8)[t431,0] = 0x00()
            [D] PutI(72:F64x8)[t451,0] = t452()
            [D] PutI(136:I8x8)[t451,0] = 0x01()
            v27 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(72:F64x8)[t473,0] = t474()
            [D] PutI(136:I8x8)[t473,0] = 0x01()
            v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t494,0] = 0x00()
            if (ptr6->field_40 < 0x41700000 && v1 > 1029070379)
                strncpy(&v1, "+^V=", 4);
            if (ptr6->field_40 >= 0x41700000 && ptr6->field_40 < 0x43160000 && v1 > 1048871918)
                v1 = 1048871918;
            if (ptr6->field_40 > 0x43160000 && v1 > 1051663684)
                v1 = 1051663684;
            v59 = v58 - -3;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v60 = v59 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v60 = v59 - 1;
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
            v61 = v60 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v62 = v61 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v62 = v61 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t25,0] = t26()
            [D] PutI(136:I8x8)[t25,0] = 0x01()
            [D] PutI(72:F64x8)[t44,0] = t47()
            [D] PutI(136:I8x8)[t44,0] = 0x01()
            [D] PutI(72:F64x8)[t55,0] = t56()
            [D] PutI(136:I8x8)[t55,0] = 0x01()
            [D] PutI(72:F64x8)[t74,0] = t77()
            [D] PutI(136:I8x8)[t74,0] = 0x01()
            [D] PutI(72:F64x8)[t88,0] = t92()
            [D] PutI(136:I8x8)[t88,0] = 0x01()
            [D] PutI(72:F64x8)[t88,3] = t85()
            [D] PutI(136:I8x8)[t88,3] = 0x01()
            [D] PutI(72:F64x8)[t105,0] = t106()
            [D] PutI(136:I8x8)[t105,0] = 0x01()
            [D] PutI(72:F64x8)[t120,0] = t124()
            [D] PutI(136:I8x8)[t120,0] = 0x01()
            [D] PutI(72:F64x8)[t120,2] = t117()
            [D] PutI(136:I8x8)[t120,2] = 0x01()
            [D] PutI(136:I8x8)[t141,0] = 0x00()
            [D] PutI(136:I8x8)[t154,0] = 0x00()
            [D] PutI(72:F64x8)[t166,0] = t170()
            [D] PutI(136:I8x8)[t166,0] = 0x01()
            [D] PutI(72:F64x8)[t166,1] = t163()
            [D] PutI(136:I8x8)[t166,1] = 0x01()
            [D] PutI(72:F64x8)[t181,0] = t182()
            [D] PutI(136:I8x8)[t181,0] = 0x01()
            [D] PutI(72:F64x8)[t196,0] = t200()
            [D] PutI(136:I8x8)[t196,0] = 0x01()
            [D] PutI(72:F64x8)[t196,1] = t193()
            [D] PutI(136:I8x8)[t196,1] = 0x01()
            [D] PutI(136:I8x8)[t215,0] = 0x00()
            [D] PutI(136:I8x8)[t228,0] = 0x00()
            j = sub_451e40();
            iter = &v30;
            for (v65 = 16; v65; j += 1)
            {
                v65 -= 1;
                *((unsigned int *)&iter[0]) = *(j);
                iter += 1;
            }
            node = &ptr->field_18;
            k = sub_4527c0(&v27, node, &v30);
            for (v68 = 16; v68; k += 1)
            {
                v68 -= 1;
                *((unsigned int *)&node->padding_0[0]) = *(k);
                node = &node->padding_0[4];
            }
            v27 = ptr->field_30;
            v28 = ptr->field_34;
            v29 = ptr->field_38;
            v69 = v62 - -1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v70 = v69 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v70 = v69 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                *((int *)&ptr->padding_3c[4]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v71 = v70 + 1;
            }
            else
            {
                *((unsigned long long *)&ptr->padding_3c[4]) = nan;
                [D] PutI(136:I8x8)[t6,0] = 0x00()
                v71 = v70 + 1;
            }
            v72 = v71 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v73 = v72 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v73 = v72 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            v74 = v73 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v75 = v74 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v75 = v74 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            [D] PutI(72:F64x8)[t12,0] = t16()
            [D] PutI(136:I8x8)[t12,0] = 0x01()
            [D] PutI(72:F64x8)[t12,1] = t9()
            [D] PutI(136:I8x8)[t12,1] = 0x01()
            *((int *)&ptr->field_48) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t32,0] = 0x00()
            *((int *)&ptr->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t44,0] = 0x00()
            v50 = v75 + 2;
            v17 = v27;
            v18 = v28;
            v19 = v29;
        }
    }
LABEL_460027:
    if (a1 <= -0x80000000 && a1 <= 1064514355)
    {
        v76 = v50 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v77 = v76 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v77 = v76 - 1;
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
            v27 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            v27 = nan;
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v50 = v77 + 1;
        if (((char)((((unsigned short)v50 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            goto LABEL_46007e;
        v79 = v50 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v80 = v79 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v80 = v79 - 1;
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
            v23 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v50 = v80 + 1;
        }
        else
        {
            v23 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v50 = v80 + 1;
        }
    }
    else
    {
LABEL_46007e:
        v23 = v24;
    }
    v81 = v50 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v82 = v81 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v82 = v81 - 1;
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
    v83 = v82 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v84 = v83 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v84 = v83 - 1;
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
    v85 = v84 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v86 = v85 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v86 = v85 - 1;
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
    v27 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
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
    v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t400,0] = 0x00()
    [D] PutI(72:F64x8)[t409,2] = t410()
    [D] PutI(136:I8x8)[t409,2] = 0x01()
    [D] PutI(136:I8x8)[t409,0] = 0x00()
    cur = &ptr->field_18;
    [D] PutI(72:F64x8)[t435,1] = t436()
    [D] PutI(136:I8x8)[t435,1] = 0x01()
    [D] PutI(136:I8x8)[t435,0] = 0x00()
    v29 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t461,0] = 0x00()
    v21 = v27;
    v22 = v28;
    v23 = v29;
    sub_471730();
    [D] PutI(72:F64x8)[t53,0] = t56()
    [D] PutI(136:I8x8)[t53,0] = 0x01()
    [D] PutI(72:F64x8)[t66,0] = t67()
    [D] PutI(136:I8x8)[t66,0] = 0x01()
    [D] PutI(72:F64x8)[t80,0] = t83()
    [D] PutI(136:I8x8)[t80,0] = 0x01()
    [D] PutI(72:F64x8)[t93,0] = t94()
    [D] PutI(136:I8x8)[t93,0] = 0x01()
    [D] PutI(72:F64x8)[t107,0] = t110()
    [D] PutI(136:I8x8)[t107,0] = 0x01()
    [D] PutI(72:F64x8)[t120,0] = t121()
    [D] PutI(136:I8x8)[t120,0] = 0x01()
    [D] PutI(72:F64x8)[t135,0] = t139()
    [D] PutI(136:I8x8)[t135,0] = 0x01()
    [D] PutI(72:F64x8)[t135,1] = t132()
    [D] PutI(136:I8x8)[t135,1] = 0x01()
    [D] PutI(72:F64x8)[t150,2] = t151()
    [D] PutI(136:I8x8)[t150,2] = 0x01()
    [D] PutI(136:I8x8)[t150,0] = 0x00()
    [D] PutI(72:F64x8)[t172,0] = t175()
    [D] PutI(136:I8x8)[t172,0] = 0x01()
    [D] PutI(72:F64x8)[t185,0] = t186()
    [D] PutI(136:I8x8)[t185,0] = 0x01()
    [D] PutI(72:F64x8)[t200,0] = t204()
    [D] PutI(136:I8x8)[t200,0] = 0x01()
    [D] PutI(72:F64x8)[t200,1] = t197()
    [D] PutI(136:I8x8)[t200,1] = 0x01()
    [D] PutI(72:F64x8)[t215,2] = t216()
    [D] PutI(136:I8x8)[t215,2] = 0x01()
    [D] PutI(136:I8x8)[t215,0] = 0x00()
    [D] PutI(72:F64x8)[t237,0] = t240()
    [D] PutI(136:I8x8)[t237,0] = 0x01()
    [D] PutI(72:F64x8)[t250,0] = t251()
    [D] PutI(136:I8x8)[t250,0] = 0x01()
    [D] PutI(72:F64x8)[t264,0] = t267()
    [D] PutI(136:I8x8)[t264,0] = 0x01()
    [D] PutI(72:F64x8)[t277,0] = t278()
    [D] PutI(136:I8x8)[t277,0] = 0x01()
    [D] PutI(72:F64x8)[t292,0] = t296()
    [D] PutI(136:I8x8)[t292,0] = 0x01()
    [D] PutI(72:F64x8)[t292,3] = t289()
    [D] PutI(136:I8x8)[t292,3] = 0x01()
    v27 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t313,0] = 0x00()
    [D] PutI(72:F64x8)[t322,1] = t323()
    [D] PutI(136:I8x8)[t322,1] = 0x01()
    [D] PutI(136:I8x8)[t322,0] = 0x00()
    [D] PutI(72:F64x8)[t344,0] = t347()
    [D] PutI(136:I8x8)[t344,0] = 0x01()
    [D] PutI(72:F64x8)[t357,0] = t358()
    [D] PutI(136:I8x8)[t357,0] = 0x01()
    [D] PutI(72:F64x8)[t372,0] = t376()
    [D] PutI(136:I8x8)[t372,0] = 0x01()
    [D] PutI(72:F64x8)[t372,2] = t369()
    [D] PutI(136:I8x8)[t372,2] = 0x01()
    [D] PutI(72:F64x8)[t387,1] = t388()
    [D] PutI(136:I8x8)[t387,1] = 0x01()
    [D] PutI(136:I8x8)[t387,0] = 0x00()
    [D] PutI(72:F64x8)[t409,0] = t412()
    [D] PutI(136:I8x8)[t409,0] = 0x01()
    [D] PutI(72:F64x8)[t422,0] = t423()
    [D] PutI(136:I8x8)[t422,0] = 0x01()
    [D] PutI(72:F64x8)[t436,0] = t439()
    [D] PutI(136:I8x8)[t436,0] = 0x01()
    [D] PutI(72:F64x8)[t449,0] = t450()
    [D] PutI(136:I8x8)[t449,0] = 0x01()
    [D] PutI(72:F64x8)[t464,0] = t468()
    [D] PutI(136:I8x8)[t464,0] = 0x01()
    [D] PutI(72:F64x8)[t464,2] = t461()
    [D] PutI(136:I8x8)[t464,2] = 0x01()
    v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t485,0] = 0x00()
    [D] PutI(72:F64x8)[t494,2] = t495()
    [D] PutI(136:I8x8)[t494,2] = 0x01()
    [D] PutI(136:I8x8)[t494,0] = 0x00()
    [D] PutI(72:F64x8)[t514,1] = t515()
    [D] PutI(136:I8x8)[t514,1] = 0x01()
    [D] PutI(136:I8x8)[t514,0] = 0x00()
    v29 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t540,0] = 0x00()
    [D] PutI(72:F64x8)[t556,0] = t559()
    [D] PutI(136:I8x8)[t556,0] = 0x01()
    v21 = v27;
    v22 = v28;
    [D] PutI(136:I8x8)[t579,0] = 0x00()
    [D] PutI(72:F64x8)[t588,0] = t591()
    [D] PutI(136:I8x8)[t588,0] = 0x01()
    [D] PutI(136:I8x8)[t605,0] = 0x00()
    v23 = v29;
    if (!sub_48e210(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan)))
        return 0;
    v88 = v86 - -2;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v89 = v88 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v89 = v88 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    v90 = v89 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v91 = v90 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v91 = v90 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    [D] PutI(72:F64x8)[t14,0] = t18()
    [D] PutI(136:I8x8)[t14,0] = 0x01()
    [D] PutI(72:F64x8)[t14,1] = t11()
    [D] PutI(136:I8x8)[t14,1] = 0x01()
    [D] PutI(136:I8x8)[t32,0] = 0x00()
    [D] PutI(136:I8x8)[t42,0] = 0x00()
    v92 = v91 + 2;
    sub_491f00();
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
    v93 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v16) * 0x100 & 0x4500 : CmpF(nan, v16) * 0x100 & 0x4500);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v27 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v94 = v92 + 1;
    }
    else
    {
        v27 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v94 = v92 + 1;
    }
    if (!((char)((((unsigned short)v94 & 7) * 0x800 | (unsigned short)v93 & 0x4700) >> 8) & 65))
        v16 = v27;
    v95 = 0;
    if (v25 > 0)
    {
        do
        {
        } while ((v95 = (unsigned int)sub_46a9b0(ptr), v25 = (int)(v25 - 1), v25 > 0));
    }
    if (!v95)
    {
        v95 = sub_45cfd0(ptr, &v15);
        if (v95)
        {
            flag = 0;
            v7 = 4294967295;
        }
    }
    v96 = v94 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v97 = v96 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v97 = v96 - 1;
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
    v98 = v97 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v99 = v98 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v99 = v98 - 1;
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
    v100 = v99 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v101 = v100 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v101 = v100 - 1;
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
    v27 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t50,0] = 0x00()
    v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t65,0] = 0x00()
    v29 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t80,0] = 0x00()
    v8 = v27;
    v9 = v28;
    v10 = v29;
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
    if (!v95)
    {
        ptr6->field_40 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t11,0] = 0x00()
        l = sub_4522e0(&v27);
        for (v103 = 16; v103; l += 1)
        {
            v103 -= 1;
            *((unsigned int *)&cur->padding_0[0]) = *(l);
            cur = &cur->padding_0[4];
        }
        p = v10;
        p[0] = v20;
        p[1] = v21;
        p[2] = v22;
    }
    else
    {
        ptr6->field_40 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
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
        if (!((char)(((v101 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
        {
            m = sub_4522e0(&v27);
            for (v107 = 16; v107; m += 1)
            {
                v107 -= 1;
                *((unsigned int *)&cur->padding_0[0]) = *(m);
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
            *((int *)&ptr->padding_3c[4]) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t29,0] = 0x00()
            *((int *)&ptr->field_48) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t41,0] = 0x00()
            [D] PutI(72:F64x8)[t50,0] = t53()
            [D] PutI(136:I8x8)[t50,0] = 0x01()
            *((int *)&ptr->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t66,0] = 0x00()
        }
        choice = 0;
        v27 = 0;
        v28 = 0;
        addr = v10;
        addr[0] = choice;
        addr[1] = v27;
        addr[2] = v28;
        sub_45c950(ptr, &v14, *((unsigned int *)((void*)&v12 + 4)), v6);
    }
    v0 = _INSERT(ptr CONCAT 0, 0, ptr);
    sub_46f170(v0);
    return -(-(v95 < 1));
}
