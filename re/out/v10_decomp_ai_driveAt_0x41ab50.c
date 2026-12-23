// ai_driveAt @ 0x41ab50 size=160
int sub_41ab50(int a0)
{
    unsigned int ptr[278];  // ebp
    unsigned int p[278];  // edi
    unsigned int addr[278];  // esi
    int v0;  // [bp-0x18]
    int v1;  // [bp-0x14]
    int v2;  // [bp-0x10]
    int v3;  // [bp-0xc]
    char v4;  // [bp-0x8]
    char v5;  // [bp-0x4]

    ptr = sub_42d5e0(a0, v0, v1, v2, v3);
    if (!((char)ptr[277] & 32))
    {
        p = &ptr[56];
        addr = &ptr[57];
        if (!sub_41a820(sub_42d380(ptr), addr, p, &ptr[60], &ptr[58], &v4, &v5))
        {
            addr[0] = 0;
            p[0] = 0;
            ptr[60] = 0;
            ptr[58] = 0x3f800000;
            return sub_42d500(a0, 3);
        }
    }
    return sub_409bc0(a0);
}
