// sound_4787f0 @ 0x4787f0 size=262
extern unsigned int g_4dde38;
extern char g_5773c0;
extern char g_5773c4;
extern unsigned int g_5773c8[4];
extern unsigned int g_577498;
extern unsigned int g_57749c;
extern unsigned int g_5774a0;

int sub_4787f0(int a0)
{
    int v1;  // ebx
    int v2;  // edi
    int v3;  // eax
    int v4;  // eax
    char v0;  // [bp-0x10]

    if (!g_4dde38)
        return v4;
    v1 = a0 + 1;
    if (a0 < 15)
        v1 = 15;
    v2 = sub_478590();
    if (v2 < 2)
    {
        return v2;
    }
    else if (v2 <= 4)
    {
        v3 = sub_478700(&v0);
        if (a0 < *((int *)&g_5773c0))
        {
            return v3;
        }
        else if (a0 > *((int *)&g_5773c4))
        {
            return v3;
        }
        else if (v2 == 3)
        {
            sub_478450();
            return sub_478470(g_5773c8[a0 + -1 * *((int *)&g_5773c0)], g_5773c8[v1 + -1 * *((int *)&g_5773c0)]);
        }
        else if (v2 != 4)
        {
            return sub_478470(g_5773c8[a0 + -1 * *((int *)&g_5773c0)], g_5773c8[v1 + -1 * *((int *)&g_5773c0)]);
        }
        else
        {
            sub_478470(g_5773c8[a0 + -1 * *((int *)&g_5773c0)], g_5773c8[v1 + -1 * *((int *)&g_5773c0)]);
            g_577498 = a0;
            g_57749c = 0;
            g_5774a0 = 0;
            return 0;
        }
    }
    else
    {
        return v2;
    }
}
