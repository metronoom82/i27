// cam_popcam @ 0x452d60 size=45
extern unsigned int g_4db348;
extern unsigned int g_4db34c;
extern unsigned int g_4db350;

unsigned int sub_452d60(void)
{
    if (!sub_4032d0())
        sub_407470("Fsm error: Camera Stack 0verfow");
    g_4db350 = sub_452d60;
    g_4db348 = 0;
    g_4db34c = 0;
    return 0;
}
