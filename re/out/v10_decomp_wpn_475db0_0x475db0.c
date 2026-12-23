// wpn_475db0 @ 0x475db0 size=168
int sub_475db0(int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    int v4;  // edi
    int v5;  // esi
    int v6;  // ebx
    unsigned int *i;  // eax
    char cur[4];  // edi
    unsigned int v9;  // ecx
    int v0;  // [bp-0xb0]
    char v2;  // [bp-0x84]
    char v3;  // [bp-0x40]

    i = sub_452910(&v3, v4, v5, v6);
    cur = &v2;
    for (v9 = 16; v9; i += 1)
    {
        v9 -= 1;
        *((unsigned int *)&cur[0]) = *(i);
        cur += 1;
    }
    sub_452740(&vvar_24{r20|4b}, a0, 1, &v2);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t3,0] = t6()
        [D] PutI(136:I8x8)[t3,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    else
    {
        [D] PutI(72:F64x8)[t1,0] = t2()
        [D] PutI(136:I8x8)[t1,0] = 0x01()
    }
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        [D] PutI(136:I8x8)[t5,0] = 0x00()
    else
        [D] PutI(136:I8x8)[t5,0] = 0x00()
    v0 = a0;
    return sub_476020();
}
