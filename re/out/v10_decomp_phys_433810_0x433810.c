// phys_433810 @ 0x433810 size=293
typedef struct struct_1 {
    char padding_0[108];
    unsigned int field_6c;
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    void* field_0;
    void* field_4;
    struct struct_1 *field_8;
    unsigned int field_c;
} struct_0;

typedef struct struct_4 {
    char padding_0[112];
    struct struct_5 *field_70;
} struct_4;

typedef struct struct_5 {
    char padding_0[1024];
    struct struct_3 *field_400;
    struct struct_3 *field_404;
} struct_5;

typedef struct struct_3 {
    char padding_0[108];
    unsigned int field_6c;
    struct struct_2 *field_70;
} struct_3;

typedef struct struct_2 {
    void* field_0;
    void* field_4;
    struct struct_3 *field_8;
    unsigned int field_c;
} struct_2;

void* sub_433810(struct_1 *ptr3)
{
    struct_0 *ptr;  // ebx
    struct_4 *ptr4;  // ebp
    void* v6;  // eax
    struct struct_3 *addr[258];  // esi
    unsigned int v8;  // eax
    void* p;  // esi
    void* v10;  // eax
    void* v11;  // ebp
    int v0;  // [bp-0x10]
    int v1;  // [bp-0xc]
    int v2;  // [bp-0x8]
    int v3;  // [bp-0x4]

    ptr = ptr3->field_70;
    ptr->field_8 = ptr3;
    ptr4 = sub_42e6b0(ptr3, v0, v1, v2, v3);
    v6 = sub_42e570(ptr4);
    if (!v6)
        return v6;
    addr = ptr4->field_70;
    v8 = sub_423fc0();
    if (v8 && *((int *)v8) == ptr4)
        ptr->field_4 = 0x1;
    if (ptr3->field_6c == 32)
    {
        addr[0x100] = ptr3;
        ptr->field_c = 1;
        sub_433e40(1, ptr3, ptr4);
    }
    if (ptr3->field_6c == 33)
    {
        addr[257] = ptr3;
        ptr->field_c = 2;
        sub_433e40(2, ptr3, ptr4);
    }
    if (ptr->field_4 != 0x1)
        return ptr->field_4;
    p = sub_44e380(28);
    if (!p)
    {
        ptr->field_0 = NULL;
        return p;
    }
    memset(p + 4, 0, 16);
    sub_450f40();
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        *((int *)&p[20]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        *((unsigned int *)&p[20]) = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    *((unsigned int *)p) = 0;
    v10 = sub_482ea0();
    v11 = v10;
    if (v11)
    {
        v10 = _INSERT(v10, 0, *((char *)v11));
        if (*((char *)v11))
        {
            sub_47e8b0(ptr3, v11, sub_433d10, p);
            sub_47c200(ptr3, v11, 1, 0, 0);
            v10 = sub_47c200(ptr3, v11, 0, 0, 1);
        }
    }
    ptr->field_0 = p;
    return v10;
}
