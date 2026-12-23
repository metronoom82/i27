// act_0x40b110 @ 0x40b110 size=126
typedef struct struct_0 {
    char padding_0[16];
    unsigned int field_10;
} struct_0;

unsigned int sub_40b110(struct_0 *a0)
{
    unsigned int ptr[278];  // eax
    unsigned int v3;  // eax
    unsigned int v4;  // eax
    int v0;  // [bp-0x8]
    int v1;  // [bp-0x4]

    if (sub_42e570(a0, v0, v1))
    {
        ptr = sub_42d5e0(a0);
        if (!((char)ptr[277] & 32))
        {
            v3 = sub_42b790(a0);
            ptr[57] = 0xbf800000;
            return v3;
        }
        return sub_407470("FSM destroy called for a dead car\n");
    }
    else
    {
        v4 = sub_42e5a0(a0);
        if (!v4)
        {
            return v4;
        }
        else if ((*((char *)((void*)&a0->field_10 + 1)) & 2))
        {
            return sub_407470("FSM destroy called for a dead structure\n");
        }
        else
        {
            return sub_430750(a0);
        }
    }
}
