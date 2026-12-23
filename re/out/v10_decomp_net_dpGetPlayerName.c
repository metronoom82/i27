// net_dpGetPlayerName @ 0x464eb0 (v1.0 build, image base 0x400000)
extern int g_4dc4d8;
extern char g_4dc4dc;
extern unsigned short g_575c00;
extern unsigned short g_575c3e[4];
extern unsigned int g_575c40[4];
extern unsigned short g_576080;

int sub_464eb0(unsigned short a0)
{
    int iter;  // edx
    unsigned short *v3;  // eax
    int v11;  // edx
    unsigned int v12;  // ecx
    unsigned int *cur;  // edi
    int v5;  // eax
    int v6;  // eax
    unsigned int index;  // eax
    unsigned int ptr;  // esi
    int v9;  // edi
    unsigned short *v10;  // ecx
    unsigned int v0;  // [bp-0x60]
    char v1[80];  // [bp-0x50]

    iter = 0;
    v3 = &g_575c00;
    do
    {
    } while (*(v3) != *((short *)&g_4dc4dc) && (v3 += 72, iter = (int)(iter + 1), v3 < &g_576080));
    v5 = -1;
    if (iter != 16)
        v5 = iter;
    v6 = v5;
    if (v6 == -1)
        return v6;
    index = v6 * 8;
    *((unsigned short *)(9 * index + (char *)&g_575c3e[0])) = *((short *)(9 * index + (char *)&g_575c3e[0])) + 1;
    ptr = index * 9;
    v9 = *((int *)(ptr + (char *)&g_575c40[0]));
    if (a0)
    {
        iter = 0;
        v10 = &g_575c00;
        do
        {
        } while (*(v10) != a0 && (v10 += 72, iter = (int)(iter + 1), v10 < &g_576080));
    }
    else
    {
        v9 -= 500;
    }
    if (v9 <= 0)
        v9 = 0;
    v11 = _INSERT(iter, 0, *((short *)&g_4dc4dc));
    v12 = 6;
    v0 = 80;
    *((int *)(ptr + (char *)&g_575c40[0])) = v9;
    for (cur = &v1; v12; cur += 1)
    {
        v12 -= 1;
        *(cur) = 0;
    }
    return dpGetPlayerName(g_4dc4d8, v11, &v1);
}
