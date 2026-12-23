// dmg_46fa70 @ 0x46fa70 size=386
typedef struct struct_0 {
    char padding_0[17];
    char field_11;
} struct_0;

typedef struct struct_2 {
    unsigned int field_0;
    char padding_4[12];
    struct struct_1 *field_10;
    unsigned int field_14;
    int field_18;
    unsigned int field_1c;
    struct struct_2 *field_20;
} struct_2;

typedef struct struct_4 {
    unsigned int field_0;
    char padding_4[12];
    struct struct_3 *field_10;
    unsigned int field_14;
    int field_18;
    unsigned int field_1c;
    struct struct_4 *field_20;
} struct_4;

typedef struct struct_1 {
    char padding_0[17];
    char field_11;
} struct_1;

typedef struct struct_3 {
    char padding_0[17];
    char field_11;
} struct_3;

extern struct_2 *g_4dd904;
extern unsigned int g_4dd908;
extern char g_5e14e0;
extern char g_5e14e1;

unsigned int sub_46fa70(int a0, struct_0 *a1, int flag)
{
    struct_4 *ptr;  // esi
    unsigned int v1;  // ecx
    struct_4 *iter;  // edi
    struct_2 *cur;  // eax
    unsigned int v4;  // eax

    if (g_4dd908)
    {
        return 0;
    }
    else if (!sub_496c00(a0, "STOPCBXX"))
    {
        sub_46fa50(0);
        return 0;
    }
    else
    {
        if (a1 && (a1->field_11 & 2))
            return 0;
        if (g_5e14e1 <= 1)
        {
            return 1;
        }
        else if (g_5e14e0 > 1)
        {
            if (g_4dd904)
            {
                if (flag == 5)
                    return 0;
                if (flag == 6 && g_4dd904->field_18 < 5)
                    return 0;
                if (flag == 1 || flag < 5 && g_4dd904->field_18 >= 5)
                    sub_46fd20(0);
            }
            ptr = sub_44e380(36);
            if (!ptr)
                return 0;
            v1 = 9;
            for (iter = ptr; v1; iter = &iter->padding_4)
            {
                v1 -= 1;
                iter->field_0 = 0;
            }
            sub_495ee0(ptr, a0);
            ptr->field_18 = flag;
            ptr->field_10 = a1;
            ptr->field_1c = GetTickCount();
            if (g_4dd904)
            {
                cur = g_4dd904;
                if (ptr->field_18 == 2)
                {
                    ptr->field_20 = sub_46fd50(cur);
                    g_4dd904 = 0;
                }
                else
                {
                    if (cur->field_20)
                    {
                        do
                        {
                            cur = cur->field_20;
                        } while (cur->field_20);
                    }
                    cur->field_20 = ptr;
                    ptr = NULL;
                }
                if (g_4dd904)
                    return 1 + -(ptr < 0x1);
            }
            if (!ptr)
                return 1 + -(ptr < 0x1);
            do
            {
                ptr->field_14 = sub_46fc00(ptr);
            } while (!v4 && (ptr = (struct_4 *)sub_46fd50(ptr), ptr));
            g_4dd904 = ptr;
            return 1 + -(ptr < 0x1);
        }
        else
        {
            return 1;
        }
    }
}
