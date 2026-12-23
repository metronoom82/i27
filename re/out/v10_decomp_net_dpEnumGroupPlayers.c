// net_dpEnumGroupPlayers @ 0x464010 (v1.0 build, image base 0x400000)
extern unsigned int g_4dc4d8;
extern unsigned short g_575bf0;
extern unsigned short g_575bf4;
extern unsigned int g_575bf8;
extern unsigned int g_575bfc;
extern unsigned int g_575c00;
extern unsigned int g_576080;

void sub_464010(void)
{
    unsigned int cur;  // eax
    int v6;  // ecx, Other Possible Types: unsigned int
    unsigned int v7;  // ebx
    unsigned int j;  // ebx
    unsigned int v9;  // ebx
    unsigned int v10;  // eax
    int v11;  // eax
    char v0;  // [bp-0x208]
    char v1[2];  // [bp-0x206]
    unsigned int v2;  // [bp-0x204]
    char v3[512];  // [bp-0x200]

    cur = &g_575c00;
    g_575bf8 = 0;
    do
    {
        *((unsigned short *)cur) = 0;
        cur += 72;
    } while (cur < &g_576080);
    g_575bf4 = 0;
    g_575bf0 = 0;
    g_575bfc = 0;
    dpEnumGroups(g_4dc4d8, 0, sub_4651e0, 0, 0);
    v2 = 0x200;
    sub_496230(0);
    v6 = g_4dc4d8;
    if (!g_575bf0)
    {
        do
        {
            v7 = 3;
            do
            {
                j = v7;
                v2 = 0x200;
                dpReceive(v6, &v0, &v1, 0, &v3, &v2);
                v6 = g_4dc4d8;
                v9 = j - 1;
                v7 = v9;
            } while (j != 1);
            sub_496230(0);
            dpEnumGroups(g_4dc4d8, 0, sub_4651e0, 0, 0);
            v6 = g_4dc4d8;
        } while (!g_575bf0);
    }
    v10 = dpEnumPlayers(v6, 0, sub_465200, 0, 0);
    v11 = _INSERT(v10, 0, g_575bf0);
    dpEnumGroupPlayers(g_4dc4d8, v11, 0, sub_4652a0, 0, 1000);
    return;
}
