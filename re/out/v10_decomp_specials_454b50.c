// specials_454b50 @ 0x454b50 size=200
extern unsigned int g_4db470;
extern unsigned int g_4db474;
extern unsigned int g_4db478;
extern unsigned int g_4dc2b4;
extern unsigned int g_4dc2b8;
extern char g_4defde;
extern char g_4defdf;
extern char g_4defe0;
extern char g_4defe1;
extern char g_4defe2;
extern unsigned int g_55f9c0;
extern unsigned int g_566950;
extern unsigned int g_56f728;
extern unsigned int g_56f72c;
extern unsigned int g_56f730;
extern unsigned int g_570a50;
extern unsigned int g_570a54;
extern unsigned int g_570a58;
extern unsigned int g_570a5c;
extern unsigned int g_570a60;
extern unsigned int g_570a64;
extern unsigned int g_570a68;
extern unsigned int g_570a70;
extern unsigned int g_570aa0;

unsigned int * sub_454b50(void)
{
    unsigned int cur;  // edi
    unsigned int v3;  // ecx
    unsigned int iter;  // edi
    unsigned int v5;  // ecx
    unsigned int node;  // edi
    unsigned int v7;  // ecx
    unsigned int *ptr3;  // edi
    unsigned int *v9;  // eax
    unsigned int v10;  // ecx
    unsigned int *l;  // esi
    char v0;  // [bp-0x30]

    g_570a64 = 0;
    g_56f72c = 0;
    g_570aa0 = 0;
    g_570a68 = 0;
    g_56f728 = 0;
    g_4db470 = 0;
    cur = &g_566950;
    g_4db474 = 0;
    v3 = 9078;
    g_4db478 = 0;
    g_4dc2b8 = 0;
    for (g_4dc2b4 = 4294967295; v3; cur += 4)
    {
        v3 -= 1;
        *((unsigned int *)cur) = 0;
    }
    iter = &g_55f9c0;
    for (v5 = 7140; v5; iter += 4)
    {
        v5 -= 1;
        *((unsigned int *)iter) = 0;
    }
    node = &g_56f730;
    for (v7 = 1224; v7; node += 4)
    {
        v7 -= 1;
        *((unsigned int *)node) = 0;
    }
    sub_4589a0();
    ptr3 = &g_570a70;
    v9 = sub_4391c0(&v0, 0, 0, 0);
    v10 = 12;
    for (l = v9; v10; l += 1)
    {
        v10 -= 1;
        *(ptr3) = *(l);
        ptr3 += 1;
    }
    g_570a50 = &g_4defde;
    g_570a54 = &g_4defdf;
    g_570a58 = &g_4defe0;
    g_570a5c = &g_4defe1;
    g_570a60 = &g_4defe2;
    return v9;
}
