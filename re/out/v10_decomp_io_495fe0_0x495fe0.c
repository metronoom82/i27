// io_495fe0 @ 0x495fe0 size=349
extern char g_4ec1d1;

char * sub_495fe0(char *a0, char *ptr, char *a2, int a3, char *a4)
{
    char v1[2];  // esi
    char *p;  // eax
    char v9[2];  // edi
    char *v10;  // eax
    int v11;  // ebx
    char v12[2];  // edi
    char *addr;  // esi
    char v3[2];  // ebx
    char cur[2];  // edi
    int v5;  // ebp
    int v6;  // ebx
    int v7;  // ebp
    char *v8;  // esi
    char v0[2];  // [bp-0x4]

    v1 = a0;
    v0 = NULL;
    if (v1[1] == 58)
    {
        if (ptr)
        {
            p = sub_499400(ptr, v1, 2);
            ptr[2] = 0;
        }
        v1 += 1;
    }
    else if (ptr)
    {
        *(ptr) = 0;
    }
    v3 = NULL;
    cur = v1;
    if (v1[0])
    {
        do
        {
            p = _INSERT(p, 0, cur[0]);
            if ((4 & *(&(&g_4ec1d1)[cur[0]])))
            {
                cur = &cur[1];
            }
            else if (!(*((char *)&p) != 47 && *((char *)&p) != 92))
            {
                v3 = &cur[1];
            }
            else if (*((char *)&p) == 46)
            {
                v0 = cur;
            }
        } while ((cur += 1, cur[0]));
    }
    if (v3)
    {
        if (a2)
        {
            v5 = v3 - v1;
            if (v5 >= 255)
                v5 = 255;
            sub_499400(a2, v1, v5);
            p = a2;
            p[v5] = 0;
        }
        v1 = v3;
    }
    else if (a2)
    {
        p = a2;
        *(p) = 0;
    }
    if (v0 && v1 <= v0)
    {
        v6 = a3;
        if (v6)
        {
            v7 = v0 - v1;
            if (v7 >= 255)
                v7 = 255;
            p = sub_499400(v6, v1, v7);
            *((char *)(v6 + v7)) = 0;
        }
        v8 = a4;
        if (!v8)
            return p;
        v9 = cur - v0;
        if (v9 >= 0xff)
            v9 = 0xff;
        v10 = sub_499400(v8, v0, v9);
        *((char *)(v8 + v9)) = 0;
        return v10;
    }
    v11 = a3;
    if (v11)
    {
        v12 = cur - v1;
        if (v12 >= 0xff)
            v12 = 0xff;
        p = sub_499400(v11, v1, v12);
        v12[v11] = 0;
    }
    addr = a4;
    if (addr)
        *(addr) = 0;
    return p;
}
