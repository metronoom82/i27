// phys_432ad0 @ 0x432ad0 size=178
unsigned int [40] sub_432ad0(void)
{
    int v5;  // ebx
    unsigned int ptr[40];  // esi
    unsigned int p[40];  // edx
    unsigned int addr[40];  // edx
    unsigned int ptr3[40];  // edx
    int v0;  // [bp-0x14]
    unsigned int flag;  // [bp-0xc]
    unsigned int choice;  // [bp-0x8]
    unsigned int flag2;  // [bp-0x4]

    ptr = sub_41fb80(160, v0, v5);
    if (ptr)
    {
        sub_469b80(ptr);
        p = &ptr[30];
        flag = 0;
        choice = 0;
        flag2 = 0;
        p[0] = flag;
        p[1] = choice;
        p[2] = flag2;
        addr = &ptr[33];
        addr[0] = flag;
        addr[1] = choice;
        addr[2] = flag2;
        ptr3 = &ptr[27];
        ptr3[0] = flag;
        ptr3[1] = choice;
        ptr3[2] = flag2;
        ptr[37] = 0x3f800000;
        ptr[36] = 1;
        ptr[38] = 400;
        ptr[39] = 400;
        return ptr;
    }
    return NULL;
}
