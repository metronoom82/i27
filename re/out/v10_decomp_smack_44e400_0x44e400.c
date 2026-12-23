// smack_44e400 @ 0x44e400 size=680
typedef struct struct_1 {
    char padding_0[44];
    int field_2c;
    unsigned int field_30;
    char padding_34[1032];
    int field_43c;
} struct_1;

typedef struct struct_0 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[88];
    unsigned int field_68;
    unsigned int field_6c;
    char field_70;
    char padding_71[771];
    unsigned int field_374;
    char padding_378[8];
    int field_380;
    int field_384;
    int field_388;
    int field_38c;
} struct_0;

typedef struct MSG {
    HWND hwnd;
    unsigned int message;
    WPARAM wParam;
    LPARAM lParam;
    unsigned int time;
    POINT pt;
} MSG;

typedef struct POINT {
    int x;
    int y;
} POINT;

typedef struct struct_2 {
    unsigned int field_0;
} struct_2;

typedef struct struct_4 {
    unsigned int field_0;
} struct_4;

typedef struct struct_3 {
    unsigned int field_0;
} struct_3;

extern unsigned int g_4a80e8;
extern struct_0 *g_4dafa8;
extern struct_1 *g_4dafac;
extern int g_4dc740;
extern int g_58d860;
extern struct_4 *g_58dc68;
extern struct_3 *g_58dc7c;
extern struct_2 *g_58dc80;
extern unsigned int g_58dcbc;
extern unsigned int g_5e0780;
extern unsigned int g_5e0784;

unsigned int sub_44e400(void)
{
    unsigned int v8;  // ebx
    unsigned int v9;  // esi
    unsigned int v10;  // edi
    unsigned int v11;  // ebx
    char cur[4];  // edi
    unsigned int i;  // esi
    unsigned int v14;  // ecx
    MSG v0;  // [bp-0x37c]
    unsigned int v1;  // [bp-0x328]
    unsigned int v2;  // [bp-0x324]
    unsigned int v3;  // [bp-0x320]
    char v4;  // [bp-0x30c]
    char v5;  // [bp-0x300]
    int v6;  // [bp-0xc]

    v3 = v8;
    v2 = v9;
    v1 = v10;
    v11 = 1;
    if (!g_4a80e8)
        return 1;
    if (g_4dafa8->field_68)
    {
        cur = &v5;
        i = &g_4dafa8->field_6c;
        for (v14 = 192; v14; i += 4)
        {
            v14 -= 1;
            *((int *)&cur[0]) = *((int *)i);
            cur += 1;
        }
        sub_43c170(&v5, 0, g_4dafac->field_2c);
        ordinal.5.smackw32.dll(g_4dafac, &v5, 0);
        if (g_4dafac->field_30 < 0x100)
            ordinal.25.smackw32.dll(g_4dafa8, &v4, g_4dafac->field_2c, g_4dafac->field_43c);
    }
    ordinal.19.smackw32.dll(g_4dafa8);
    do
    {
    } while (ordinal.28.smackw32.dll(g_4dafa8, 1) && (v11 = 0, !(short)ordinal.3.smackw32.dll(g_4dafac, v6, 0, 0, g_4dafa8->field_380, g_4dafa8->field_384, g_4dafa8->field_388, g_4dafa8->field_38c)));
    if (v11)
        ordinal.3.smackw32.dll(g_4dafac, v6, 0, 0, g_4dafa8->field_380, g_4dafa8->field_384, g_4dafa8->field_388, g_4dafa8->field_38c);
    if (g_4dafa8->field_c - g_4dafa8->field_374 != 1)
    {
        ordinal.21.smackw32.dll(g_4dafa8);
        return 1;
    }
    if (g_4dafac)
    {
        ordinal.6.smackw32.dll(g_4dafac);
        g_4dafac = 0;
    }
    if (g_4dafa8)
    {
        ordinal.18.smackw32.dll(g_4dafa8);
        g_4dafa8 = 0;
    }
    sub_44f7d0(1);
    if ((g_5e0780 != 5 || g_5e0784 == 5) && g_5e0780 != 9)
    {
        g_58dc80(&g_58d860, g_58dcbc);
        g_58dc7c(&g_58d860);
    }
    else
    {
        g_5e0780 = g_5e0784;
        g_5e0784 = 5;
        if (g_58dc68(&g_58d860, 640, 480, 0))
            goto LABEL_44e626;
        sub_402c80("Interstate 76 Init_Graphic_System");
    }
LABEL_44e626:
    sub_437d90(&g_58d860);
    sub_477ff0(g_4dc740, 11025);
    sub_477ff0(g_4dc740, 11025);
    sub_4688e0();
    sub_468a40();
    do
    { } while (PeekMessageA(&v0, NULL, 0x200, 521, PM_REMOVE));
    do
    { } while (PeekMessageA(&v0, NULL, 0x100, 264, PM_REMOVE));
    return 0;
}
