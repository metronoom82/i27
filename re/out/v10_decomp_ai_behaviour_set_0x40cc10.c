// ai_behaviour_set @ 0x40cc10 size=1043
typedef struct struct_1 {
    char padding_0[112];
    struct struct_2 *field_70;
} struct_1;

typedef struct struct_4 {
    char padding_0[43052];
    char field_a82c;
    char padding_a82d[71];
    unsigned int field_a874;
    char padding_a878[196];
    unsigned int field_a93c;
    char padding_a940[4];
    struct struct_5 *field_a944;
    char padding_a948[68];
    unsigned int field_a98c;
    unsigned int field_a990;
    char padding_a994[32];
    struct struct_5 *field_a9b4;
} struct_4;

typedef struct struct_2 {
    char padding_0[264];
    struct struct_0 *field_108;
} struct_2;

typedef struct struct_5 {
    char padding_0[112];
    struct struct_3 *field_70;
} struct_5;

typedef struct struct_0 {
    char padding_0[43052];
    char field_a82c;
    char padding_a82d[71];
    int field_a874;
    char padding_a878[196];
    int field_a93c;
    char padding_a940[4];
    struct struct_1 *field_a944;
    char padding_a948[68];
    unsigned int field_a98c;
    int field_a990;
    char padding_a994[32];
    struct struct_1 *field_a9b4;
} struct_0;

typedef struct struct_3 {
    char padding_0[264];
    struct struct_4 *field_108;
} struct_3;

extern unsigned int g_4a9404[4];
extern unsigned int g_4a9408[4];
extern unsigned int g_4a9438[4];
extern char g_4a943c;
extern char g_4a9440;
extern unsigned int g_4a948c[4];
extern char g_4a9490;
extern unsigned int g_4aa700[4];

