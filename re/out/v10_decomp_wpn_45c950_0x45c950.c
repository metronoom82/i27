// wpn_45c950 @ 0x45c950 size=479
typedef struct struct_1 {
    char padding_0[112];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_0 {
    char padding_0[12];
    int field_c;
} struct_0;

extern unsigned int g_5e1a40;
extern unsigned int g_5e1aa8[4];
extern unsigned int g_5e1aac[4];
extern char g_5e1ab0;
extern unsigned int g_5e1ac0[4];
extern unsigned int g_5e1ac4[4];
extern char g_5e1ac8;
extern unsigned int g_5e1ad8[4];
extern unsigned int g_5e1adc[4];
extern char g_5e1ae0;
extern unsigned int g_5e1af0[4];
extern unsigned int g_5e1af4[4];
extern char g_5e1af8;
extern unsigned int g_5e29e0;

int sub_45c950(struct_1 *p, int *a1, int a2, int a3)
{
    unsigned int *v0;  // edx
    unsigned int v1;  // esi
    struct_0 *ptr;  // ecx
    int v3;  // eax
    int v4;  // edx
    int v5;  // edx
    int v6;  // edx
    int v7;  // edx
    unsigned int v8;  // esi

    v0 = &g_5e1a40;
    v1 = 0;
    ptr = p->field_70;
    do
    {
        if (*(v0) == *((int *)&ptr->padding_0[0]))
            goto LABEL_45c97c;
    } while ((v0 += 200, v1 += 1, v0 < &g_5e29e0));
    v1 = 4294967295;
LABEL_45c97c:
    if (a3 != -1)
    {
        v3 = a3 - 1;
        switch (v3)
        {
        case 0: case 3: case 7: case 8:
            v4 = 0;
            if (ptr)
            {
                v4 = ptr->field_c;
                break;
            }
            v3 = sub_4540d0(g_5e1ac0[50 * v1], g_5e1ac4[50 * v1], v4, *(a1), a1[1], a1[2], a2);
            if (v3)
                return sub_468640(&(&g_5e1ac8)[200 * v1], v3, 0);
            break;
        case 1: case 11:
            v5 = 0;
            if (ptr)
                v5 = ptr->field_c;
            v3 = sub_4540d0(g_5e1ad8[50 * v1], g_5e1adc[50 * v1], v5, *(a1), a1[1], a1[2], a2);
            if (v3)
                return sub_468640(&(&g_5e1ae0)[200 * v1], v3, 0);
            break;
        case 2: case 10:
            v6 = 0;
            if (ptr)
                v6 = ptr->field_c;
            v3 = sub_4540d0(g_5e1af0[50 * v1], g_5e1af4[50 * v1], v6, *(a1), a1[1], a1[2], a2);
            if (v3)
                return sub_468640(&(&g_5e1af8)[200 * v1], v3, 0);
            break;
        default:
LABEL_45cb2c:
            return v3;
        }
    }
    else
    {
        v7 = 0;
        if (ptr)
            v7 = ptr->field_c;
        v8 = v1 * 200;
        v3 = sub_4540d0(*((int *)(v8 + (char *)&g_5e1aa8[0])), *((int *)(v8 + (char *)&g_5e1aac[0])), v7, *(a1), a1[1], a1[2], 0);
        if (v3)
        {
            v3 = sub_468640(&(&g_5e1ab0)[v8], v3, 0);
            goto LABEL_45cb2c;
        }
    }
}
