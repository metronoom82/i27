// wpn_45ced0 @ 0x45ced0 size=243
typedef struct struct_1 {
    char padding_0[112];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    unsigned int field_0;
    char padding_4[64];
    unsigned int field_44;
} struct_0;

extern unsigned int g_5e1a40;
extern unsigned int g_5e1aa0[4];
extern unsigned int g_5e29e0;

unsigned int * sub_45ced0(unsigned int *a0, struct_1 *p)
{
    unsigned int v5;  // ecx
    unsigned int *iter;  // edi
    unsigned int v15;  // ecx
    unsigned int *cur;  // edi
    char k[4];  // esi
    unsigned int v18;  // ecx
    struct_0 *ptr;  // esi
    unsigned int v8;  // edx
    unsigned int v9;  // ecx
    unsigned int v10;  // edi
    int v11;  // ecx
    unsigned int v12;  // eax
    int idx;  // ecx
    char j[4];  // esi
    unsigned int v0;  // [bp-0x1c]
    int <0x45ced0[is_4]|Stack bp-0x14, 1 B>;  // [bp-0x14]
    unsigned int flag;  // [bp-0x14]
    unsigned int choice;  // [bp-0x10]
    unsigned int flag2;  // [bp-0xc]
    unsigned int flag3;  // [bp-0x8]

    v5 = 7;
    for (iter = &v0; v5; iter += 1)
    {
        v5 -= 1;
        *(iter) = 0;
    }
    ptr = p->field_70;
    if (ptr)
    {
        v8 = 0;
        v9 = &g_5e1a40;
        do
        {
            if (*((int *)v9) == ptr->field_0)
                goto LABEL_45cf16;
        } while ((v9 += 200, v8 += 1, v9 < &g_5e29e0));
        v8 = 4294967295;
LABEL_45cf16:
        v10 = 0;
        v11 = 0;
        *((unsigned short *)&(&v0)[1]) = g_5e1aa0[50 * v8];
        v12 = ptr->field_44;
        do
        {
            if ((1 << ((char)v11 & 31) & *(&(&v0)[1]) & 65535))
                v10 += 1;
        } while ((v11 = (int)(v11 + 1), v11 < 4));
        if (v10 > 1)
            v12 = ptr->field_44 / v10;
        idx = 0;
        do
        {
            (&<0x45ced0[is_4]|Stack bp-0x14, 1 B>)[idx] = 0;
            if ((*(&(&v0)[1]) & 65535 & 1 << ((char)idx & 31)))
                (&<0x45ced0[is_4]|Stack bp-0x14, 1 B>)[idx] = v12;
        } while ((idx = (int)(idx + 1), idx < 4));
        j = &v0;
        v15 = 7;
        for (cur = a0; v15; j += 1)
        {
            v15 -= 1;
            *((char [4])cur) = *(j);
            cur += 1;
        }
        return a0;
    }
    else
    {
        *((unsigned short *)&(&v0)[1]) = 0;
        k = &v0;
        flag = 0;
        choice = 0;
        flag2 = 0;
        flag3 = 0;
        v18 = 7;
        for (cur = a0; v18; k += 1)
        {
            v18 -= 1;
            *((char [4])cur) = *(k);
            cur += 1;
        }
        return a0;
    }
}
