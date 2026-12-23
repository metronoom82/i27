// heli_height_set @ 0x4328f0
typedef struct struct_1 {
    char padding_0[1108];
    unsigned int field_454;
    char padding_458[176];
    struct struct_0 *field_508;
} struct_1;

typedef struct struct_4 {
    char padding_0[112];
    struct struct_3 *field_70;
} struct_4;

typedef struct struct_3 {
    char padding_0[1108];
    unsigned int field_454;
    char padding_458[176];
    struct struct_2 *field_508;
} struct_3;

typedef struct struct_0 {
    char padding_0[20];
    unsigned int field_14;
} struct_0;

typedef struct struct_2 {
    char padding_0[20];
    int field_14;
} struct_2;

struct_1 * sub_4328f0(struct_4 *ptr, int a1)
{
    struct_3 *p;  // eax

    p = ptr->field_70;
    p->field_508->field_14 = a1;
    if (a1 > 0)
        p->field_454 = p->field_454 & 4294967167;
    return p;
}
