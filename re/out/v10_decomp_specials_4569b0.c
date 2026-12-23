// specials_4569b0 @ 0x4569b0 size=595
extern char g_4dbc78;
extern unsigned int g_4dc2b4;
extern unsigned int g_4ebfb8;
extern int g_4ec1c4;

unsigned int sub_4569b0(int a0, int a1, unsigned int a2, unsigned int flag)
{
    int v0;  // ecx
    int v1;  // eax
    unsigned int v10;  // eax
    int v12;  // ecx
    int v13;  // eax
    unsigned int v14;  // esi
    unsigned int v15;  // esi
    unsigned int v16;  // eax
    int v18;  // ecx
    int v19;  // eax
    unsigned int v2;  // esi
    unsigned int v20;  // esi
    unsigned int v21;  // esi
    unsigned int v22;  // eax
    unsigned int v3;  // esi
    unsigned int v4;  // eax
    int v6;  // ecx
    int v7;  // eax
    unsigned int v8;  // esi
    unsigned int v9;  // esi

    if (!a2)
    {
        if (!flag)
        {
            v0 = a0;
            if (v0 <= 1)
                return 0;
            if (v0 <= 6)
            {
                v1 = a1;
                if (v1 > 7)
                    return 0;
                v2 = v0 * 8;
                if (g_4ec1c4 > 1)
                {
                    v3 = (v2 - v0 + v1) * 16;
                    v4 = sub_496df0(*((char *)(5092504 + v3 + g_4dc2b4)), 263);
                }
                else
                {
                    v3 = (v2 - v0 + v1) * 16;
                    v4 = _INSERT(g_4dc2b4, 0, *((short *)(g_4ebfb8 + *((char *)(5092504 + v3 + g_4dc2b4)) * 2))) & 263;
                }
                if (!v4)
                    return 0;
                return 5092504 + g_4dc2b4 + v3;
            }
            else
            {
                return 0;
            }
        }
        else if (flag == 1)
        {
            v6 = a0;
            if (v6 <= 1)
            {
                return 0;
            }
            else if (v6 <= 6)
            {
                v7 = a1;
                if (v7 > 7)
                    return 0;
                v8 = v6 * 8;
                if (g_4ec1c4 > 1)
                {
                    v9 = (v8 - v6 + v7) * 16;
                    v10 = sub_496df0(*((char *)(5093176 + v9 + g_4dc2b4)), 263);
                }
                else
                {
                    v9 = (v8 - v6 + v7) * 16;
                    v10 = _INSERT(g_4dc2b4, 0, *((short *)(g_4ebfb8 + *((char *)(5093176 + v9 + g_4dc2b4)) * 2))) & 263;
                }
                if (!v10)
                    return 0;
                return 5093176 + g_4dc2b4 + v9;
            }
            else
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
    else
    {
        if (!flag)
        {
            v12 = a0;
            if (v12 <= 1)
                return 0;
            if (v12 <= 6)
            {
                v13 = a1;
                if (v13 > 7)
                    return 0;
                v14 = v12 * 8;
                if (g_4ec1c4 > 1)
                {
                    v15 = (v14 - v12 + v13) * 16;
                    v16 = sub_496df0(*((char *)(5093848 + v15 + g_4dc2b4)), 263);
                }
                else
                {
                    v15 = (v14 - v12 + v13) * 16;
                    v16 = _INSERT(g_4dc2b4, 0, *((short *)(g_4ebfb8 + *((char *)(5093848 + v15 + g_4dc2b4)) * 2))) & 263;
                }
                if (!v16)
                    return 0;
                return 5093848 + g_4dc2b4 + v15;
            }
            else
            {
                return 0;
            }
        }
        else if (flag == 1)
        {
            v18 = a0;
            if (v18 <= 1)
            {
                return 0;
            }
            else if (v18 <= 6)
            {
                v19 = a1;
                if (v19 > 7)
                    return 0;
                v20 = v18 * 8;
                if (g_4ec1c4 > 1)
                {
                    v21 = (v20 - v18 + v19) * 16;
                    v22 = sub_496df0((&g_4dbc78)[g_4dc2b4 + v21], 263);
                }
                else
                {
                    v21 = (v20 - v18 + v19) * 16;
                    v22 = _INSERT(g_4dc2b4, 0, *((short *)(g_4ebfb8 + (&g_4dbc78)[g_4dc2b4 + v21] * 2))) & 263;
                }
                if (!v22)
                    return 0;
                return &(&g_4dbc78)[v21 + g_4dc2b4];
            }
            else
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
}
