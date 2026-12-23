// zfs_lookup @ 0x40c880 size=231
typedef struct struct_0 {
    char field_0;
    char padding_1[79];
    unsigned int field_50;
} struct_0;

extern char g_4a9160;
extern char g_4a9190;

int sub_40c880(struct_0 *a0, int a1)
{
    int v7;  // eax
    struct_0 *cur;  // ebp
    unsigned int v9;  // ebx
    int v10;  // cc_dep1
    struct_0 *ptr;  // edi
    struct_0 *v12;  // eax
    int v0;  // [bp-0x20]
    char i;  // [bp-0x8]
    char v2;  // [bp-0x7]
    char v3;  // [bp-0x6]
    char flag;  // [bp-0x5]
    int v5;  // [bp-0x4]
    int v6;  // [bp-0x4]

    v7 = a1;
    flag = 0;
    if (v7 <= 0)
        return v7;
    cur = a0;
    v9 = 0;
    v5 = v7;
    do
    {
        v6 = v5;
        v10 = v7;
        ptr = cur;
        do
        {
            if (false)
                break;
        } while (ptr->field_0);
        v12 = &(&a0->field_0)[~(4294967295) + 1];
        i = v12->padding_1[2 + v9];
        v2 = v12->padding_1[1 + v9];
        v3 = v12->padding_1[v9];
        do
        {
            if (false)
                break;
        } while (g_4a9190 == i);
        if (v10 != v7)
        {
            do
            {
                if (false)
                    break;
            } while (g_4a9160 == i);
            if (v10 == v7)
            {
                if (!sub_44ebc0(cur, 0))
                {
                    cur->field_50 = 0;
                    v0 = "%s does not exists on the cd or the smk directory";
                    ptr = cur;
                }
                else
                {
                    cur->field_50 = 1;
                    continue;
                }
            }
            else
            {
                v0 = "%s does not have the wav or smk file extension";
                ptr = cur;
            }
        }
        else if (!sub_4928c0(cur))
        {
            cur->field_50 = 0;
            v0 = "%s does not exists in in the project file";
            ptr = cur;
        }
        else
        {
            cur->field_50 = 1;
            continue;
        }
        v7 = sub_407470(v0, ptr);
    } while ((cur += 84, v9 += 84, v5 = (int)(v6 - 1), v5 = v5, v6 != 1));
    return v7;
}
