// heli_432920 @ 0x432920 size=110
extern unsigned int g_4d5ce8[4];

int sub_432920(int *a0, int idx, unsigned int a2)
{
    unsigned int v0;  // ecx
    int v1;  // eax
    int flag;  // eax

    v0 = a0[258 + g_4d5ce8[idx]];
    if (!v0)
        return idx;
    switch (a2)
    {
    case 0: case 1:
        v1 = 0;
        break;
    case 2:
        v1 = 1;
        break;
    case 3:
        v1 = 2;
        break;
    case 4:
        v1 = 3;
        break;
    default:
        break;
    }
    if (!v0)
        return v1;
    flag = sub_47db20(v0, v1);
    if (flag != 1)
        return flag;
    return sub_4286c0(*(a0));
}
