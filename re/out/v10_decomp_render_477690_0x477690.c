// render_477690 @ 0x477690 size=1029
typedef struct struct_9 {
    struct struct_8 *field_0;
} struct_9;

typedef struct struct_2 {
    char padding_0[4];
    unsigned int field_4;
} struct_2;

typedef struct struct_6 {
    struct struct_7 *field_0;
    char padding_4[4];
    unsigned int field_8;
} struct_6;

typedef struct struct_8 {
    unsigned int field_0;
} struct_8;

typedef struct struct_7 {
    struct struct_3 *field_0;
} struct_7;

typedef struct struct_3 {
    char padding_0[12];
    struct struct_4 *field_c;
    char padding_10[4];
    struct struct_5 *field_14;
} struct_3;

typedef struct struct_4 {
    unsigned int field_0;
} struct_4;

typedef struct struct_5 {
    unsigned int field_0;
} struct_5;

extern char g_4a7ba0;
extern unsigned int g_5e2a68;

unsigned int sub_477690(unsigned int a0, void* a1, unsigned int a2)
{
    unsigned int v5;  // ebx
    void* ptr;  // ebx
    unsigned int v15;  // ecx
    void* cur;  // edi
    unsigned int *j;  // esi
    unsigned int flag;  // esi
    void* p;  // ebx
    void* addr;  // edi
    struct_9 **v21;  // eax
    void* v22;  // edi
    unsigned int v23;  // edi
    unsigned int v24;  // ebp
    unsigned int v7;  // edi
    unsigned int *v25;  // eax
    void* v26;  // ebp
    int v27;  // esi
    void* choice;  // ebx
    void* ptr5;  // ebp
    void* v9;  // edx
    void* i;  // esi
    unsigned int v11;  // ecx
    void* iter;  // edi
    unsigned int *v13;  // eax
    unsigned int *v14;  // eax
    unsigned int v0;  // [bp-0x28]
    unsigned int v1;  // [bp-0x20]
    struct_2 *ptr6;  // [bp-0x1c], Other Possible Types: unsigned int
    unsigned int v3;  // [bp-0x18]
    int v4;  // [bp-0x14]

    v1 = v5;
    ptr = a1;
    v0 = v7;
    do
    {
        ptr5 = sub_467830(ptr + 4);
        if (!(ptr5 && (int)ptr5[84]))
        {
            if (((char)ptr[121] & 2))
            {
                v13 = (int)ptr[76];
                *((unsigned int **)&ptr[80]) = v13;
                if (!v13)
                    return 0;
            }
            else
            {
                v14 = sub_478080(ptr + 4);
                *((unsigned int **)&ptr[80]) = v14;
                *((unsigned int **)&ptr[76]) = v14;
                if (!v14)
                    return 0;
            }
            if (*((int *)(int)ptr[76]) == 810762567)
            {
                v15 = 7;
                cur = ptr + 48;
                *((unsigned int *)&ptr[80]) = (int)ptr[80] + 28;
                for (j = (int)ptr[76]; v15; j += 1)
                {
                    v15 -= 1;
                    *((unsigned int *)cur) = *(j);
                    cur += 4;
                }
                sub_467510((int)ptr[76]);
            }
            *((char *)&ptr[119]) = (char)ptr[52];
            if (!a2)
                *((void* *)&(&v4)[32]) = ptr + 48;
            sub_467580(*((unsigned int *)(&v4 + 32)), ptr + 48);
            *((unsigned int *)&ptr[100]) = 0;
            *((unsigned int *)&ptr[108]) = 0;
            if (!((char)ptr[121] & 2))
            {
                sub_478140(ptr + 4);
                *((unsigned int **)&ptr[76]) = NULL;
                *((unsigned int **)&ptr[80]) = NULL;
            }
        }
        else if (ptr5 != ptr)
        {
            v9 = ptr + 48;
            i = ptr5 + 48;
            v11 = 7;
            for (iter = v9; v11; i += 4)
            {
                v11 -= 1;
                *((int *)iter) = *((int *)i);
                iter += 4;
            }
            *((unsigned int *)&ptr[52]) = (char)ptr5[119];
            *((int *)&ptr[76]) = (int)ptr5[76];
            *((int *)&ptr[80]) = (int)ptr5[80];
            *((unsigned int *)&ptr[100]) = 1;
            *((struct_9 ***)&ptr[84]) = NULL;
            *((unsigned int *)&ptr[88]) = 0;
            *((char *)&ptr[116]) = 255;
            *((unsigned int *)&ptr5[108]) = (int)ptr5[108] + 1;
            if (!a2)
                *((void* *)&(&v4)[32]) = v9;
            sub_467580(*((unsigned int *)(&v4 + 32)), v9);
        }
    } while ((flag = (unsigned int)sub_467d80(ptr), flag == 6));
    if (flag == 1 || flag == 4 || flag == 3 || (p = ptr, flag == 5))
    {
        ptr6 = 0;
        v3 = 0;
        *((unsigned int *)&v4) = 0;
        *((unsigned int *)&(&v4)[4]) = 0;
        *((unsigned int *)&(&v4)[8]) = 0;
        ptr6 = 0x14;
        v3 = 162;
        if ((int)ptr[92] && *((int *)(*((unsigned int *)(&v4 + 24)) + 8)))
            v3 = 178;
        else
            v3 = 226;
        if (!ptr5)
        {
            v23 = 1;
            v24 = 0;
            if (!((char)ptr[121] & 2))
            {
                v25 = sub_478080(ptr + 4);
                *((unsigned int **)&ptr[80]) = v25;
                *((unsigned int **)&ptr[76]) = v25;
                if (!v25)
                {
                    v23 = 0;
                }
                else
                {
                    v24 = 1;
                    if (*(v25) == 810762567)
                        *((unsigned int *)&ptr[80]) = (int)ptr[80] + 28;
                }
            }
            if (v23 && (v23 = (unsigned int)sub_477b10((int)ptr[80], &v4 - 8, ptr + 80, &v4), v23 && *((unsigned int *)(void*)&v4)))
            {
                v26 = ptr + 84;
                v23 = -(-((*((int *)(*((int *)*((int *)*((unsigned int *)(&v4 + 24)))) + 12)))(*((int *)*((unsigned int *)(&v4 + 24))), &ptr6, v26, 0) < 1));
                if (sub_477e40(*((int *)v26), (int)ptr[80], v27))
                {
                    if (!v23)
                        goto LABEL_477a19;
                    g_5e2a68 = g_5e2a68 + v27;
                    *((int *)&ptr[112]) = v27;
                    *((unsigned int *)&ptr[72]) = ptr6->field_4;
                    v3 = ptr6->field_4;
                    *((unsigned int *)&v4) = 0;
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
                        *((int *)&ptr[24]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                    }
                    else
                    {
                        *((unsigned int *)&ptr[24]) = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                    }
                    if ((int)ptr[92] && *((int *)(*((unsigned int *)(&v4 + 8)) + 8)))
                        (*((int *)*((int *)*((int *)v26))))(*((int *)v26), &g_4a7ba0, ptr + 88);
                    if (!((char)ptr[121] & 2))
                    {
                        sub_478140(ptr + 4);
                        *((unsigned int **)&ptr[76]) = NULL;
                        *((unsigned int **)&ptr[80]) = NULL;
                    }
                    if (flag == 1)
                        flag = sub_467c10(ptr, 1);
                }
            }
            else
            {
                if (!((char)ptr[121] & 2) && v24)
                {
                    if (!v23)
                        goto LABEL_477a19;
                    sub_478140(ptr + 4);
                    *((unsigned int **)&ptr[76]) = NULL;
                    *((unsigned int **)&ptr[80]) = NULL;
                }
            }
            p = ptr;
            if (v23)
                goto LABEL_477a26;
LABEL_477a19:
            flag = 0;
            choice = NULL;
            sub_477f90(ptr);
            p = choice;
        }
        else if ((int)ptr5[84])
        {
            addr = ptr + 84;
            if ((*((int *)(*((int *)*((int *)*((unsigned int *)(&v4 + 24)))) + 20)))(*((int *)*((unsigned int *)(&v4 + 24))), (int)ptr5[84], addr) || (v21 = (struct_9 **)*((int *)addr), !v21 || (int)ptr[92] && *((int *)(*((unsigned int *)((void*)&v4 + 12)) + 8)) && !((v22 = ptr + 88, !*(v21)->field_0(v21, &g_4a7ba0, v22) && *((int *)v22)))))
                flag = 0;
            p = ptr;
            if (flag == 1)
            {
                flag = sub_467c10(ptr, 1);
                p = ptr;
            }
        }
        else
        {
            flag = 0;
            p = ptr;
        }
    }
LABEL_477a26:
    if (flag == 4)
    {
        flag = sub_468280(p, 32);
    }
    else if (flag == 3)
    {
        flag = sub_468280(p, 64);
    }
    else if (flag == 5)
    {
        flag = sub_468280(p, 128);
    }
    else if (flag == 2)
    {
        flag = 0;
        sub_477f90(p);
    }
    if (!flag)
    {
        return 0;
    }
    else if (flag != 2)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
