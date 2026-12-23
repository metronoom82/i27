// wpn_45c190 @ 0x45c190 size=1514
typedef struct struct_2 {
    unsigned int field_0;
    unsigned int field_4;
    struct struct_3 *field_8;
    unsigned int field_c;
    struct struct_0 *field_10;
} struct_2;

typedef struct struct_6 {
    unsigned int field_0;
    unsigned int field_4;
    struct struct_7 *field_8;
    unsigned int field_c;
    struct struct_4 *field_10;
} struct_6;

typedef struct struct_10 {
    unsigned int field_0;
    unsigned int field_4;
    struct struct_11 *field_8;
    unsigned int field_c;
    struct struct_8 *field_10;
} struct_10;

typedef struct struct_3 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    char padding_1c[64];
    unsigned int field_5c;
    char padding_60[48];
    unsigned int field_90;
} struct_3;

typedef struct struct_0 {
    unsigned int field_0;
    unsigned int field_4;
    struct struct_1 *field_8;
    unsigned int field_c;
    struct struct_0 *field_10;
} struct_0;

typedef struct struct_7 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    char padding_1c[64];
    unsigned int field_5c;
    char padding_60[48];
    unsigned int field_90;
} struct_7;

typedef struct struct_4 {
    unsigned int field_0;
    unsigned int field_4;
    struct struct_5 *field_8;
    unsigned int field_c;
    struct struct_4 *field_10;
} struct_4;

typedef struct struct_11 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    char padding_1c[64];
    unsigned int field_5c;
    char padding_60[48];
    unsigned int field_90;
} struct_11;

typedef struct struct_8 {
    unsigned int field_0;
    unsigned int field_4;
    struct struct_9 *field_8;
    unsigned int field_c;
    struct struct_8 *field_10;
} struct_8;

typedef struct struct_1 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    char padding_1c[64];
    unsigned int field_5c;
    char padding_60[48];
    unsigned int field_90;
} struct_1;

typedef struct struct_5 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    char padding_1c[64];
    unsigned int field_5c;
    char padding_60[48];
    unsigned int field_90;
} struct_5;

typedef struct struct_9 {
    char padding_0[16];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    char padding_1c[64];
    unsigned int field_5c;
    char padding_60[48];
    unsigned int field_90;
} struct_9;

extern unsigned int g_4d538c;
extern unsigned int g_4d5390;
extern unsigned int g_4d5394;
extern unsigned int g_4d5398;
extern unsigned int g_4d57c4;
extern unsigned int g_4d57c8;
extern unsigned int g_4d5ce0;
extern unsigned int g_4d5ce4;
extern unsigned int g_4db298;
extern HANDLE g_4dc460;
extern unsigned int g_573450[5];

