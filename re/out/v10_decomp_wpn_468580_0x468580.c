// wpn_468580 @ 0x468580 size=65
unsigned int sub_468580(int a0, int a1, int a2)
{
    int *ptr;  // eax
    int v0;  // [bp-0x4]

    if (!a1)
    {
        ptr = sub_423fc0(v0);
        if (!ptr)
            return 0;
        a1 = *(ptr);
        if (!*(ptr))
            return 0;
    }
    if (!a0)
        return 0;
    return sub_467260(a0, a1, a2, 0);
}
