// dmg_470d40 @ 0x470d40 size=760
extern unsigned int g_4db298;
extern unsigned int g_4dd918;
extern unsigned int g_4dd91c;
extern unsigned int g_4dd920;

unsigned int * sub_470d40(unsigned int *a0, unsigned int *ptr)
{
    int v29;  // edi
    int v30;  // esi
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v31;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // fc3210
    unsigned int v55;  // ftop
    unsigned int v56;  // ftop
    unsigned int v32;  // ftop
    unsigned int v57;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v66;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned short v69;  // ftop
    unsigned short v70;  // ftop
    unsigned short v71;  // ftop
    unsigned int p[3];  // eax
    unsigned int *j;  // eax
    char cur[4];  // edi
    unsigned int v76;  // ecx
    char k[4];  // esi
    unsigned int v78;  // ecx
    unsigned int *iter;  // edi
    unsigned int *i;  // esi
    unsigned int v34;  // ecx
    unsigned int *node;  // edi
    int v36;  // eax
    int v0;  // [bp-0xf4]
    unsigned int v1;  // [bp-0xf0]
    unsigned int v2;  // [bp-0xec]
    unsigned int v3;  // [bp-0xe8]
    unsigned int v4;  // [bp-0xe4]
    unsigned int v5;  // [bp-0xc0]
    unsigned int v6;  // [bp-0xbc]
    unsigned int v7;  // [bp-0xb8]
    unsigned int v8;  // [bp-0xb4]
    unsigned int flag;  // [bp-0xb0]
    unsigned int v10;  // [bp-0xac]
    unsigned int v11;  // [bp-0xa8]
    unsigned int v12;  // [bp-0xa4]
    unsigned int v13;  // [bp-0xa0]
    unsigned int v14;  // [bp-0x9c]
    unsigned int v15;  // [bp-0x98]
    unsigned int v16;  // [bp-0x94]
    unsigned int v17;  // [bp-0x90]
    unsigned long v18;  // [bp-0x5c]
    unsigned int v19;  // [bp-0x58]
    unsigned int v20;  // [bp-0x54]
    unsigned int v21;  // [bp-0x50]
    unsigned int v22;  // [bp-0x18]
    unsigned int v23;  // [bp-0x14]
    unsigned int v24;  // [bp-0x10]
    unsigned int v25;  // [bp-0xc]
    unsigned int v26;  // [bp-0x8]
    unsigned int v27;  // [bp-0x4]
    unsigned int *v28;  // [bp+0x0]

    v15 = 0;
    v16 = 0;
    v17 = 0x3f800000;
    v22 = v15;
    v23 = v16;
    v24 = v17;
    sub_450e50(v29, v30);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v5 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v32 = v31 + 1;
    }
    else
    {
        v5 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
        v32 = v31 + 1;
    }
    if (ptr[27] != 1)
    {
        i = &g_4db298;
        v34 = 16;
        for (node = a0; v34; i += 1)
        {
            v34 -= 1;
            *(node) = *(i);
            node += 1;
        }
        return a0;
    }
    else
    {
        v36 = sub_42d5e0(ptr);
        v37 = v32 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v38 = v37 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v38 = v37 - 1;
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
            v6 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v39 = v38 + 1;
        }
        else
        {
            v6 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v39 = v38 + 1;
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
            v8 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v42 = v41 + 1;
        }
        else
        {
            v8 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v42 = v41 + 1;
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
            v12 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v45 = v44 + 1;
        }
        else
        {
            v12 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v45 = v44 + 1;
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
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        else
        {
            [D] PutI(72:F64x8)[t1,0] = t2()
            [D] PutI(136:I8x8)[t1,0] = 0x01()
        }
        flag = 0;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v48 = v47 + 1;
        }
        else
        {
            v14 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v48 = v47 + 1;
        }
        v49 = v48 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v50 = v49 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v50 = v49 - 1;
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
            v11 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v51 = v50 + 1;
        }
        else
        {
            v11 = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v51 = v50 + 1;
        }
        v15 = ptr[6];
        v16 = ptr[7];
        v17 = ptr[8];
        v19 = ptr[12];
        v20 = ptr[13];
        v21 = ptr[14];
        v4 = v15;
        v3 = v21;
        v2 = v20;
        v1 = v19;
        v0 = v36 + 212;
        sub_470ca0();
        v52 = v51 - 1;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            v53 = v52 - 1;
            [D] PutI(72:F64x8)[t3,0] = t6()
            [D] PutI(136:I8x8)[t3,0] = 0x01()
        }
        else
        {
            v53 = v52 - 1;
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
        v54 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0) * 0x100 & 0x4500 : CmpF(nan, 0) * 0x100 & 0x4500);
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            (&v18)[1] = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v55 = v53 + 1;
        }
        else
        {
            (&v18)[1] = nan;
            [D] PutI(136:I8x8)[t7,0] = 0x00()
            v55 = v53 + 1;
        }
        if (!((char)((((unsigned short)v55 & 7) * 0x800 | (unsigned short)v54 & 0x4700) >> 8) & 1) && *((unsigned int *)((void*)&v18 + 4)) <= 1064514355)
        {
            v56 = v55 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v57 = v56 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v57 = v56 - 1;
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
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : (unsigned int)nan);
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            v55 = v57 + 1;
            if (((char)((((unsigned short)v55 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                goto LABEL_470ed5;
            v59 = v55 - 1;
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
        }
        else
        {
LABEL_470ed5:
            v61 = v55 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v60 = v61 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v60 = v61 - 1;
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
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            g_4dd918 = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t5,0] = 0x00()
            v62 = v60 + 1;
        }
        else
        {
            g_4dd918 = nan;
            [D] PutI(136:I8x8)[t5,0] = 0x00()
            v62 = v60 + 1;
        }
        v7 = g_4dd918;
        if (*((unsigned int *)((void*)&v18 + 4)) <= 0x80000000 && *((unsigned int *)((void*)&v18 + 4)) <= 1064514355)
        {
            v63 = v62 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v64 = v63 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v64 = v63 - 1;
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
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t3,0] = t4()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : (unsigned int)nan);
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            v62 = v64 + 1;
            if (((char)((((unsigned short)v62 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                goto LABEL_470f37;
            v66 = v62 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v67 = v66 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v67 = v66 - 1;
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
        }
        else
        {
LABEL_470f37:
            v68 = v62 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v67 = v68 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v67 = v68 - 1;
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
        }
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            g_4dd91c = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t5,0] = 0x00()
            v69 = (unsigned short)v67 + 1;
        }
        else
        {
            g_4dd91c = nan;
            [D] PutI(136:I8x8)[t5,0] = 0x00()
            v69 = (unsigned short)v67 + 1;
        }
        v13 = g_4dd91c;
        if (*((unsigned int *)((void*)&v18 + 4)) <= 0x80000000 && *((unsigned int *)((void*)&v18 + 4)) <= 1064514355)
        {
            v70 = v69 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v71 = v70 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v71 = v70 - 1;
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
            v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : (unsigned int)nan);
            v15 = v15;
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
                (&v18)[1] = [D] unsupported_<class 'pyvex.expr.GetI'>();
            else
                (&v18)[1] = nan;
            [D] PutI(72:F64x8)[t4,0] = t5()
            [D] PutI(136:I8x8)[t4,0] = 0x01()
            [D] PutI(136:I8x8)[t21,0] = 0x00()
            if (((char)(((v71 + 1 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4572414629676717179) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
            {
                g_4dd920 = v15;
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
LABEL_470fb4:
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    g_4dd920 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t5,0] = 0x00()
                }
                else
                {
                    g_4dd920 = nan;
                    [D] PutI(136:I8x8)[t5,0] = 0x00()
                }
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
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                goto LABEL_470fb4;
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
                goto LABEL_470fb4;
            }
        }
        v10 = g_4dd920;
        p = sub_452640(&v15, &v12, &flag, &v6);
        v25 = p[0];
        v26 = p[1];
        v27 = p[2];
        j = sub_452170(&v15);
        cur = &v18;
        for (v76 = 16; v76; j += 1)
        {
            v76 -= 1;
            *((unsigned int *)&cur[0]) = *(j);
            cur += 1;
        }
        k = &v18;
        v78 = 16;
        for (iter = v28; v78; k += 1)
        {
            v78 -= 1;
            *((char [4])iter) = *(k);
            iter += 1;
        }
        return v28;
    }
}