unsigned int [5] sub_45c190(void)
{
    unsigned int k;  // ebx
    unsigned int ptr12[5];  // edi
    unsigned int v17;  // ebx
    unsigned int v18;  // eax
    unsigned int v19;  // ecx
    unsigned int v20;  // ebx
    unsigned int cur[5];  // eax
    struct_2 *ptr;  // esi
    unsigned int idx8;  // edx
    unsigned int m;  // ebp
    unsigned int *l;  // esi
    unsigned int v26[37];  // eax
    unsigned int v9;  // ecx
    unsigned int ptr13[37];  // edi
    unsigned int ptr4[37];  // ebx
    unsigned int v29;  // ecx
    unsigned int v31;  // ebp
    unsigned int v32;  // ebp
    unsigned int v33;  // eax
    unsigned int v34;  // ecx
    unsigned int v35;  // ebp
    unsigned int iter[5];  // eax
    unsigned int *j;  // esi
    struct_6 *p;  // esi
    unsigned int idx9;  // edx
    unsigned int i0;  // ebp
    unsigned int *n;  // esi
    unsigned int v41[37];  // eax
    unsigned int ptr14[37];  // edi
    unsigned int ptr5[37];  // ebx
    unsigned int v44;  // ecx
    unsigned int v46;  // ebp
    unsigned int v11[37];  // eax
    unsigned int v47;  // ebp
    unsigned int v48;  // eax
    unsigned int v49;  // ecx
    unsigned int v50;  // ebp
    unsigned int node[5];  // eax
    struct_10 *addr;  // esi
    unsigned int idx10;  // edx
    unsigned int i2;  // ebp
    unsigned int *i1;  // esi
    unsigned int v56[37];  // eax
    unsigned int ptr15[37];  // edi
    unsigned int ptr16[37];  // edi
    unsigned int ptr6[37];  // ebx
    unsigned int v59;  // ecx
    unsigned int v61;  // ebp
    unsigned int v62;  // ebp
    unsigned int v64;  // ecx
    unsigned int v65;  // ebp
    unsigned int ptr11[5];  // eax
    unsigned int ptr7[37];  // ebp
    unsigned int v67[5];  // eax
    unsigned int ptr3[5];  // esi
    unsigned int idx11;  // edx
    unsigned int v14;  // ecx
    unsigned int v16;  // ebx
    int v0;  // [bp-0x19]
    unsigned int v1;  // [bp-0x14]
    unsigned int v2;  // [bp-0x10]
    unsigned int v3;  // [bp-0xc]
    unsigned int v4;  // [bp-0x8]
    unsigned int v5;  // [bp-0x4]

    k = 0;
    ptr12 = &g_573450[0];
    v9 = 13;
    for (g_4dc460 = HeapCreate(HEAP_NONE, NULL, NULL); v9; ptr12 = &ptr12[1])
    {
        v9 -= 1;
        ptr12[0] = 0;
    }
    v4 = g_4d5394;
    j = &g_4db298;
    v5 = g_4d5398;
    v11 = sub_484850(0, &v4);
    ptr15 = &v11[6];
    ptr7 = v11;
    for (v14 = 16; v14; j += 1)
    {
        v14 -= 1;
        ptr15[0] = *(j);
        ptr15 = &ptr15[1];
    }
    ptr7[4] = 0;
    ptr7[36] = 0x3f800000;
    ptr7[23] = 0;
    sub_47d700(ptr7, sub_492c50(g_4d5394, g_4d5398, ".geo", 0, 0));
    *((unsigned int *)&(&v0)[1]) = g_4d5394;
    v2 = g_4d5394;
    v3 = g_4d5398;
    v1 = g_4d5398;
    do
    {
        v16 = k;
        v17 = v16 + 1;
        *((char *)&v0 + v17) = sub_497870(*(-1 + (char *)&v0 + v16));
        k = v17;
    } while (k < 8);
    v18 = (sub_497f00() ^ *((unsigned int *)(&v0 + 1))) & 3755991007;
    v19 = v18;
    v20 = v19 + v18 * 144;
    cur = g_573450[(v19 + (v19 + v18 * 144) * 12 + 2731) % 13];
    if (g_573450[(v19 + v20 * 12 + 2731) % 13])
    {
        while (cur[1] != v1 || cur[0] != *((unsigned int *)(&v0 + 1)))
        {
            if (!cur[4])
                goto LABEL_45c2b3;
        }
        if (cur)
            goto LABEL_45c322;
    }
LABEL_45c2b3:
    ptr = HeapAlloc(g_4dc460, HEAP_NONE, 0x18);
    if (ptr)
    {
        ptr->field_0 = v2;
        ptr->field_4 = v3;
        idx8 = (((sub_497f00() ^ v2) & 3755991007) * 1741 + 2731) % 13;
        ptr->field_10 = g_573450[idx8];
        g_573450[idx8] = ptr;
    }
    ptr->field_8 = ptr7;
    ptr->field_c = 0x40a00000;
LABEL_45c322:
    m = 0;
    v4 = g_4d538c;
    v5 = g_4d5390;
    l = &g_4db298;
    v26 = sub_484850(0, &v4);
    ptr13 = &v26[6];
    ptr4 = v26;
    for (v29 = 16; v29; l += 1)
    {
        v29 -= 1;
        ptr13[0] = *(l);
        ptr13 = &ptr13[1];
    }
    ptr4[4] = 0;
    ptr4[36] = 0x3f800000;
    ptr4[23] = 0;
    sub_47d700(ptr4, sub_492c50(g_4d538c, g_4d5390, ".geo", 0, 0));
    *((unsigned int *)&(&v0)[1]) = g_4d538c;
    v2 = g_4d538c;
    v3 = g_4d5390;
    v1 = g_4d5390;
    do
    {
        v31 = m;
        v32 = v31 + 1;
        *((char *)&v0 + v32) = sub_497870(*(-1 + (char *)&v0 + v31));
        m = v32;
    } while (m < 8);
    v33 = (sub_497f00() ^ *((unsigned int *)(&v0 + 1))) & 3755991007;
    v34 = v33;
    v35 = v34 + v33 * 144;
    iter = g_573450[(v34 + (v34 + v33 * 144) * 12 + 2731) % 13];
    if (g_573450[(v34 + v35 * 12 + 2731) % 13])
    {
        while (iter[1] != v1 || iter[0] != *((unsigned int *)(&v0 + 1)))
        {
            if (!iter[4])
                goto LABEL_45c422;
        }
        if (iter)
            goto LABEL_45c492;
    }
LABEL_45c422:
    p = HeapAlloc(g_4dc460, HEAP_NONE, 0x18);
    if (p)
    {
        p->field_0 = v2;
        p->field_4 = v3;
        idx9 = (((sub_497f00() ^ v2) & 3755991007) * 1741 + 2731) % 13;
        p->field_10 = g_573450[idx9];
        g_573450[idx9] = p;
    }
    p->field_8 = ptr4;
    p->field_c = 0x40a00000;
LABEL_45c492:
    i0 = 0;
    v4 = g_4d57c4;
    v5 = g_4d57c8;
    n = &g_4db298;
    v41 = sub_484850(0, &v4);
    ptr14 = &v41[6];
    ptr5 = v41;
    for (v44 = 16; v44; n += 1)
    {
        v44 -= 1;
        ptr14[0] = *(n);
        ptr14 = &ptr14[1];
    }
    ptr5[4] = 0;
    ptr5[36] = 0x3f800000;
    ptr5[23] = 0;
    sub_47d700(ptr5, sub_492c50(g_4d57c4, g_4d57c8, ".geo", 0, 0));
    *((unsigned int *)&(&v0)[1]) = g_4d57c4;
    v2 = g_4d57c4;
    v3 = g_4d57c8;
    v1 = g_4d57c8;
    do
    {
        v46 = i0;
        v47 = v46 + 1;
        *((char *)&v0 + v47) = sub_497870(*(-1 + (char *)&v0 + v46));
        i0 = v47;
    } while (i0 < 8);
    v48 = (sub_497f00() ^ *((unsigned int *)(&v0 + 1))) & 3755991007;
    v49 = v48;
    v50 = v49 + v48 * 144;
    node = g_573450[(v49 + (v49 + v48 * 144) * 12 + 2731) % 13];
    if (g_573450[(v49 + v50 * 12 + 2731) % 13])
    {
        while (node[1] != v1 || node[0] != *((unsigned int *)(&v0 + 1)))
        {
            if (!node[4])
                goto LABEL_45c592;
        }
        if (node)
            goto LABEL_45c602;
    }
LABEL_45c592:
    addr = HeapAlloc(g_4dc460, HEAP_NONE, 0x18);
    if (addr)
    {
        addr->field_0 = v2;
        addr->field_4 = v3;
        idx10 = (((sub_497f00() ^ v2) & 3755991007) * 1741 + 2731) % 13;
        addr->field_10 = g_573450[idx10];
        g_573450[idx10] = addr;
    }
    addr->field_8 = ptr5;
    addr->field_c = 0x40a00000;
LABEL_45c602:
    i2 = 0;
    v4 = g_4d5ce0;
    v5 = g_4d5ce4;
    i1 = &g_4db298;
    v56 = sub_484850(0, &v4);
    ptr16 = &v56[6];
    ptr6 = v56;
    for (v59 = 16; v59; i1 += 1)
    {
        v59 -= 1;
        ptr16[0] = *(i1);
        ptr16 = &ptr16[1];
    }
    ptr6[4] = 0;
    ptr6[36] = 0x3f800000;
    ptr6[23] = 0;
    sub_47d700(ptr6, sub_492c50(g_4d5ce0, g_4d5ce4, ".geo", 0, 0));
    *((unsigned int *)&(&v0)[1]) = g_4d5ce0;
    v2 = g_4d5ce0;
    v3 = g_4d5ce4;
    v1 = g_4d5ce4;
    do
    {
        v61 = i2;
        v62 = v61 + 1;
        *((char *)&v0 + v62) = sub_497870(*(-1 + (char *)&v0 + v61));
        i2 = v62;
    } while (i2 < 8);
    v64 = (sub_497f00() ^ *((unsigned int *)(&v0 + 1))) & 3755991007;
    v65 = v64 * 145;
    ptr11 = g_573450[(v64 + v65 * 12 + 2731) % 13];
    if (g_573450[(v64 + v65 * 12 + 2731) % 13])
    {
        do
        {
            if (ptr11[1] == v1 && ptr11[0] == *((unsigned int *)(&v0 + 1)))
            {
                if (ptr11)
                    return ptr11;
                break;
            }
        } while ((ptr11 = (unsigned int [5])ptr11[4], ptr11));
    }
    v67 = HeapAlloc(g_4dc460, HEAP_NONE, 0x18);
    ptr3 = v67;
    if (ptr3)
    {
        ptr3[0] = v2;
        ptr3[1] = v3;
        idx11 = (((sub_497f00() ^ v2) & 3755991007) * 1741 + 2731) % 13;
        v67 = g_573450[idx11];
        ptr3[4] = v67;
        g_573450[idx11] = ptr3;
    }
    ptr3[2] = ptr6;
    ptr3[3] = 0x40a00000;
    return v67;
}
