// flamer_frames @ 0x46ce90 (v1.0 build)
typedef struct struct_0 {
    struct struct_0 *field_0;
} struct_0;

typedef struct struct_1 {
    struct struct_1 *field_0;
} struct_1;

typedef struct struct_2 {
    struct struct_2 *field_0;
} struct_2;

extern void g_4dcbe0;
extern struct_1 *g_4dcdac;
extern unsigned int g_5771a4;
extern unsigned int g_5771a8;
extern unsigned int g_5771f4;
extern unsigned int g_5771f8;

int sub_46ce90(int a0)
{
    void* cur;  // edi
    void* v2;  // ebp
    unsigned int v11;  // ebx
    unsigned int v12;  // eax
    unsigned int v13;  // ebx
    void* v14;  // ebp
    void* node;  // ebx
    unsigned int v16;  // esi
    unsigned int v17;  // esi
    unsigned int v18;  // eax
    unsigned int v19;  // esi
    void* v20;  // ebp
    void* ptr4;  // ebx
    void* ptr5;  // ebx
    unsigned int v22;  // esi
    unsigned int v23;  // esi
    unsigned int v24;  // eax
    unsigned int v25;  // esi
    int v26;  // esi
    int v27;  // esi
    struct_0 **p;  // edx
    unsigned int v29;  // ecx
    struct_0 **iter;  // edi
    unsigned int v4;  // esi
    int v31;  // esi
    struct_1 **ptr;  // ecx
    int idx;  // ecx
    int v34;  // eax
    int k;  // eax
    int index;  // eax
    unsigned int v5;  // esi
    unsigned int v6;  // eax
    unsigned int v7;  // esi
    void* v8;  // esi
    void* ptr6;  // ebp
    unsigned int v10;  // ebx
    unsigned int flag;  // [bp-0x4]

    cur = &g_4dcbe0;
    do
    {
        v2 = cur - 224;
        ptr4 = cur - 172;
        flag = 1;
        v4 = 4;
        do
        {
            v5 = v4;
            v6 = sub_47dfc0(v2);
            *((unsigned int *)ptr4) = v6;
            if (!v6)
            {
                flag = 0;
                sub_407470("Flamer start frame (%s) missing", v2);
            }
        } while ((v2 += 13, ptr4 += 4, v7 = v5 - 1, v4 = v5 - 1, v5 != 1));
        v8 = cur - 156;
        ptr6 = cur - 104;
        v10 = 4;
        do
        {
            v11 = v10;
            v12 = sub_47dfc0(v8);
            *((unsigned int *)ptr6) = v12;
            if (!v12)
            {
                flag = 0;
                sub_407470("Flamer mid frame (%s) missing", v8);
            }
        } while ((v8 += 13, ptr6 += 4, v13 = v11 - 1, v10 = v11 - 1, v11 != 1));
        v14 = cur - 88;
        node = cur - 36;
        v16 = 4;
        do
        {
            v17 = v16;
            v18 = sub_47dfc0(v14);
            *((unsigned int *)node) = v18;
            if (!v18)
            {
                flag = 0;
                sub_407470("Flamer end frame (%s) missing", v14);
            }
        } while ((v14 += 13, node += 4, v19 = v17 - 1, v16 = v17 - 1, v17 != 1));
        v20 = cur - 20;
        ptr5 = cur - 4;
        v22 = 1;
        do
        {
            v23 = v22;
            v24 = sub_47dfc0(v20);
            *((unsigned int *)ptr5) = v24;
            if (!v24)
            {
                flag = 0;
                sub_407470("Flamer endcap frame (%s) missing", v20);
            }
        } while ((v20 += 13, ptr5 += 4, v25 = v23 - 1, v22 = v23 - 1, v23 != 1));
        *((unsigned int *)cur) = 84;
        if (flag != 1)
            *((unsigned int *)cur) = 227;
        cur += 228;
    } while (cur < "xbp1_203.map");
    v26 = a0;
    if (v26 > 0)
    {
        do
        {
            v27 = v26;
            p = sub_44e380(864);
            if (p)
            {
                v29 = 216;
                for (iter = p; v29; iter += 1)
                {
                    v29 -= 1;
                    *(iter) = NULL;
                }
                *(p) = g_4dcdac;
                g_4dcdac = p;
            }
        } while ((v31 = (int)(v27 - 1), v26 = (int)(v27 - 1), v27 != 1));
    }
    ptr = g_4dcdac;
    if (g_4dcdac->field_0)
    {
        do
        {
            ptr = *(ptr);
        } while (*(ptr));
    }
    *(ptr) = g_4dcdac;
    idx = 0;
    do
    {
        v34 = idx + 1;
        (&g_5771f8)[idx] = v34;
        idx = v34;
    } while (idx < 20);
    k = 0;
    (&g_5771f4)[idx] = 0;
    do
    {
        index = k + 1;
        (&g_5771a4)[index] = k - 1;
        k = index;
    } while (k < 20);
    g_5771a8 = 19;
    return index;
}
