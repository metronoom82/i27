// zfs_48cc40 @ 0x48cc40 size=87
extern int g_4eaed8;
extern int g_4eaedc;

int sub_48cc40(void)
{
    void* v4;  // edi
    unsigned int v5;  // ecx
    void* iter;  // edi
    unsigned int v7;  // ecx
    void* cur;  // edi
    unsigned int v9;  // ecx
    unsigned int v0;  // [bp-0x40]
    unsigned int v1;  // [bp-0x3c]
    char v2;  // [bp-0x30]

    do
    {
        if (false)
            break;
    } while (*((char *)v4));
    v5 = ~(4294967295);
    iter = v4 - v5;
    v7 = v5 >> 2;
    for (cur = &v2; v7; iter += 4)
    {
        v7 -= 1;
        *((int *)cur) = *((int *)iter);
        cur += 4;
    }
    v1 = sub_48c460;
    v9 = v5 & 3;
    for (v0 = 48; v9; iter += 1)
    {
        v9 -= 1;
        *((char *)cur) = *((char *)iter);
        cur += 1;
    }
    sub_498480(&v2, g_4eaed8, g_4eaedc);
    return;
}
