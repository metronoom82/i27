// setHeliHeight_0x40b340 @ 0x40b340 (v1.0 build, image base 0x400000)
typedef struct struct_0 {
    char padding_0[108];
    unsigned int field_6c;
} struct_0;

int sub_40b340(struct_0 *a0, unsigned int a1)
{
    if (a0->field_6c == 9)
    {
        [D] PutI(72:F64x8)[t12,0] = t15()
        [D] PutI(136:I8x8)[t12,0] = 0x01()
        [D] PutI(136:I8x8)[t31,0] = 0x00()
        return sub_4328f0(a0, ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan));
    }
    return sub_407470("FSM - setHeliHeight has been called for something that was not a helicopter");
}
