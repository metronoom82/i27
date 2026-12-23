// isGroovesFault_0x40af90 @ 0x40af90 (v1.0 build, image base 0x400000)
typedef struct struct_2 {
    char padding_0[112];
    struct struct_1 *field_70;
} struct_2;

typedef struct struct_1 {
    char padding_0[264];
    struct struct_0 *field_108;
} struct_1;

typedef struct struct_0 {
    char padding_0[42720];
    unsigned int field_a6e0;
} struct_0;

int sub_40af90(struct_2 *a0)
{
    if (!a0)
        sub_407470("FSM  - isGroovesFault passed a null object");
    if (!sub_42e570(a0))
        return sub_407470("FSM - isGroovesFault passed a non-vehicle");
    return a0->field_70->field_108->field_a6e0;
}
