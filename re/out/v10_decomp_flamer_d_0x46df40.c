// flamer_d @ 0x46df40 (v1.0 build)
unsigned int sub_46df40(int *ptr)
{
    int v0;  // [bp-0x4]

    sub_43a400(ptr[1], v0);
    if (ptr[3])
        sub_41f4b0(ptr[3], "flamer");
    sub_41f6f0(ptr[1], "flamer");
    sub_41f6f0(ptr[2], "flamer");
    ptr[1] = 0;
    ptr[2] = 0;
    ptr[3] = 0;
    memset(ptr + 5, 0, 12);
    memset(ptr + 10, 0, 16);
    return 0;
}
