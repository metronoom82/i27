// ai_408c40 @ 0x408c40 size=170
typedef struct struct_2 {
    char padding_0[112];
    struct struct_1 *field_70;
} struct_2;

typedef struct struct_0 {
    char padding_0[42772];
    unsigned int field_a714;
    int field_a718;
    int field_a71c;
    char field_a720;
    char padding_a721[23];
    char field_a738;
    char padding_a739[31];
    char field_a758;
} struct_0;

typedef struct struct_1 {
    char padding_0[264];
    struct struct_0 *field_108;
} struct_1;

struct_2 * sub_408c40(struct_2 *index)
{
    struct_0 *ptr;  // edi
    int v1;  // esi
    unsigned int v2;  // ebp
    unsigned int v3;  // ebx
    struct_2 *v4;  // eax

    ptr = index->field_70->field_108;
    if (!ptr->field_a714)
        return index;
    if (sub_454f80(index, (struct struct_0 *)&ptr->field_a718) != 1)
    {
        ptr->field_a718 = 0;
    }
    else
    {
        v1 = 0;
        if (ptr->field_a718 > 0)
        {
            v2 = &ptr->field_a71c;
            v3 = &ptr->field_a738;
            do
            {
                if (sub_455080(*((int *)v2), v3) != 1)
                    sub_402c80();
            } while ((v2 += 4, v3 += 32, v1 = (int)(v1 + 1), ptr->field_a718 > v1));
        }
    }
    v4 = sub_4089d0(index, ptr);
    ptr->field_a714 = 0;
    return v4;
}
