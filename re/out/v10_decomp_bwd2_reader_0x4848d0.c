// bwd2_reader @ 0x4848d0 size=176
extern char g_564552;

int sub_4848d0(int a0, int a1)
{
    int v4;  // esi
    int v0;  // [bp-0x1c]
    int v1;  // [bp-0x18]
    char v2[8];  // [bp-0x14]
    unsigned int v3;  // [bp-0xc]

    strncpy(&v2, "BWD2", 4);
    v3 = &g_564552;
    v4 = sub_4965a0(a0, "wb", v0, v1, v2, 8, &g_564552, 12, a1);
    if (!v4)
    {
        sub_407470("Can't open %s for writing", a0);
        return 0;
    }
    else if (sub_496e90(&v2, 1, 8, v4) != 8)
    {
        sub_407470("Error writing %s", a0);
        sub_4963b0(v4);
        return 0;
    }
    else if (sub_496e90(&v3, 1, 12, v4) == 12)
    {
        return v4;
    }
    else
    {
        sub_407470("Error writing %s", a0);
        sub_4963b0(v4);
        return 0;
    }
}
