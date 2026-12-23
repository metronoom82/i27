// io_48c290 @ 0x48c290 size=462
extern void g_4eaed8;
extern int g_4eaedc;
extern HANDLE g_4eba00;
extern int g_4eba08;
extern unsigned int g_5f31bc;
extern int g_5f61d0;
extern unsigned int g_5f62d0;

unsigned int sub_48c290(void* a0, void* a1)
{
    int v5;  // ebx
    unsigned int v6;  // edx
    void* v15;  // edi
    unsigned int v16;  // ecx
    void* ptr4;  // edi
    unsigned int v18;  // ecx
    void* cur;  // edi
    unsigned int v20;  // ecx
    int v21;  // eax
    void* ptr;  // esi
    unsigned int v23;  // eax
    void* v24;  // edx
    int v7;  // esi
    unsigned int v25;  // ecx
    void* ptr3;  // edi
    unsigned int v27;  // ecx
    void* ptr5;  // edi
    unsigned int l;  // ecx
    void* v30;  // edi
    void* node;  // edi
    unsigned int v32;  // ecx
    unsigned int v8;  // eax
    unsigned int ptr;  // ebp
    unsigned int v10;  // ecx
    void* ptr6;  // edi
    unsigned int v12;  // ecx
    unsigned int iter;  // edi
    unsigned int v14;  // ecx
    int v0;  // [bp-0x40]
    int v1;  // [bp-0x3c]
    int v2;  // [bp-0x38]
    int v3;  // [bp-0x34]
    char v4;  // [bp-0x30]

    v5 = 0;
    sub_492880(a0, v0, v1, v2, v3);
    v6 = g_5f31bc;
    if (g_5f31bc > 0)
    {
        v7 = &g_5f61d0;
        do
        {
            v8 = sub_496c00(v7, a1);
            v6 = g_5f31bc;
        } while (v8 && (v7 = (int)(v7 + 268), v5 = (int)(v5 + 1), g_5f31bc > v5));
    }
    if (v5 >= 0x100)
    {
        sub_495d30(&g_4eba08, "More than %d zix paths specified", 0x100);
        return 0;
    }
    if (v6 == v5)
    {
        ptr = v6 * 268;
        *((unsigned int *)(ptr + (char *)&g_5f62d0)) = 1;
        do
        {
            if (false)
                break;
        } while (*((char *)a1));
        v10 = ~(4294967295);
        ptr6 = a1 - v10;
        v12 = v10 >> 2;
        for (iter = ptr + (char *)&g_5f61d0; v12; ptr6 += 4)
        {
            v12 -= 1;
            *((int *)iter) = *((int *)ptr6);
            iter += 4;
        }
        for (v14 = v10 & 3; v14; ptr6 += 1)
        {
            v14 -= 1;
            *((char *)iter) = *((char *)ptr6);
            iter += 1;
        }
        g_5f31bc = v6 + 1;
    }
    v15 = a0;
    do
    {
        if (false)
            break;
    } while (*((char *)v15));
    v16 = ~(4294967295);
    ptr4 = v15 - v16;
    v18 = v16 >> 2;
    for (cur = &v4; v18; ptr4 += 4)
    {
        v18 -= 1;
        *((int *)cur) = *((int *)ptr4);
        cur += 4;
    }
    for (v20 = v16 & 3; v20; ptr4 += 1)
    {
        v20 -= 1;
        *((char *)cur) = *((char *)ptr4);
        cur += 1;
    }
    v21 = sub_498480(&v4, *((int *)&g_4eaed8), g_4eaedc);
    if (v21)
    {
        sub_48bec0(v21 + 16, v5);
        return 1;
    }
    ptr = HeapReAlloc(g_4eba00, HEAP_NONE, *((int *)&g_4eaed8), (g_4eaedc + 1) * 48);
    if (!ptr)
        sub_4031d0(0);
    *((void* *)&g_4eaed8) = ptr;
    v23 = g_4eaedc * 16;
    g_4eaedc = g_4eaedc + 1;
    v24 = v23 * 3 + *((int *)&g_4eaed8);
    v25 = 12;
    for (ptr3 = v24; v25; ptr3 += 4)
    {
        v25 -= 1;
        *((unsigned int *)ptr3) = 0;
    }
    do
    {
        if (false)
            break;
    } while (*((char *)a0));
    v27 = ~(4294967295);
    ptr5 = a0 - v27;
    l = v27 >> 2;
    v30 = v24;
    while (l)
    {
        node = v30;
        if (!l)
            break;
        l -= 1;
        *((int *)node) = *((int *)ptr5);
        v30 = node + 4;
        ptr5 += 4;
        break;
    }
    for (v32 = v27 & 3; v32; ptr5 += 1)
    {
        v32 -= 1;
        *((char *)node) = *((char *)ptr5);
        node += 1;
    }
    sub_48bec0(v24 + 16);
    sub_497960(*((int *)&g_4eaed8), g_4eaedc, 48, sub_48c460);
    return 1;
}
