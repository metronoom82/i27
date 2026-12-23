// sound_mci_4783e0 @ 0x4783e0 size=44
extern unsigned int g_4dde30;

unsigned int sub_4783e0(void)
{
    unsigned int v0;  // [bp-0x4]

    mciSendCommandA(g_4dde30, 2052, NULL, &v0);
    g_4dde30 = 4294967295;
    return 0;
}
