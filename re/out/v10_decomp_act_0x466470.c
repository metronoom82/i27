// act_0x466470 @ 0x466470 size=123
extern int g_4dc4d8;
extern unsigned short g_4dc4dc;

void sub_466470(unsigned short a0, void* a1)
{
    int len;  // edx
    void* iter;  // esi
    void* v8;  // edi
    unsigned int v9;  // ecx
    void* cur;  // edi
    unsigned int v11;  // ecx
    unsigned int v12;  // ecx
    int v13;  // edx
    int v0;  // [bp-0x74]
    int v1;  // [bp-0x70]
    int v2;  // [bp-0x6c]
    unsigned short v3[4];  // [bp-0x68]
    unsigned int v4;  // [bp-0x60]
    char v5;  // [bp-0x5c]

    sub_450e70(v0, v1, v2);
    [D] PutI(72:F64x8)[t4,0] = t5()
    [D] PutI(136:I8x8)[t4,0] = 0x01()
    [D] PutI(136:I8x8)[t4,0] = 0x00()
    len = _INSERT(0, 0, a0);
    if (!(unsigned short)len)
        len = _INSERT(0, 0, sub_464b40());
    iter = a1;
    v3 = 18499;
    v8 = iter;
    do
    {
        if (false)
            break;
    } while (*((char *)v8));
    v9 = ~(4294967295);
    cur = &v5;
    v4 = v9;
    for (v11 = v9 >> 2; v11; iter += 4)
    {
        v11 -= 1;
        *((int *)cur) = *((int *)iter);
        cur += 4;
    }
    for (v12 = v9 & 3; v12; iter += 1)
    {
        v12 -= 1;
        *((char *)cur) = *((char *)iter);
        cur += 1;
    }
    v13 = _INSERT(len, 0, g_4dc4dc);
    dpSend(g_4dc4d8, v13, len, 1, &v3, v4 + 12);
    return;
}
