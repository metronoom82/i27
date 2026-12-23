// smack_44f2b0 @ 0x44f2b0 size=699
unsigned int sub_44f2b0(int a0, void* a1)
{
    int v5;  // edi
    void* ptr;  // esi
    void* v15;  // ebp
    void* cur;  // ebx
    unsigned int v17;  // ecx
    unsigned int v18;  // ecx
    unsigned int v19;  // ecx
    unsigned int i;  // ebx
    unsigned int v21;  // eax
    char *node;  // ecx
    unsigned int v23;  // eax
    unsigned int v24;  // edx
    unsigned int v7;  // eax
    unsigned int v25;  // eax
    unsigned int v26;  // ecx
    unsigned int v27;  // ecx
    void* iter;  // edi
    int v8;  // ebx
    int v9;  // ebx
    unsigned int v10;  // ecx
    int v11;  // ebx
    unsigned int v12;  // edx
    unsigned int v13;  // ecx
    unsigned int v14;  // eax
    int v0;  // [bp-0x210]
    int v1;  // [bp-0x20c]
    int v2;  // [bp-0x208]
    unsigned int v3;  // [bp-0x204]
    char v4;  // [bp-0x200]

    v5 = sub_4a0770(a0, 0x8000, v0, v1, v2, v3);
    if (v5 == -1)
        return 0;
    ptr = a1;
    sub_499f00(v5, ptr, 4);
    v7 = *((int *)ptr);
    if (v7 != 1632324947 && v7 != 1649102163)
    {
        if (v7 != 843795795)
        {
            sub_499ba0(v5);
            return 0;
        }
        sub_499f00(v5, ptr + 4, 4);
        sub_499f00(v5, ptr + 8, 4);
        sub_499f00(v5, ptr + 12, 4);
        sub_499f00(v5, ptr + 24, 4);
        v8 = (int)ptr[24];
        v9 = (v8 < 0 ? -(v8) : v8 * 100);
        v10 = (unsigned int)(10000000 / v9) + 5;
        *((unsigned int *)&ptr[16]) = v10;
        v11 = v9 + 5;
        *((unsigned int *)&ptr[20]) = (v10 / 10) % 10;
        *((int *)&ptr[24]) = v11;
        *((unsigned int *)&ptr[16]) = v10 / 100;
        *((unsigned int *)&ptr[28]) = (unsigned int)(v11 / 10) % 10;
        *((unsigned int *)&ptr[24]) = v11 / 100;
        sub_499f00(v5, ptr + 44, 4);
        v12 = (int)ptr[44];
        v13 = (v12 & 2) >> 1;
        v14 = (v12 & 4) >> 2;
        *((unsigned int *)&ptr[48]) = v13;
        *((unsigned int *)&ptr[52]) = v14;
        *((unsigned int *)&ptr[44]) = v12 & 1;
        if (v13 || v14)
            *((unsigned int *)&ptr[8]) = (int)ptr[8] * 2;
        v15 = ptr + 116;
        sub_499f00(v5, ptr + 88, 28);
        cur = ptr + 60;
        sub_499f00(v5, v15, 20);
        sub_499f00(v5, cur, 28);
        sub_499f00(v5, v15, 4);
        v17 = 7;
        do
        {
            v18 = v17;
            if (!(int)cur[28])
            {
                *((unsigned int *)cur) = 0;
            }
            else if ((*((int *)cur) & 0x40000000))
            {
                *((unsigned int *)&cur[28]) = (-((*((int *)cur) & 0x20000000) < 1) & 0xfffffff8) + 16;
                *((unsigned int *)&cur[56]) = (*((int *)cur) & 0x10000000) >> 28;
                *((unsigned int *)cur) = *((int *)cur) & 16777215;
            }
            else
            {
                *((unsigned int *)cur) = 4294967295;
            }
        } while ((cur += 4, v19 = v18 - 1, v17 = v18 - 1, v18 != 1));
        i = (int)ptr[12];
        if ((int)ptr[44])
            i = (int)ptr[12] + 1;
        *((unsigned int *)&ptr[36]) = 0;
        *((unsigned int *)&ptr[32]) = 0;
        if (i > 0)
        {
            do
            {
                sub_499f00(v5, &v4, 0x200);
                v21 = i;
                if (v21 >= 128)
                    v21 = 128;
                if (v21 > 0)
                {
                    node = &(&v3)[v21];
                    do
                    {
                        v23 = v21;
                        v24 = *((int *)&node);
                        *((unsigned int *)&ptr[32]) = (int)ptr[32] + v24;
                        if ((int)ptr[36] < v24)
                            *((unsigned int *)&ptr[36]) = v24;
                    } while ((node -= 4, v25 = v23 - 1, v21 = v23 - 1, v23 != 1));
                }
                i -= 128;
            } while (i > 0);
        }
        v26 = (int)ptr[12];
        if ((int)ptr[44])
            v26 = (int)ptr[12] + 1;
        *((unsigned int *)&ptr[32]) = (int)ptr[32] / v26;
        *((unsigned int *)&ptr[56]) = sub_49d5b0(v5, 0, 2);
        sub_499ba0(v5);
        return 1;
    }
    sub_499ba0(v5);
    v27 = 36;
    for (iter = ptr; v27; iter += 4)
    {
        v27 -= 1;
        *((unsigned int *)iter) = 0;
    }
    *((unsigned int *)ptr) = 827018579;
    return 1;
}
