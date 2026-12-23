// cam_453f50 @ 0x453f50 size=375
typedef struct struct_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    struct struct_0 *field_20;
} struct_1;

typedef struct struct_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    char padding_10[16];
    struct struct_0 *field_20;
} struct_0;

extern HANDLE g_4db3e4;
extern unsigned int g_55f7f8[9];

unsigned int sub_453f50(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int i;  // edi
    unsigned int v6;  // edi
    unsigned int v15;  // ebx
    unsigned int index;  // edx
    unsigned int v7;  // edi
    unsigned int v8;  // eax
    unsigned int v9;  // ecx
    unsigned int v10;  // ebx
    unsigned int cur[9];  // eax
    unsigned int j;  // ebx
    struct_1 *ptr;  // edi
    unsigned int v14;  // ebx
    int v0;  // [bp-0x9]
    unsigned int v1;  // [bp-0x4]
    unsigned int v2;  // [bp+0x14]
    unsigned int v3;  // [bp+0x18]
    unsigned int v4;  // [bp+0x1c]

    if (!a2)
        return 1;
    i = 0;
    *((unsigned int *)&(&v0)[1]) = a0;
    v1 = a1;
    do
    {
        v6 = i;
        v7 = v6 + 1;
        *((char *)&v0 + v7) = sub_497870(*(-1 + (char *)&v0 + v6));
        i = v7;
    } while (i < 8);
    v8 = sub_497f00() ^ *((unsigned int *)(&v0 + 1));
    v9 = v8;
    v10 = v9 + v8 * 144;
    cur = g_55f7f8[(v9 + (v9 + v8 * 144) * 12 + 2731) % 113];
    if (g_55f7f8[(v9 + v10 * 12 + 2731) % 113])
    {
        do
        {
            if (cur[1] == v1 && cur[0] == *((unsigned int *)(&v0 + 1)))
            {
                if (cur)
                    return 0;
                break;
            }
        } while ((cur = (unsigned int [9])cur[8], cur));
    }
    j = 0;
    *((unsigned int *)&(&v0)[1]) = a0;
    v1 = a1;
    ptr = HeapAlloc(g_4db3e4, HEAP_NONE, 0x28);
    do
    {
        v14 = j;
        v15 = v14 + 1;
        *((char *)&v0 + v15) = sub_497870(*(-1 + (char *)&v0 + v14));
        j = v15;
    } while (j < 8);
    if (ptr)
    {
        ptr->field_0 = *((unsigned int *)(&v0 + 1));
        ptr->field_4 = v1;
        index = ((sub_497f00() ^ *((unsigned int *)(&v0 + 1))) * 1741 + 2731) % 113;
        ptr->field_20 = g_55f7f8[index];
        g_55f7f8[index] = ptr;
    }
    ptr->field_8 = a2;
    ptr->field_c = a3;
    ptr->field_10 = v2;
    ptr->field_14 = v3;
    ptr->field_18 = v4;
    ptr->field_1c = 0;
    return 1;
}
