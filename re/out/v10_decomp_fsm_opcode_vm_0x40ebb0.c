// fsm_opcode_vm @ 0x40ebb0 (v1.0 build)
typedef struct struct_2 {
    unsigned int field_0;
    void* field_4;
    char field_8;
} struct_2;

extern char g_4a8454;
extern unsigned int g_5054ac;

unsigned int sub_40ebb0(void* ptr, unsigned int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    unsigned int v2;  // ecx
    void* cur;  // edi
    void* v12;  // ecx
    void* addr;  // eax
    struct_2 *v14;  // edx
    unsigned int v15;  // edx
    void* v16;  // eax
    unsigned int v17;  // edx
    void* v18;  // ecx
    int v4;  // esi
    struct_2 *p;  // ecx
    struct_2 *v6;  // edx
    struct_2 *v7;  // eax
    struct_2 *v8;  // eax
    struct_2 *v9;  // eax
    struct_2 *v10;  // eax
    struct_2 *v11;  // ecx
    char v0;  // [bp-0x50]
    char v1;  // [bp-0x4f]

    v0 = g_4a8454;
    v2 = 19;
    for (cur = &v1; v2; cur += 4)
    {
        v2 -= 1;
        *((unsigned int *)cur) = 0;
    }
    *((unsigned short *)cur) = 0;
    *((char *)&cur[2]) = 0;
    v4 = 0;
    while (true)
    {
        if (v4 > 800)
            g_5054ac = 1;
        p = (int)ptr[4264];
        switch (p->field_0)
        {
        case 1:
            *((void* *)(int)ptr[4272]) = p->field_4;
            v6 = (int)ptr[4264] + 8;
            *((unsigned int *)&ptr[4272]) = (int)ptr[4272] + 4;
            *((struct_2 **)&ptr[4264]) = v6;
            goto LABEL_40ee79;
        case 2:
            *((unsigned long *)(int)ptr[4272]) = (int)ptr[4268] + p->field_4 * 4;
            v7 = (int)ptr[4264] + 8;
            *((unsigned int *)&ptr[4272]) = (int)ptr[4272] + 4;
            *((struct_2 **)&ptr[4264]) = v7;
            goto LABEL_40ee79;
        case 3:
            *((int *)(int)ptr[4272]) = *((int *)((int)ptr[4268] + p->field_4 * 4));
            v8 = (int)ptr[4264] + 8;
            *((unsigned int *)&ptr[4272]) = (int)ptr[4272] + 4;
            *((struct_2 **)&ptr[4264]) = v8;
            goto LABEL_40ee79;
        case 4:
            *((unsigned long *)(int)ptr[4276]) = (int)ptr[4268] + p->field_4 * 4;
            v9 = (int)ptr[4264] + 8;
            *((unsigned int *)&ptr[4276]) = (int)ptr[4276] + 4;
            *((struct_2 **)&ptr[4264]) = v9;
            goto LABEL_40ee79;
        case 5:
            *((int *)(int)ptr[4276]) = *((int *)((int)ptr[4268] + p->field_4 * 4));
            v10 = (int)ptr[4264] + 8;
            *((unsigned int *)&ptr[4276]) = (int)ptr[4276] + 4;
            *((struct_2 **)&ptr[4264]) = v10;
            goto LABEL_40ee79;
        case 6:
            *((unsigned long *)&ptr[4272]) = (int)ptr[4272] + p->field_4 * 4;
            break;
        case 7:
            *((unsigned long *)&ptr[4272]) = (int)ptr[4272] - p->field_4 * 4;
            break;
        case 8:
            *((unsigned long *)&ptr[4264]) = (int)ptr[4260] + p->field_4 * 8;
            goto LABEL_40ee79;
        case 9:
            if (!(int)ptr[4256])
            {
                v11 = (int)ptr[4260] + p->field_4 * 8;
                goto LABEL_40ee73;
            }
            break;
        case 10:
            *((unsigned int *)&ptr[4264]) = (int)ptr[4260] + *((int *)((int)ptr[4264] + 4)) * 8;
            return 0;
        case 11:
            v12 = p->field_4;
            *((int *)(int)ptr[4272]) = (int)ptr[4268];
            addr = (int)ptr[4272] + 4;
            v14 = (int)ptr[4264];
            *((void* *)&ptr[4272]) = addr;
            *((void* *)&ptr[4268]) = addr;
            *((struct_2 **)addr) = &v14->field_8;
            v15 = (int)ptr[4260];
            *((unsigned int *)&ptr[4272]) = (int)ptr[4272] + 4;
            v11 = v15 + v12 * 8;
            goto LABEL_40ee73;
        case 12:
            v16 = (int)ptr[4268];
            v17 = p->field_4 * 4;
            *((int *)&ptr[4264]) = *((int *)v16);
            v18 = v16 - v17 - 4;
            *((void* *)&ptr[4272]) = v18;
            *((int *)&ptr[4268]) = (int)v16[4];
            if (ptr == v18)
                return 1;
            goto LABEL_40ee79;
        case 13:
            sub_40d0d0(ptr, p->field_4, a2, a3, a4, a5, a6, a7, a8, a9, a10, &v0);
            goto LABEL_40ee79;
        case 14:
            *((unsigned int *)&ptr[4256]) = -(-((int)ptr[4256] < 1));
            break;
        default:
            sub_402c80("Unknown fsm assembler instuction");
            goto LABEL_40ee79;
        }
        v11 = &p->field_8;
LABEL_40ee73:
        *((struct_2 **)&ptr[4264]) = v11;
LABEL_40ee79:
        v4 += 1;
        if (v4 >= 1000)
        {
            sub_495dd0(0);
            return 0;
        }
    }
}
