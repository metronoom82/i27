// ai_driveControl @ 0x41a900 size=403
unsigned int sub_41a900(int a0, int *addr, int *ptr3, int *ptr4, int *ptr5, int *ptr6, int *ptr7)
{
    unsigned int ptr8[10677];  // eax
    unsigned int p[10677];  // edi
    int v14;  // eax
    unsigned int v15;  // eax
    unsigned int v16;  // eax
    int v6;  // eax
    unsigned int ptr[10677];  // ebx
    unsigned int idx;  // ecx
    int v9;  // eax
    unsigned int v10;  // ecx
    int flag;  // eax
    unsigned int v12;  // ecx
    int v13;  // eax
    int v0;  // [bp-0x10]
    int v1;  // [bp-0xc]
    int v2;  // [bp-0x8]
    int choice;  // [bp-0x4]

    ptr8 = sub_42d380(sub_42d5e0(a0, v0, v1, v2));
    p = &ptr8[10074];
    v6 = *(addr);
    if (v6 >= -100 && v6 <= 100)
    {
        ptr = &p[601];
        choice = v6;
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
        idx = ptr[0] * 3;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            p[2 * idx] = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t9,0] = 0x00()
        }
        else
        {
            p[2 * idx] = nan;
            [D] PutI(136:I8x8)[t9,0] = 0x00()
        }
    }
    else
    {
        ptr = &p[601];
        sub_407470("FSM enqueue braccel %d illigal value\n", v6);
        p[6 * ptr[0]] = 0;
    }
    v9 = *(ptr3);
    if (v9 >= -100 && v9 <= 100)
    {
        choice = v9;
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
        v10 = ptr[0] * 3;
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
        {
            p[1 + 2 * v10] = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t10,0] = 0x00()
        }
        else
        {
            p[1 + 2 * v10] = nan;
            [D] PutI(136:I8x8)[t10,0] = 0x00()
        }
    }
    else
    {
        sub_407470("FSM enqueue steer %d illigal value\n", v9);
        p[1 + 6 * ptr[0]] = 0;
    }
    flag = *(ptr4);
    if (flag && flag != 1)
    {
        sub_407470("FSM enque e_brake %d illiagal value\n", flag);
        p[3 + 6 * ptr[0]] = 0;
    }
    else
    {
        p[3 + 6 * ptr[0]] = flag;
    }
    if (*(ptr5) != -1 && choice != 1)
    {
        sub_407470("FSM enqueue reverse %d illigal value\n", choice);
        p[2 + 6 * ptr[0]] = 0x3f800000;
    }
    else
    {
        choice = *(ptr5);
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
        v12 = ptr[0] * 3;
        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
        {
            p[2 + 2 * v12] = [D] unsupported_<class 'pyvex.expr.GetI'>();
            [D] PutI(136:I8x8)[t10,0] = 0x00()
        }
        else
        {
            p[2 + 2 * v12] = nan;
            [D] PutI(136:I8x8)[t10,0] = 0x00()
        }
    }
    v13 = *(ptr6);
    if (v13 >= 0 && v13 <= 10)
        p[4 + 6 * ptr[0]] = v13;
    v14 = *(ptr7);
    if (v14 >= 0 && v14 <= 10)
        p[5 + 6 * ptr[0]] = v14;
    v15 = ptr[0] + 1;
    ptr[0] = v15;
    if (v15 == 100)
        ptr[0] = 0;
    v16 = ptr[0];
    if (p[600] == ptr[0])
        v16 = sub_402c80("Enqueue caused queue overflow");
    ptr8[10676] = 0;
    return v16;
}
