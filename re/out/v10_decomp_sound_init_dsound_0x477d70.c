// sound_init_dsound @ 0x477d70 size=74
typedef struct struct_2 {
    struct struct_0 *field_0;
} struct_2;

typedef struct struct_0 {
    char padding_0[24];
    struct struct_1 *field_18;
} struct_0;

typedef struct Guid {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    char Data4[8];
} Guid;

typedef struct struct_1 {
    unsigned int field_0;
} struct_1;

unsigned int sub_477d70(unsigned int a0, struct_2 **a1)
{
    unsigned int v1;  // esi
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    if (*(a1))
    {
        return 1;
    }
    else if (DirectSoundCreate(NULL, a1, 0))
    {
        return 0;
    }
    else if (*(a1)->field_0->field_18(*(a1), a0, 3))
    {
        sub_477dc0(a1);
        return 0;
    }
    else
    {
        return 1;
    }
}
