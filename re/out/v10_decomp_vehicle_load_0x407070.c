// vehicle_load @ 0x407070 size=567
extern unsigned int g_4a8760;
extern int g_4ed930;
extern unsigned int g_4ed934;
extern unsigned int g_4ed938;
extern unsigned int g_4ed93c;
extern unsigned short g_4ed940;
extern int g_4ed948[2];
extern unsigned int g_4ed94c;
extern int g_4ed9c8;
extern unsigned int g_4ed9cc;

int * sub_407070(void)
{
    int v14;  // edi
    int *v15;  // eax
    unsigned int v25;  // esi
    int *v26;  // eax
    int i;  // esi
    int idx;  // esi
    int v19;  // esi
    int v20[2];  // edi
    unsigned int v21;  // esi
    unsigned int j;  // esi
    int v23[2];  // edi
    int v0;  // [bp-0x160]
    int v1;  // [bp-0x15c]
    int v2;  // [bp-0x158]
    int v3;  // [bp-0x154]
    unsigned int flag;  // [bp-0x150]
    unsigned int choice;  // [bp-0x14c]
    unsigned int flag4;  // [bp-0x148]
    unsigned int flag3;  // [bp-0x144]
    unsigned int flag2;  // [bp-0x140]
    char v9;  // [bp-0x13c]
    char v10;  // [bp-0xec], Other Possible Types: unsigned int
    char v11;  // [bp-0xe8]
    char v12;  // [bp-0x82]

    sub_4632c0(v0, v1, v2, v3);
    g_4ed940 = 0;
    g_4ed938 = 1;
    g_4a8760 = 1;
    g_4ed93c = 0;
    g_4ed9c8 = 3;
    g_4ed9cc = 8;
    sub_423d10(sub_4073a0);
    if (sub_496640("NVCL", 0))
        sub_496600("NVCL");
    else
        sub_4965f0("NVCL\\*.vcf");
    v14 = sub_4965a0("multicar.def", "rb");
    if (!v14)
    {
        v15 = sub_407470("Opponent vehicle file not found. This is going to be a boring game!");
        g_4ed930 = 0;
        g_4ed934 = 0;
        return v15;
    }
    i = 0;
    sub_496420(&g_4ed934, 4, 1, v14);
    g_4ed930 = g_4ed934;
    if (g_4ed934)
    {
        do
        {
            idx = i;
            sub_495d30(&v9, "nvcl%1x.vcf", idx);
            sub_48c290(&v9, "NVCL");
            sub_496420(&v10, 235, 1, v14);
            sub_495d30(&v9, "%s\\nvcl%1x.vcf", "NVCL", idx);
            flag2 = 0;
            flag3 = 0;
            flag4 = 0;
            sub_487d60(&v9, &v12, &v11, v10, &flag4);
            flag = 0;
            choice = 0;
            sub_495fe0(&v9, 0, 0, &flag, 0);
            sub_492880(sub_492c50(flag, choice, ".vcf"));
            g_4ed948[2 * idx] = flag;
            v19 = idx + 1;
            (&g_4ed94c)[2 * idx] = choice;
            i = v19;
        } while (i < g_4ed930);
    }
    sub_4963b0(v14);
    if (g_4ed934)
    {
        v20 = &g_4ed948[0];
        v21 = g_4ed934;
        do
        {
            j = v21;
            v23 = v20 + 1;
            sub_462b90(sub_462820(0, v20[0], v20[1], 0));
            v25 = j - 1;
            v21 = v25;
            v20 = v23;
        } while (j != 1);
    }
    v26 = sub_423fc0();
    if (!v26)
        return v26;
    sub_40b780(*(v26), &g_4ed9cc);
    return sub_408f70(g_4ed9c8);
}
