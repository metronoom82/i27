// vcf_parse_487d60 @ 0x487d60 size=232
typedef struct struct_0 {
    char padding_0[4];
    char field_4;
} struct_0;

extern char g_4a8454;

int sub_487d60(int a0, int a1, unsigned int a2, int a3, struct_0 *a4)
{
    int v6;  // edi
    int v7;  // ebx
    struct_0 *v8;  // ebp
    struct_0 *v9;  // ebp
    int v10;  // ebp
    struct_0 *v11;  // edi
    int v12;  // ebp
    char v0[12];  // [bp-0x20]
    int v1;  // [bp-0x14]
    int v2;  // [bp-0x10]
    int v3;  // [bp-0xc]
    int v4;  // [bp-0x8]
    int v5;  // [bp-0x4]

    v6 = 0;
    v5 = 0;
    v7 = sub_4848d0(a0, 3, v1, v2, v3, v4, 0);
    if (!v7)
        return 0;
    strncpy(&v0, "CFCV", 4);
    if (sub_484980(v7, a0, v0, a1, 129))
    {
        do
        {
            v8 = a4;
            strncpy(&v0, "CEPS", 4);
        } while (sub_484980(v7, a0, v0, v8, 4) && (v6 = (int)(v6 + 1), v9 = v8 + 4, a4 = v8 + 4, v6 < 3));
        v10 = a3;
        v11 = v10 * 17 + a2 + 4;
        while (true)
        {
            v11 = &v11[3].padding_0[2];
            v12 = v10 - 1;
            if (!v10)
                break;
            v10 = v12;
            if (v11->padding_0[0] == g_4a8454)
                continue;
            v8 = &v11->field_4;
            strncpy(&v0, "NPEW", 4);
            v10 = v12;
            if (!sub_484980(v7, a0, v0, &v11->field_4, 17))
                break;
        }
        if (v12 < 0)
        {
            strncpy(&v8, "TIXE", 4);
            if (sub_484980(v7, a0, v0, v8, 8))
                v5 = 1;
        }
    }
    sub_484a30(v7, a0, v5);
    return v5;
}
