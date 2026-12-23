// act_0x480720_62 @ 0x480720 size=110
extern char g_4db008;
extern unsigned short g_4defc8;
extern unsigned int g_4df010;
extern unsigned int g_4df014;

int sub_480720(void)
{
    int v1;  // eax
    unsigned int v2;  // eax

    g_4df014 = 1;
    if ((g_4db008 & 62))
    {
        g_4df010 = 0;
        return g_4df010;
    }
    if (!g_4defc8)
        return g_4df010;
    v1 = _INSERT(0, 0, g_4defc8);
    v2 = (short)sub_4806a0(v1);
    if (v2 == 32)
    {
        g_4df010 = 1;
    }
    else if (v2 == 44)
    {
        sub_44fc00();
    }
    sub_4812b0();
    g_4defc8 = 0;
    return g_4df010;
}
