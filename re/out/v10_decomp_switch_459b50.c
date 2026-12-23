// switch_459b50 @ 0x459b50 size=412
typedef struct struct_1 {
    char padding_0[112];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    unsigned int field_0;
    char padding_4[8];
    int field_c;
} struct_0;


unsigned int sub_459b50(struct_1 *ptr, int a1)
{
    unsigned int v0;  // ebx
    struct_0 *v1;  // edi

    v0 = 1;
    v1 = ptr->field_70;
    switch (v1->field_0)
    {
    case 1: case 6: case 18:
        return sub_4609d0(ptr, a1);
    case 2:
        v0 = sub_45f8b0(ptr, a1);
        if (!v0 && sub_42e620(v1->field_c))
        {
            sub_45c8f0(ptr);
            return 0;
        }
    case 3:
        v0 = sub_460480(ptr, a1);
        if (!v0 && sub_42e620(v1->field_c))
        {
            sub_45c8f0(ptr);
            return 0;
        }
    case 4: case 7:
        v0 = sub_460f40(ptr, a1);
        if (!v0 && sub_42e620(v1->field_c))
        {
            sub_45c8f0(ptr);
            return 0;
        }
    case 5:
        v0 = sub_461340(ptr, a1);
        if (!v0 && sub_42e620(v1->field_c))
        {
            sub_45c8f0(ptr);
            return 0;
        }
    case 8:
        v0 = sub_45fce0(ptr, a1);
        if (!v0 && sub_42e620(v1->field_c))
        {
            sub_45c8f0(ptr);
            return 0;
        }
    case 12:
        return sub_45f100(ptr, a1);
    case 14: case 15: case 16: case 19:
        return sub_45e720(ptr, a1);
    case 17:
        v0 = sub_45f260(ptr, a1);
        goto LABEL_459ce6;
    default:
LABEL_459ce6:
        return v0;
    }
}
