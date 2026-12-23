// bwd2_dispatch @ 0x483ec0 size=1085
typedef struct struct_0 {
    char padding_0[4];
    unsigned int field_4;
} struct_0;

extern char g_4e9a20;

struct_0 * sub_483ec0(struct_0 *a0, void* a1, int iter, void* a3, void* a4, unsigned int a5, struct_0 *a6)
{
    void* cur;  // ebp
    struct_0 *node;  // ebx
    int v22;  // ecx
    unsigned int v14;  // eax
    int v15;  // eax
    unsigned int v16;  // cc_dep1
    void* v17;  // esi
    unsigned int v18;  // eax
    unsigned int v19;  // cc_dep1
    void* v20;  // esi
    char v21;  // al
    unsigned int v0;  // [bp-0x2c]
    void* v1;  // [bp-0x28]
    char choice;  // [bp-0x24]
    char flag2;  // [bp-0x23]
    char flag3;  // [bp-0x22]
    char flag4;  // [bp-0x21]
    char flag;  // [bp-0x20]
    unsigned int v7;  // [bp-0x1c]
    unsigned int v8;  // [bp-0x18]
    unsigned int v9;  // [bp-0x14]
    unsigned int v10;  // [bp-0x10]
    unsigned int v11;  // [bp-0x4]

    v11 = 1;
    choice = 0;
    flag2 = 0;
    v8 = 1;
    flag3 = 0;
    flag4 = 0;
    flag = 0;
    cur = a1;
    v10 = 0;
    node = a0;
    v9 = 0;
    v0 = 0;
    v7 = 0;
    while (true)
    {
        if (!v8)
        {
            if (a6 && a6 <= node)
            {
                v14 = 0;
            }
            else
            {
                node = &node->padding_0[node->field_4];
                if (!a6 || (v14 = 0, a6 > node))
                    v14 = 1;
            }
            if (v14)
                goto LABEL_483f8b;
            goto LABEL_483f53;
        }
        v8 = 0;
LABEL_483f8b:
        v1 = NULL;
        if (!a5)
        {
            v15 = 0;
            cur = a1;
            if (iter > 0)
            {
                do
                {
                } while (*((int *)cur) != node->padding_0 && (v15 = (int)(v15 + 1), cur += 16, iter > v15));
                if (iter == v15)
                    goto LABEL_483fbd;
            }
            else if (!iter)
            {
LABEL_483fbd:
                sub_495ee0(&choice, node, 4);
                flag = 0;
                sub_407470("Warning - unknown %s chunk found", &choice);
            }
            if (!sub_4843f0(node, 0, a6))
                goto LABEL_4840b5;
            goto LABEL_483f53;
        }
        if (*((int *)cur) != node->padding_0)
        {
            if (!v0 && v10)
            {
                v16 = (char)cur[12] & 4;
                if (((char)cur[12] & 4))
                {
                    sub_402c80("Error - mandatory %s chunk not found", cur);
                    goto LABEL_4840b5;
                }
                v17 = cur;
                do
                {
                    if (false)
                        break;
                } while (*((char *)v17) == g_4e9a20);
                if (!v16)
                    goto LABEL_4840b5;
                if (((char)cur[12] & 8))
                    sub_407470("Error - mandatory %s chunk not found", cur);
                if (((char)(int)cur[12] & 16))
                {
                    return node;
                }
                else if (((char)(int)cur[12] & 32))
                {
                    return NULL;
                }
            }
            else
            {
                iter -= 1;
                if (iter != 1)
                {
                    cur += 16;
                    v0 = 0;
                    v7 = 0;
                    iter = iter;
                    if (!sub_4843f0(node, 0, a6))
                    {
                        v8 = 1;
                        continue;
                    }
                }
            }
            goto LABEL_483f53;
        }
        else
        {
            *((unsigned int *)&cur[12]) = (int)cur[12] | 128;
LABEL_4840b5:
            if ((*((char *)((void*)&(int)cur[12] + 1)) & 1))
            {
                if (v0)
                    sub_407470("Warning - too many count chunks found");
                v9 = 1;
                v1 = &v7;
            }
            else
            {
                v18 = (int)cur[12];
                if (((unsigned short)v18 & 0x200))
                {
                    if (!v0)
                    {
                        v0 = 1;
                        v10 = 1;
                        if (!v9)
                            v7 = 0;
                        else
                            v9 = 0;
                    }
                }
                else
                {
                    if (v0 && v7 && !((unsigned short)v18 & 0x200))
                    {
                        sub_407470("Warning - expected count chunk");
                    }
                    else if ((*((char *)((void*)&v18 + 1)) & 4))
                    {
                        v0 = 1;
                    }
                }
            }
            if (((char)cur[13] & 8))
            {
                if (v1)
                    sub_407470("Warning - attempt made to pass too many variables");
                v1 = a3;
            }
            if (((char)cur[13] & 16))
            {
                if (v1)
                    sub_407470("Warning - attempt made to pass too many variables");
                v1 = cur;
            }
            if (((char)cur[13] & 32))
            {
                if (v1)
                    sub_407470("Warning - attempt made to pass too many variables");
                v1 = a4;
            }
            if ((int)cur[8] && !(int)cur[8](&node[((int)a1[12] & 2) >> 1], v1, a6))
            {
                if (!a5 || !sub_4843f0(node, 0, a6))
                {
                    v19 = (char)cur[12] & 4;
                    if (((char)cur[12] & 4))
                    {
                        sub_402c80("Error - reading of %s chunk failed", cur);
                    }
                    else
                    {
                        v20 = cur;
                        do
                        {
                            if (false)
                                break;
                        } while (*((char *)v20) == g_4e9a20);
                        if (v19)
                        {
                            if (((char)cur[12] & 8))
                                sub_407470("Error - reading of %s chunk failed", cur);
                            v21 = (int)cur[12];
                            if ((v21 & 16))
                                return node;
                            if ((v21 & 32))
                                return NULL;
                            if (!(v21 & 2))
                                continue;
                        }
                    }
                }
                v0 = 0;
                v7 = 0;
            }
            if (v0 || !a5)
                continue;
            iter -= 1;
            if (iter == 1)
            {
LABEL_483f53:
                v22 = 0;
                if (iter > 0)
                {
                    do
                    {
                        if (((char)(int)a1[12] & 64) && !((char)(int)a1[12] & 128))
                        {
                            sub_495ee0(&choice, a1, 4);
                            flag = 0;
                            sub_402c80("Error - mandatory %s chunk not found", &choice);
                            v11 = 0;
                            break;
                        }
                    } while ((v22 = (int)(v22 + 1), a1 += 16, iter > v22));
                }
            }
            else
            {
                cur += 16;
            }
        }
    }
    if (!v11)
        return NULL;
    if (!a6 || a6 > node)
        return &node->padding_0[node->field_4];
    return node;
    return &node->padding_0[node->field_4];
}
