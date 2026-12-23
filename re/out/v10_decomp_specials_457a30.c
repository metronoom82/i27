// specials_457a30 @ 0x457a30 size=948
typedef struct struct_0 {
    int field_0;
    unsigned int field_4;
    char padding_8[28];
    struct struct_0 *field_24;
} struct_0;

extern int g_4db470;
extern unsigned int g_4dc2b4;
extern char g_55f9c0;
extern unsigned int g_55f9e8[4];
extern unsigned int g_55fa0c[4];
extern unsigned int g_566950;
extern unsigned int g_56f780[4];
extern unsigned int g_56f784[4];
extern unsigned int g_56f78c[4];
extern int g_570a70;
extern char g_570aa0;

struct_0 * sub_457a30(struct_0 *a0)
{
    unsigned int *v8;  // eax
    int v9;  // edx
    struct_0 *v18;  // ebx
    unsigned int v19;  // eax
    struct_0 *v20;  // ebx
    struct_0 *v21;  // ebx
    unsigned int v22;  // eax
    unsigned int v23;  // ebx
    unsigned int v24;  // eax
    unsigned int addr;  // eax
    unsigned int v26;  // ftop
    unsigned int v27;  // ftop
    unsigned int v10;  // eax
    unsigned short v28;  // ftop
    unsigned short v29;  // ftop
    unsigned short v30;  // ftop
    struct_0 *cur;  // edi
    struct_0 *iter;  // ebx
    unsigned int v34;  // ebp
    unsigned int v35;  // eax
    unsigned int v36;  // ecx
    unsigned int ptr6;  // eax
    struct_0 *p;  // eax
    unsigned int v38;  // edx
    char *v39;  // eax
    unsigned int v40;  // edx
    unsigned int ptr7;  // eax
    unsigned int v42;  // ecx
    char *v43;  // eax
    unsigned int *v44;  // eax
    int v45;  // edx
    unsigned int v46;  // eax
    struct_0 *ptr8;  // eax
    unsigned int v12;  // esi
    unsigned int v48;  // eax
    unsigned int v13;  // edx
    unsigned int v14;  // ecx
    unsigned int v15;  // edi
    unsigned int v16;  // edi
    unsigned int v17;  // eax
    int v0;  // [bp-0x20]
    int v1;  // [bp-0x1c]
    int v2;  // [bp-0x18]
    int v3;  // [bp-0x14]
    struct_0 *v4;  // [bp-0x10]
    struct_0 *ptr;  // [bp-0xc]
    unsigned int node[4];  // [bp-0x8], Other Possible Types: unsigned int
    unsigned int flag;  // [bp-0x4]

    v8 = sub_423fc0(v0, v1, v2, v3);
    if (v8)
    {
        v9 = 0;
        if (*((int *)&g_570aa0) > 0)
        {
            v10 = &g_566950;
            do
            {
                if (*((int *)v10) == *(v8))
                    goto LABEL_457a6a;
            } while ((v10 += 712, v9 = (int)(v9 + 1), v9 < *((int *)&g_570aa0)));
        }
        v9 = -1;
LABEL_457a6a:
        if (v9 == -1 || v9 >= *((int *)&g_570aa0))
            goto LABEL_457a8e;
        v4 = &(&g_566950)[178 * v9];
    }
    else
    {
LABEL_457a8e:
        v4 = NULL;
    }
    p = &a0->field_4;
    ptr = p;
    v12 = p->field_0;
    v13 = v12;
    if (v12 == 4294967295)
        return p;
    while (true)
    {
        v14 = 0;
        v12 += 1;
        v15 = 4294967295;
        if (v12 == 5)
        {
            v12 = 4294967295;
            v16 = v15;
        }
        else if (v13 == v12)
        {
            v16 = *((int *)(168 + (char *)a0 + 88 * v12));
        }
        else
        {
            v17 = 5;
            v18 = ptr;
            do
            {
                v19 = v17;
                v20 = v18;
                if (v20->field_0 == v12)
                    v14 = 1;
            } while ((v21 = v20 + 4, v22 = v19 - 1, v18 = v20 + 4, v17 = v19 - 1, v19 != 1));
            v16 = v15;
            if (!v14)
            {
                v23 = *((int *)(168 + (char *)a0 + 88 * v12));
                v16 = v15;
                if (v23 != 4294967295)
                {
                    v24 = v23 * 80;
                    addr = &(&g_55f9c0)[v24];
                    v16 = v15;
                    if (&(&g_55f9c0)[v24])
                    {
                        node = *((int *)(addr + 12));
                        flag = 0;
                        v27 = v26 - 1;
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
                        node = g_56f78c[34 * *((int *)(addr + 40))];
                        flag = 0;
                        v29 = v28 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v30 = v29 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v30 = v29 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        [D] PutI(72:F64x8)[t4,1] = t5()
                        [D] PutI(136:I8x8)[t4,1] = 0x01()
                        [D] PutI(136:I8x8)[t4,0] = 0x00()
                        [D] PutI(136:I8x8)[t32,0] = 0x00()
                        v16 = v15;
                        if (!((char)(((v30 + 2 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                            v16 = v23;
                    }
                }
            }
        }
        if (v16 != 4294967295 || v13 == v12 && !v14)
            break;
        if (!v14)
            break;
    }
    if (v13 == v12)
        return p;
    cur = ptr;
    node = 7;
    iter = v4 + 1;
    do
    {
        if (a0 == v4)
        {
            v34 = cur->field_0;
            if (v34 != 4294967295)
            {
                v35 = *((int *)(168 + (char *)v4 + 88 * v34));
                v36 = 0;
                iter->field_0 = 0;
                ptr6 = v35 * 80;
                if (*((int *)(ptr6 + (char *)&g_55fa0c[0])) == 4)
                    v36 = 1;
                v38 = *((int *)(ptr6 + (char *)&g_55f9e8[0])) * 136;
                v39 = sub_4569b0(*((int *)(v38 + (char *)&g_56f784[0])), *((int *)(v38 + (char *)&g_56f780[0])), v36, 0);
                if (v39 && *(v39))
                    sub_481420(g_4db470, 5092400 + 13 * g_4dc2b4, 5095624 + 16 * v34 + g_4dc2b4, v39, &g_570a70);
            }
        }
    } while ((cur->field_0 = (int)4294967295, iter += 4, cur += 4, node -= 1, node = node, node != 1));
    ptr->field_0 = v12;
    if (a0 == v4)
    {
        sub_4765d0("CAMMO.WAV", g_4db470, 0);
        v40 = 0;
        ptr7 = *((int *)(168 + (char *)v4 + 88 * v12)) * 80;
        if (*((int *)(ptr7 + (char *)&g_55fa0c[0])) == 4)
            v40 = 1;
        v42 = *((int *)(ptr7 + (char *)&g_55f9e8[0])) * 17;
        v43 = sub_4569b0(g_56f784[2 * v42], g_56f780[2 * v42], v40, 1);
        if (v43 && *(v43))
        {
            (&v4[1].field_0)[v12] = 1;
            sub_481420(g_4db470, 5092400 + 13 * g_4dc2b4, 5095624 + 16 * v12 + g_4dc2b4, v43, &g_570a70);
        }
        sub_421480(a0->field_0);
    }
    v44 = sub_423fc0();
    if (v44)
    {
        v45 = 0;
        if (*((int *)&g_570aa0) > 0)
        {
            v46 = &g_566950;
            do
            {
                if (*((int *)v46) == *(v44))
                    goto LABEL_457d64;
            } while ((v46 += 712, v45 = (int)(v45 + 1), v45 < *((int *)&g_570aa0)));
        }
        v45 = -1;
LABEL_457d64:
        if (v45 == -1 || v45 >= *((int *)&g_570aa0))
            goto LABEL_457d84;
        ptr8 = &(&g_566950)[178 * v45];
    }
    else
    {
LABEL_457d84:
        ptr8 = NULL;
    }
    if (!ptr8)
    {
        return ptr8;
    }
    else if (g_4db470)
    {
        v48 = ptr8->field_24;
        if (v48 == 4294967295)
            return v48;
        return sub_481420(g_4db470, 5092400 + 13 * g_4dc2b4, 5095304 + 16 * v48 + g_4dc2b4, (char *)(5092600 + g_4dc2b4), &g_570a70);
    }
    else
    {
        return ptr8;
    }
}
