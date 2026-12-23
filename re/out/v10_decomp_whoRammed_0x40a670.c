// whoRammed_0x40a670 @ 0x40a670 (v1.0 build, image base 0x400000)
typedef struct struct_0 {
    char padding_0[42724];
    unsigned int field_a6e4;
} struct_0;

int * sub_40a670(int a0, int *p, unsigned int *ptr, void* a3)
{
    struct_0 *idx;  // ebp
    int v6;  // esi
    unsigned int v7;  // edi
    void* v8;  // ecx
    unsigned int v9;  // ecx
    void* iter;  // edi
    unsigned int v11;  // ecx
    void* cur;  // edi
    unsigned int v13;  // ecx
    int *v14;  // eax
    int v0;  // [bp-0x60]
    int v1;  // [bp-0x5c]
    int v2;  // [bp-0x58]
    int v3;  // [bp-0x54]
    char i;  // [bp-0x50]

    idx = sub_42d380(sub_42d5e0(a0, v0, v1, v2, v3));
    if (!idx->field_a6e4)
        sub_402c80("FSM whoRammed called but nobody has rammed yet");
    v6 = 0;
    v7 = *(ptr);
    if (v7 > 0)
    {
        v8 = a3 + 88;
        do
        {
            if (*((int *)v8) == idx->field_a6e4)
            {
                *(p) = v6;
                return p;
            }
        } while ((v8 += 96, v6 = (int)(v6 + 1), v6 < v7));
    }
    sub_495d30(&i, "NoLabel%d", v7);
    do
    {
        if (false)
            break;
    } while (i);
    v9 = ~(4294967295);
    iter = &(&i)[-1 * v9];
    v11 = v9 >> 2;
    for (cur = a3 + *(ptr) * 96; v11; iter += 4)
    {
        v11 -= 1;
        *((int *)cur) = *((int *)iter);
        cur += 4;
    }
    for (v13 = v9 & 3; v13; iter += 1)
    {
        v13 -= 1;
        *((char *)cur) = *((char *)iter);
        cur += 1;
    }
    *((unsigned int *)(88 + 96 * *(ptr) + (char *)a3)) = idx->field_a6e4;
    v14 = sub_41f440(*((int *)(88 + 96 * *(ptr) + (char *)a3)), "ai");
    *(p) = *(ptr);
    *(ptr) = *(ptr) + 1;
    return v14;
}
