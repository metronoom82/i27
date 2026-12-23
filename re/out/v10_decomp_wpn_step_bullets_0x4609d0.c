// wpn_step_bullets @ 0x4609d0 size=1380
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
    char padding_0[20];
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    char padding_20[32];
    int field_40;
} struct_0;

int sub_4609d0(struct_1 *ptr, unsigned int a1)
{
    int v23;  // edi
    int v24;  // esi
    unsigned int v30;  // ftop
    unsigned int v31;  // ftop
    unsigned int v33;  // ftop
    unsigned int v34;  // ftop
    unsigned int v35;  // ftop
    unsigned int v36;  // ftop
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    int v25;  // ebx
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    struct_1 *cur;  // edi
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    int v45;  // ebp
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v26;  // ftop
    unsigned int v48;  // ftop
    unsigned short v49;  // ftop
    unsigned short v50;  // ftop
    unsigned short v51;  // ftop
    unsigned int *j;  // eax
    unsigned int v54;  // ecx
    unsigned int *i;  // eax
    char iter[4];  // edi
    unsigned int v29;  // ecx
    unsigned int v0;  // [bp-0x124]
    unsigned int v1;  // [bp-0x120]
    unsigned int v2;  // [bp-0x11c]
    int v3;  // [bp-0x118], Other Possible Types: unsigned int
    unsigned int v4;  // [bp-0x114]
    unsigned int ptr3;  // [bp-0x10c]
    unsigned int addr;  // [bp-0x108]
    unsigned int p;  // [bp-0x104]
    unsigned int v8;  // [bp-0x100]
    char v9;  // [bp-0xf8], Other Possible Types: unsigned long
    unsigned int flag;  // [bp-0xf0]
    unsigned int v11;  // [bp-0xdc]
    char v12;  // [bp-0xd8], Other Possible Types: unsigned int
    unsigned int v13;  // [bp-0xd4]
    unsigned int v14;  // [bp-0xb4]
    unsigned int v15;  // [bp-0xb0]
    unsigned int v16;  // [bp-0xac]
    unsigned int v17;  // [bp-0x9c]
    int v18;  // [bp-0x98]
    unsigned int v19;  // [bp-0x80]
    unsigned int v20;  // [bp-0x7c]
    unsigned int v21;  // [bp-0x78]
    unsigned int v22;  // [bp-0x74]

    p = &ptr->field_70->field_14;
    ptr3 = p + 44;
    sub_450f30(vvar_214{r28|4b}, v23, v24, v25);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v35 = v26 + 1;
    }
    else
    {
        v3 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v35 = v26 + 1;
    }
    i = sub_45cb60();
    iter = &v9;
    for (v29 = 31; v29; i += 1)
    {
        v29 -= 1;
        *((unsigned int *)&iter[0]) = *(i);
        iter += 1;
    }
    if (v3 <= -0x80000000 && v3 <= 1064514355)
    {
        v30 = v35 - 1;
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
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            v20 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        else
            v20 = nan;
        [D] PutI(72:F64x8)[t4,0] = t5()
        [D] PutI(136:I8x8)[t4,0] = 0x01()
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        v35 = v31 + 1;
        if (((char)((((unsigned short)v35 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            goto LABEL_460a6c;
        v33 = v35 - 1;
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
            v16 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v35 = v34 + 1;
        }
        else
        {
            v16 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v35 = v34 + 1;
        }
    }
    else
    {
LABEL_460a6c:
        v16 = v17;
    }
    v36 = v35 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v37 = v36 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v37 = v36 - 1;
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
    v38 = v37 - 1;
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
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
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
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t400,0] = 0x00()
    [D] PutI(72:F64x8)[t409,2] = t410()
    [D] PutI(136:I8x8)[t409,2] = 0x01()
    [D] PutI(136:I8x8)[t409,0] = 0x00()
    cur = &ptr->field_18;
    [D] PutI(72:F64x8)[t435,1] = t436()
    [D] PutI(136:I8x8)[t435,1] = 0x01()
    [D] PutI(136:I8x8)[t435,0] = 0x00()
    v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t461,0] = 0x00()
    v14 = v20;
    v15 = v21;
    v16 = v22;
    sub_471730();
    v43 = v41 - -2;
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
    [D] PutI(72:F64x8)[t48,0] = t51()
    [D] PutI(136:I8x8)[t48,0] = 0x01()
    [D] PutI(72:F64x8)[t61,0] = t62()
    [D] PutI(136:I8x8)[t61,0] = 0x01()
    [D] PutI(72:F64x8)[t75,0] = t78()
    [D] PutI(136:I8x8)[t75,0] = 0x01()
    [D] PutI(72:F64x8)[t88,0] = t89()
    [D] PutI(136:I8x8)[t88,0] = 0x01()
    [D] PutI(72:F64x8)[t103,0] = t107()
    [D] PutI(136:I8x8)[t103,0] = 0x01()
    [D] PutI(72:F64x8)[t103,1] = t100()
    [D] PutI(136:I8x8)[t103,1] = 0x01()
    [D] PutI(72:F64x8)[t118,2] = t119()
    [D] PutI(136:I8x8)[t118,2] = 0x01()
    [D] PutI(136:I8x8)[t118,0] = 0x00()
    [D] PutI(72:F64x8)[t140,0] = t143()
    [D] PutI(136:I8x8)[t140,0] = 0x01()
    [D] PutI(72:F64x8)[t153,0] = t154()
    [D] PutI(136:I8x8)[t153,0] = 0x01()
    [D] PutI(72:F64x8)[t168,0] = t172()
    [D] PutI(136:I8x8)[t168,0] = 0x01()
    [D] PutI(72:F64x8)[t168,1] = t165()
    [D] PutI(136:I8x8)[t168,1] = 0x01()
    [D] PutI(72:F64x8)[t183,2] = t184()
    [D] PutI(136:I8x8)[t183,2] = 0x01()
    [D] PutI(136:I8x8)[t183,0] = 0x00()
    [D] PutI(72:F64x8)[t205,0] = t208()
    [D] PutI(136:I8x8)[t205,0] = 0x01()
    [D] PutI(72:F64x8)[t218,0] = t219()
    [D] PutI(136:I8x8)[t218,0] = 0x01()
    [D] PutI(72:F64x8)[t232,0] = t235()
    [D] PutI(136:I8x8)[t232,0] = 0x01()
    [D] PutI(72:F64x8)[t245,0] = t246()
    [D] PutI(136:I8x8)[t245,0] = 0x01()
    [D] PutI(72:F64x8)[t260,0] = t264()
    [D] PutI(136:I8x8)[t260,0] = 0x01()
    [D] PutI(72:F64x8)[t260,3] = t257()
    [D] PutI(136:I8x8)[t260,3] = 0x01()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t281,0] = 0x00()
    [D] PutI(72:F64x8)[t290,1] = t291()
    [D] PutI(136:I8x8)[t290,1] = 0x01()
    [D] PutI(136:I8x8)[t290,0] = 0x00()
    [D] PutI(72:F64x8)[t312,0] = t315()
    [D] PutI(136:I8x8)[t312,0] = 0x01()
    [D] PutI(72:F64x8)[t325,0] = t326()
    [D] PutI(136:I8x8)[t325,0] = 0x01()
    [D] PutI(72:F64x8)[t340,0] = t344()
    [D] PutI(136:I8x8)[t340,0] = 0x01()
    [D] PutI(72:F64x8)[t340,2] = t337()
    [D] PutI(136:I8x8)[t340,2] = 0x01()
    [D] PutI(72:F64x8)[t355,1] = t356()
    [D] PutI(136:I8x8)[t355,1] = 0x01()
    [D] PutI(136:I8x8)[t355,0] = 0x00()
    [D] PutI(72:F64x8)[t377,0] = t380()
    [D] PutI(136:I8x8)[t377,0] = 0x01()
    [D] PutI(72:F64x8)[t390,0] = t391()
    [D] PutI(136:I8x8)[t390,0] = 0x01()
    [D] PutI(72:F64x8)[t404,0] = t407()
    [D] PutI(136:I8x8)[t404,0] = 0x01()
    [D] PutI(72:F64x8)[t417,0] = t418()
    [D] PutI(136:I8x8)[t417,0] = 0x01()
    [D] PutI(72:F64x8)[t432,0] = t436()
    [D] PutI(136:I8x8)[t432,0] = 0x01()
    [D] PutI(72:F64x8)[t432,2] = t429()
    [D] PutI(136:I8x8)[t432,2] = 0x01()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t453,0] = 0x00()
    [D] PutI(72:F64x8)[t462,2] = t463()
    [D] PutI(136:I8x8)[t462,2] = 0x01()
    [D] PutI(136:I8x8)[t462,0] = 0x00()
    [D] PutI(72:F64x8)[t482,1] = t483()
    [D] PutI(136:I8x8)[t482,1] = 0x01()
    [D] PutI(136:I8x8)[t482,0] = 0x00()
    v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t508,0] = 0x00()
    v14 = v20;
    v15 = v21;
    v45 = 0;
    flag = 0;
    v16 = v22;
    if (v18 > 0)
    {
        do
        {
            if (*((int *)ptr3) > 0x428c0000)
            {
                if (!sub_46a9b0(ptr, 0))
                    continue;
            }
            else
            {
                if (!sub_46a9b0(ptr, v9))
                    continue;
            }
            v45 = 1;
        } while ((v18 = (int)(v18 - 1), v18 > 0));
    }
    if (!v45)
    {
        v45 = sub_45cfd0(ptr, &v12);
        if (v45)
        {
            addr = 4294967295;
            flag = 0;
        }
    }
    v46 = v44 - 0;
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
    v48 = v47 - 1;
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v49 = v48 - 1;
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        v49 = v48 - 1;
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
    [D] PutI(72:F64x8)[t28,0] = t32()
    [D] PutI(136:I8x8)[t28,0] = 0x01()
    [D] PutI(72:F64x8)[t28,2] = t25()
    [D] PutI(136:I8x8)[t28,2] = 0x01()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t49,0] = 0x00()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t64,0] = 0x00()
    v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    v0 = v20;
    v1 = v21;
    v2 = v22;
    [D] PutI(72:F64x8)[t109,0] = t110()
    [D] PutI(136:I8x8)[t109,0] = 0x01()
    [D] PutI(72:F64x8)[t123,0] = t126()
    [D] PutI(136:I8x8)[t123,0] = 0x01()
    [D] PutI(72:F64x8)[t136,0] = t137()
    [D] PutI(136:I8x8)[t136,0] = 0x01()
    [D] PutI(72:F64x8)[t150,0] = t153()
    [D] PutI(136:I8x8)[t150,0] = 0x01()
    [D] PutI(72:F64x8)[t163,0] = t164()
    [D] PutI(136:I8x8)[t163,0] = 0x01()
    [D] PutI(72:F64x8)[t178,0] = t182()
    [D] PutI(136:I8x8)[t178,0] = 0x01()
    [D] PutI(72:F64x8)[t178,1] = t175()
    [D] PutI(136:I8x8)[t178,1] = 0x01()
    [D] PutI(72:F64x8)[t193,2] = t194()
    [D] PutI(136:I8x8)[t193,2] = 0x01()
    [D] PutI(136:I8x8)[t193,0] = 0x00()
    [D] PutI(72:F64x8)[t216,1] = t217()
    [D] PutI(136:I8x8)[t216,1] = 0x01()
    [D] PutI(136:I8x8)[t216,0] = 0x00()
    [D] PutI(72:F64x8)[t236,0] = t237()
    [D] PutI(136:I8x8)[t236,0] = 0x01()
    [D] PutI(72:F64x8)[t246,0] = t247()
    [D] PutI(136:I8x8)[t246,0] = 0x01()
    if (!v45)
    {
        *((int *)ptr3) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t21,0] = 0x00()
        [D] PutI(72:F64x8)[t32,0] = t35()
        [D] PutI(136:I8x8)[t32,0] = 0x01()
        [D] PutI(72:F64x8)[t45,0] = t48()
        [D] PutI(136:I8x8)[t45,0] = 0x01()
        [D] PutI(72:F64x8)[t59,0] = t63()
        [D] PutI(136:I8x8)[t59,0] = 0x01()
        [D] PutI(72:F64x8)[t59,1] = t56()
        [D] PutI(136:I8x8)[t59,1] = 0x01()
        *((int *)&ptr->field_40) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t79,0] = 0x00()
        *((int *)&ptr->field_48) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t91,0] = 0x00()
        [D] PutI(72:F64x8)[t100,0] = t103()
        [D] PutI(136:I8x8)[t100,0] = 0x01()
        *((int *)&ptr->field_50) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t116,0] = 0x00()
        *((unsigned int *)p) = v14;
        *((unsigned int *)(p + 4)) = v15;
        *((unsigned int *)(p + 8)) = v16;
    }
    else
    {
        *((int *)ptr3) = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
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
        if (!((char)(((v51 + 3 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 1008981770) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
        {
            j = sub_4522e0(&v20);
            for (v54 = 16; v54; j += 1)
            {
                v54 -= 1;
                *((unsigned int *)&cur->padding_0[0]) = *(j);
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
        v19 = 0;
        v20 = 0;
        v21 = 0;
        *((unsigned int *)addr) = v19;
        *((unsigned int *)(addr + 4)) = v20;
        *((unsigned int *)(addr + 8)) = v21;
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
        [D] PutI(72:F64x8)[t10,0] = t14()
        [D] PutI(136:I8x8)[t10,0] = 0x01()
        [D] PutI(72:F64x8)[t10,1] = t7()
        [D] PutI(136:I8x8)[t10,1] = 0x01()
        [D] PutI(72:F64x8)[t25,2] = t26()
        [D] PutI(136:I8x8)[t25,2] = 0x01()
        [D] PutI(136:I8x8)[t25,0] = 0x00()
        [D] PutI(72:F64x8)[t45,1] = t46()
        [D] PutI(136:I8x8)[t45,1] = 0x01()
        [D] PutI(136:I8x8)[t45,0] = 0x00()
        [D] PutI(136:I8x8)[t68,0] = 0x00()
        sub_4529a0();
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
        [D] PutI(72:F64x8)[t71,0] = t72()
        [D] PutI(136:I8x8)[t71,0] = 0x01()
        [D] PutI(72:F64x8)[t90,0] = t93()
        [D] PutI(136:I8x8)[t90,0] = 0x01()
        [D] PutI(72:F64x8)[t101,0] = t102()
        [D] PutI(136:I8x8)[t101,0] = 0x01()
        [D] PutI(72:F64x8)[t121,0] = t125()
        [D] PutI(136:I8x8)[t121,0] = 0x01()
        [D] PutI(72:F64x8)[t121,1] = t118()
        [D] PutI(136:I8x8)[t121,1] = 0x01()
        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t142,0] = 0x00()
        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t157,0] = 0x00()
        [D] PutI(72:F64x8)[t168,0] = t169()
        [D] PutI(136:I8x8)[t168,0] = 0x01()
        v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t190,0] = 0x00()
        [D] PutI(72:F64x8)[t201,0] = t204()
        [D] PutI(136:I8x8)[t201,0] = 0x01()
        [D] PutI(72:F64x8)[t212,0] = t213()
        [D] PutI(136:I8x8)[t212,0] = 0x01()
        v2 = v19;
        v3 = v20;
        v4 = v21;
        v2 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t242,0] = 0x00()
        [D] PutI(72:F64x8)[t253,0] = t256()
        [D] PutI(136:I8x8)[t253,0] = 0x01()
        [D] PutI(72:F64x8)[t264,0] = t265()
        [D] PutI(136:I8x8)[t264,0] = 0x01()
        v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t283,0] = 0x00()
        [D] PutI(72:F64x8)[t294,0] = t297()
        [D] PutI(136:I8x8)[t294,0] = 0x01()
        [D] PutI(72:F64x8)[t305,0] = t306()
        [D] PutI(136:I8x8)[t305,0] = 0x01()
        v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t321,0] = 0x00()
        [D] PutI(72:F64x8)[t332,0] = t335()
        [D] PutI(136:I8x8)[t332,0] = 0x01()
        [D] PutI(72:F64x8)[t343,0] = t344()
        [D] PutI(136:I8x8)[t343,0] = 0x01()
        addr = v2;
        p = v3;
        v8 = v4;
        [D] PutI(72:F64x8)[t371,0] = t372()
        [D] PutI(136:I8x8)[t371,0] = 0x01()
        [D] PutI(72:F64x8)[t385,0] = t388()
        [D] PutI(136:I8x8)[t385,0] = 0x01()
        [D] PutI(72:F64x8)[t396,0] = t397()
        [D] PutI(136:I8x8)[t396,0] = 0x01()
        [D] PutI(72:F64x8)[t411,0] = t415()
        [D] PutI(136:I8x8)[t411,0] = 0x01()
        [D] PutI(72:F64x8)[t411,1] = t408()
        [D] PutI(136:I8x8)[t411,1] = 0x01()
        v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t432,0] = 0x00()
        p = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t447,0] = 0x00()
        [D] PutI(72:F64x8)[t458,0] = t461()
        [D] PutI(136:I8x8)[t458,0] = 0x01()
        [D] PutI(72:F64x8)[t469,0] = t470()
        [D] PutI(136:I8x8)[t469,0] = 0x01()
        v8 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t487,0] = 0x00()
        [D] PutI(72:F64x8)[t498,0] = t501()
        [D] PutI(136:I8x8)[t498,0] = 0x01()
        [D] PutI(72:F64x8)[t511,0] = t512()
        [D] PutI(136:I8x8)[t511,0] = 0x01()
        [D] PutI(72:F64x8)[t525,0] = t528()
        [D] PutI(136:I8x8)[t525,0] = 0x01()
        [D] PutI(72:F64x8)[t538,0] = t539()
        [D] PutI(136:I8x8)[t538,0] = 0x01()
        [D] PutI(72:F64x8)[t553,0] = t557()
        [D] PutI(136:I8x8)[t553,0] = 0x01()
        [D] PutI(72:F64x8)[t553,1] = t550()
        [D] PutI(136:I8x8)[t553,1] = 0x01()
        v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t574,0] = 0x00()
        v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
        [D] PutI(136:I8x8)[t589,0] = 0x00()
        v11 = v19;
        v12 = v20;
        v13 = v21;
        sub_45c950();
    }
    if (flag == 1)
    {
LABEL_460f17:
    }
    else if (flag != 6 && flag == 18)
    {
        goto LABEL_460f17;
    }
    sub_46c220(ptr);
    return -(-(v45 < 1));
}