int sub_40cc10(struct_1 *idx5, struct_1 *a1, unsigned int a2)
{
    struct_1 *v5;  // eax
    struct_1 *v6;  // eax
    unsigned int addr;  // ecx
    int idx4;  // ebx
    unsigned int ptr5;  // eax
    int v17;  // ebx
    unsigned int v18;  // ebp
    unsigned int v19;  // eax
    unsigned int ptr4;  // ecx
    unsigned int v21;  // ecx
    int v22;  // eax
    unsigned int v7;  // eax
    unsigned int v8;  // eax
    unsigned int ptr;  // ecx
    unsigned int v10;  // eax
    unsigned int ptr6;  // eax
    unsigned int v12;  // ebp
    unsigned int v13[4];  // eax
    unsigned int p;  // [bp-0x14]
    struct_4 *ptr3;  // [bp-0x10]
    int v2;  // [bp-0xc]
    unsigned int ptr7;  // [bp-0x8]
    int v4;  // [bp-0x4]

    if (!idx5)
        return v22;
    ptr3 = idx5->field_70->field_108;
    v5 = idx5->field_70->field_108->field_a9b4;
    if (a1 != v5)
    {
        if (v5)
            sub_41f6f0(v5, "ai");
        if (a1)
            sub_41f440(a1, "ai");
        ptr3->field_a9b4 = a1;
    }
    if (a1)
    {
        v6 = sub_41f890(a1, "ai");
        ptr3->field_a9b4 = v6;
        if (!v6)
            return sub_40a500(idx5);
    }
    if (!sub_417a10(idx5, a1))
        return sub_40a500(idx5);
    sub_42d5e0(idx5);
    p = &ptr3->field_a82c;
    sub_408c40(idx5);
    if (*((int *)(p + 272)) == 4294967295)
    {
        v7 = 1;
    }
    else if (sub_409b80(idx5))
    {
        v7 = 1;
    }
    else
    {
        switch (a2)
        {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            switch (*((int *)(p + 72)))
            {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
LABEL_40cd74:
                v7 = 0;
                break;
            default:
                v7 = 1;
                break;
            }
        default:
            v8 = *((int *)(p + 72));
            switch (v8)
            {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                v7 = 1;
                break;
            default:
                if (a2 == v8)
                    goto LABEL_40cd74;
                v7 = 1;
                break;
            }
        }
    }
    if (!v7 && !((ptr = p, *((int *)(ptr + 280)) != a1)))
    {
        v10 = *((int *)(ptr + 272));
        while (true)
        {
            idx4 = *((int *)(ptr + v10 * 4 + 72));
            v4 = 0;
            ptr6 = idx4 * 4948;
            ptr7 = ptr6;
            v2 = *((int *)(ptr6 + (char *)&g_4a948c[0]));
            if (*((int *)(ptr6 + (char *)&g_4a948c[0])) <= 0)
                break;
            v12 = &(&g_4a9490)[ptr6];
            while (!(*((int *)v12))(idx5, a1))
            {
                v12 += 472;
                v4 += 1;
                if (v2 <= v4)
                    goto LABEL_40cefa;
            }
            v2 = v4;
            if (*((int *)(ptr7 + (char *)&g_4aa700[0])))
                (*((int *)(ptr7 + (char *)&g_4aa700[0])))(idx5, a1);
            ptr = p;
            if (*((int *)(ptr + 272)) > 0)
            {
                v10 = *((int *)(ptr + 272)) - 1;
                *((unsigned int *)(ptr + 272)) = v10;
            }
            else
            {
                switch (*((int *)(p + 72)))
                {
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                    idx4 = sub_40cc00(idx5, a1, idx4, v2);
                    break;
                default:
                    idx4 = a2;
                    break;
                }
                *((int *)(p + *((int *)(p + 272)) * 4 + 72)) = idx4;
                if (!g_4a9408[1237 * idx4])
                    break;
                goto LABEL_40cef3;
            }
        }
    }
    else
    {
        *((struct_1 **)(p + 280)) = a1;
        switch (a2)
        {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            idx4 = sub_40cc00(idx5, a1, 0, 0);
            break;
        default:
            idx4 = a2;
            break;
        }
        addr = p;
        *((unsigned int *)(addr + 272)) = 0;
        *((int *)(addr + 72)) = idx4;
        v13 = g_4a9408[1237 * idx4];
        if (v13)
        {
LABEL_40cef3:
            v13(idx5, a1);
        }
    }
LABEL_40cefa:
    g_4a9404[1237 * idx4](idx5, a1);
    while (true)
    {
        while (true)
        {
            ptr5 = idx4 * 4948;
            v17 = 0;
            ptr7 = ptr5;
            v2 = *((int *)(ptr5 + (char *)&g_4a9438[0]));
            if (*((int *)(ptr5 + (char *)&g_4a9438[0])) > 0)
            {
                v18 = &(&g_4a943c)[ptr5];
                while (true)
                {
                    if ((*((int *)v18))(idx5, a1))
                        break;
                    v18 += 8;
                    v17 += 1;
                    if (v2 <= v17)
                        goto LABEL_40cf5a;
                }
                idx4 = *((int *)&(&g_4a9440)[8 * v17 + ptr7]);
                if (*((int *)(p + 272)) >= 49)
                {
                    sub_402c80("Ptable stack overflow\n");
                }
                else
                {
                    v19 = *((int *)(p + 272)) + 1;
                    ptr4 = p;
                    *((unsigned int *)(ptr4 + 272)) = v19;
                    *((int *)(ptr4 + v19 * 4 + 72)) = idx4;
                    v21 = idx4 * 4947;
                    if (*((int *)(v21 + idx4 + (char *)&g_4a9408[0])))
                        (*((int *)(v21 + idx4 + (char *)&g_4a9408[0])))(idx5, a1);
                    (*((int *)(v21 + idx4 + (char *)&g_4a9404[0])))(idx5, a1);
                    break;
                }
            }
            else
            {
LABEL_40cf5a:
                if (a1 == idx5)
                {
                    return ptr5;
                }
                else if (a2 == 30)
                {
                    if (ptr3->field_a98c)
                        return sub_40f410(idx5, ptr3, ptr3->field_a990);
                    return ptr3->field_a98c;
                }
                else
                {
                    if (a1)
                        return sub_40f410(idx5, ptr3, a1);
                    return a2;
                }
            }
        }
    }
}
