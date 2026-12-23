// act_0x40b550 @ 0x40b550 size=175
typedef struct struct_0 {
    char padding_0[42780];
    int field_a71c;
} struct_0;

unsigned int sub_40b550(int a0, unsigned int *a1, unsigned int a2)
{
    int v7;  // edi
    struct_0 *v8;  // ebx
    struct_0 *v9;  // ebp
    int v0;  // [bp-0x68]
    int v1;  // [bp-0x64]
    int v2;  // [bp-0x60]
    int v3;  // [bp-0x5c]
    char v4;  // [bp-0x58]
    unsigned int v5;  // [bp-0x14]
    unsigned int v6;  // [bp-0x8]

    if (!sub_42e570(a0, v0, v1, v2, v3))
    {
        sub_407470("ammoLesser called for nonVehicle");
        return 0;
    }
    v7 = 0;
    v8 = sub_42d380(sub_42d5e0(a0));
    if (*((int *)&v8->padding_0[42776]) <= 0)
    {
        sub_407470("FSM - Could not find matching hard point in ammoLesser");
        return 0;
    }
    v9 = &v8->field_a71c;
    while (true)
    {
        sub_4551d0(*((int *)&v9->padding_0[0]), &v4);
        if (*(a1) == v6)
            return 0 + (v5 < *((int *)a2));
        v9 = &v9->padding_0[4];
        v7 += 1;
        if (*((int *)&v8->padding_0[42776]) <= v7)
        {
            sub_407470("FSM - Could not find matching hard point in ammoLesser");
            return 0;
        }
    }
}
