// act_0x409770 @ 0x409770 size=160
typedef struct struct_1 {
    int field_0;
} struct_1;

typedef struct struct_0 {
    char padding_0[16];
    unsigned int field_10;
} struct_0;

extern struct_1 *g_4edd30;
extern int g_505464;
extern int g_505480;

unsigned int sub_409770(struct_0 *ptr)
{
    int *v3;  // ebx
    unsigned int v4;  // esi
    struct_1 **v5;  // ebp
    struct_1 **v6;  // ebp
    struct_1 **v7;  // ebp
    struct_1 **v0;  // [bp-0xc]
    unsigned int v1;  // [bp-0x8]
    unsigned int v2;  // [bp-0x4]

    v3 = &g_505464;
    v1 = 1;
    v0 = &g_4edd30;
    v2 = (ptr->field_10 & 0x70000) >> 16;
    do
    {
        if (v2 != v1)
        {
            v4 = 0;
            if (*(v3) > 0)
            {
                v5 = v0;
                do
                {
                    v6 = v5;
                    if (!((char)*((int *)(sub_42d5e0(*(v6)->field_0) + 1108)) & 32))
                        return 0;
                } while ((v7 = v6 + 4, v4 += 1, v5 = v6 + 4, *(v3) > v4));
            }
        }
    } while ((v3 += 4, v0 += 0x100, v1 += 1, v3 < &g_505480));
    return 1;
}
