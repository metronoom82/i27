// ai_409b80 @ 0x409b80 size=49
extern unsigned int g_505490;

unsigned int sub_409b80(unsigned int a0)
{
    unsigned int *v0;  // eax

    if (sub_461900())
        return 0;
    v0 = sub_423fc0();
    if (!v0)
    {
        return 0;
    }
    else if (*(v0) == a0)
    {
        return -(-(g_505490 < 1));
    }
    else
    {
        return 0;
    }
}
