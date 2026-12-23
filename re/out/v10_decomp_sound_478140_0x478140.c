// sound_478140 @ 0x478140 size=178
extern void g_4dde28;
extern int g_5e2e60;

int sub_478140(void* a0)
{
    void* v8;  // ebx
    unsigned int v9;  // ecx
    void* cur;  // edi
    unsigned int v19;  // ecx
    void* node;  // edi
    unsigned int v11;  // edx
    void* iter;  // edi
    unsigned int v13;  // ecx
    unsigned int v14;  // ecx
    unsigned int v15;  // ecx
    void* ptr3;  // edi
    unsigned int v17;  // ecx
    int v0;  // [bp-0x220]
    int v1;  // [bp-0x21c]
    int v2;  // [bp-0x218]
    char v3;  // [bp-0x214]
    char v5;  // [bp-0x211]
    char v6;  // [bp-0x200]
    char v7;  // [bp-0x100]

    v8 = a0;
    sub_495fe0(v8, &v3, &v6, &v5 + 1, &v7, v0, v1, v2);
    do
    {
        if (false)
            break;
    } while (g_4dde28);
    v9 = ~(4294967295);
    node = 5103144 + -1 * v9;
    v11 = v9;
    do
    {
        if (false)
            break;
    } while (*(&(&v5)[1]));
    iter = &v5;
    for (v13 = v11 >> 2; v13; node += 4)
    {
        v13 -= 1;
        *((int *)iter) = *((int *)node);
        iter += 4;
    }
    for (v14 = v11 & 3; v14; node += 1)
    {
        v14 -= 1;
        *((char *)iter) = *((char *)node);
        iter += 1;
    }
    if (sub_4928c0(&v5 + 1))
        return sub_492580(&g_5e2e60, &v5 + 1);
    do
    {
        if (false)
            break;
    } while (*((char *)v8));
    v15 = ~(4294967295);
    ptr3 = v8 - v15;
    v17 = v15 >> 2;
    for (cur = &v5 + 1; v17; ptr3 += 4)
    {
        v17 -= 1;
        *((int *)cur) = *((int *)ptr3);
        cur += 4;
    }
    for (v19 = v15 & 3; v19; ptr3 += 1)
    {
        v19 -= 1;
        *((char *)cur) = *((char *)ptr3);
        cur += 1;
    }
    return sub_492580(&g_5e2e60, &v5 + 1);
}
