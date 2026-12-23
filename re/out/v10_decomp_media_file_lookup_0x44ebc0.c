// media_file_lookup @ 0x44ebc0 size=385
extern unsigned int g_4dafb8;
extern char g_4dafbc;
extern unsigned int g_4dafc0;
extern unsigned int g_4dafc4;
extern unsigned int g_4dafc8;
extern char g_4dafcc;
extern void g_55f64f;
extern void g_55f650;
extern void g_55f654;
extern unsigned int g_55f658;
extern char g_55f65c;

unsigned int sub_44ebc0(void* a0, unsigned int a1)
{
    unsigned int v2;  // ebx
    void* v3;  // ebp
    void* v12;  // edi
    unsigned int v13;  // ecx
    void* node;  // edi
    unsigned int v15;  // edx
    void* cur;  // edi
    unsigned int v17;  // ecx
    unsigned int v18;  // ecx
    char v4;  // 4109
    void* v5;  // edi
    unsigned int v6;  // ecx
    void* ptr3;  // edi
    unsigned int v8;  // edx
    void* iter;  // edi
    unsigned int v10;  // ecx
    unsigned int v11;  // ecx
    char v0;  // [bp-0x24]
    unsigned int v1;  // [bp-0x10]

    v2 = 1;
    v3 = a0;
    if (!v3)
    {
        return 0;
    }
    else if (*((char *)v3))
    {
        if ((char)sub_484bc0())
        {
            *((unsigned int *)&g_55f650) = g_4dafc0;
            v4 = g_4dafcc;
            *((unsigned int *)&g_55f654) = g_4dafc4;
            g_55f658 = g_4dafc8;
            g_55f65c = v4;
            g_55f650 = sub_484bc0();
        }
        else
        {
            *((unsigned int *)&g_55f650) = g_4dafb8;
            g_55f654 = g_4dafbc;
        }
        v5 = v3;
        do
        {
            if (false)
                break;
        } while (*((char *)v5));
        v6 = ~(4294967295);
        ptr3 = v5 - v6;
        v8 = v6;
        do
        {
            if (false)
                break;
        } while (g_55f650);
        iter = &g_55f64f;
        for (v10 = v8 >> 2; v10; ptr3 += 4)
        {
            v10 -= 1;
            *((int *)iter) = *((int *)ptr3);
            iter += 4;
        }
        for (v11 = v8 & 3; v11; ptr3 += 1)
        {
            v11 -= 1;
            *((char *)iter) = *((char *)ptr3);
            iter += 1;
        }
        if (sub_497450(&g_55f650, &v0) == 4294967295)
        {
            v2 = 0;
            if ((char)sub_484bc0() && a1)
            {
                *((unsigned int *)&g_55f650) = g_4dafb8;
                v12 = v3;
                g_55f654 = g_4dafbc;
                do
                {
                    if (false)
                        break;
                } while (*((char *)v12));
                v13 = ~(4294967295);
                node = v12 - v13;
                v15 = v13;
                do
                {
                    if (false)
                        break;
                } while (g_55f650);
                cur = &g_55f64f;
                for (v17 = v15 >> 2; v17; node += 4)
                {
                    v17 -= 1;
                    *((int *)cur) = *((int *)node);
                    cur += 4;
                }
                for (v18 = v15 & 3; v18; node += 1)
                {
                    v18 -= 1;
                    *((char *)cur) = *((char *)node);
                    cur += 1;
                }
                if (sub_497450(&g_55f650, &v0) != 4294967295)
                    v2 = 1;
            }
        }
        if (!v2)
        {
            return 0;
        }
        else if (!a1)
        {
            return 1;
        }
        else if (v1 == a1)
        {
            return 1;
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
