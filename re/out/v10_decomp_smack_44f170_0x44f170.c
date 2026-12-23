// smack_44f170 @ 0x44f170 size=307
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

typedef struct struct_1 {
    unsigned int field_0;
} struct_1;

typedef struct struct_0 {
    unsigned int field_0;
} struct_0;

typedef struct struct_2 {
    unsigned int field_0;
} struct_2;

extern int g_4dafa8;
extern int g_4dafac;
extern int g_4dc740;
extern int g_58d860;
extern struct_2 *g_58dc68;
extern struct_1 *g_58dc7c;
extern struct_0 *g_58dc80;
extern unsigned int g_58dcbc;
extern unsigned int g_5e0780;
extern unsigned int g_5e0784;

unsigned int sub_44f170(void)
{
    unsigned int v3;  // esi
    MSG v0;  // [bp-0x24]
    unsigned int v1;  // [bp-0x20]

    v1 = v3;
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
            goto LABEL_44f229;
        sub_402c80("Interstate 76 Init_Graphic_System");
    }
LABEL_44f229:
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
