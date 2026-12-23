// cam_453b90 @ 0x453b90 size=601
typedef struct struct_0 {
    int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_0;

extern unsigned int g_4ebfb8;
extern int g_4ec1c4;

int sub_453b90(HDC a0, struct_0 *ptr, char *a2)
{
    char v14[2];  // edi
    unsigned int v24;  // eax
    unsigned int j;  // eax
    char p[2];  // esi
    unsigned int v20;  // eax
    unsigned int v21;  // eax
    char v23[2];  // esi
    int v0;  // [bp-0x28]
    int v1;  // [bp-0x24]
    int v2[2];  // [bp-0x20]
    int v3;  // [bp-0x18]
    unsigned int i;  // [bp-0x14]
    int v5;  // [bp-0x10]
    int iter;  // [bp-0x10]
    unsigned int cur;  // [bp-0xc]
    unsigned int v8;  // [bp-0x8]
    unsigned int v9;  // [bp-0x4]
    unsigned int v10;  // [bp+0x10]
    unsigned int v11;  // [bp+0x14]
    unsigned int flag;  // [bp+0x14]
    int v13;  // [bp+0x18]

    v5 = ptr->field_0;
    i = 0;
    cur = ptr->field_4;
    v8 = ptr->field_8;
    v9 = ptr->field_c;
    v1 = v8 - v5;
    iter = v5;
    do
    {
        v14 = a2;
        do
        {
            if (false)
                break;
        } while (v14[0]);
        GetTextExtentExPointA(a0, a2, ~(4294967295) - 1, v1, &v0, NULL, &v2);
        if (v13)
        {
            v3 = iter;
            v5 = cur + *((unsigned int *)((void*)&v2 + 4)) / 2;
        }
        if (v1 >= *((unsigned int *)&v2))
        {
            if (v0)
            {
                v14 = a2;
                do
                {
                    if (false)
                        break;
                } while (v14[0]);
                TextOutA(a0, iter, cur, a2, ~(4294967295) - 1);
                if (v13)
                    sub_44b310(v13, v3, v5, *((unsigned int *)&v2), v5, sub_43c050(1045220557, 1045220557, 1045220557, 0));
                cur += v10;
            }
            i = 1;
        }
        else
        {
            v0 = v0;
            do
            {
                v0 -= 1;
                if (v0 <= 0)
                    break;
                if (g_4ec1c4 > 1)
                    j = sub_496df0(a2[v0], 8);
                else
                    j = _INSERT(v0, 0, *((short *)(g_4ebfb8 + a2[v0] * 2))) & 8;
            } while (!j);
            v0 = v0;
            if (v0 <= 0)
                v0 = v0;
            TextOutA(a0, iter, cur, a2, v0);
            v2 = v2;
            if (v13)
            {
                GetTextExtentPoint32A(a0, a2, v0, &v2);
                sub_44b310(v13, v3, v5, *((unsigned int *)&v2), v5, sub_43c050(1045220557, 1045220557, 1045220557, 0));
                v2 = v2;
            }
            cur += v10;
            p = &a2[v0];
            if (p[0])
            {
                do
                {
                    if (g_4ec1c4 > 1)
                    {
                        v20 = sub_496df0(p[0], 8);
                    }
                    else
                    {
                        v21 = p[0];
                        v20 = _INSERT(v21, 0, *((short *)(g_4ebfb8 + v21 * 2))) & 8;
                    }
                } while (v20 && (v23 = p + 1, p += 1, p[1]));
            }
            a2 = &p[0];
            v24 = v11;
            if (v24)
            {
                iter += v24;
                v1 -= v24;
                flag = 0;
            }
        }
    } while (!i);
    return cur - ptr->field_4;
}
