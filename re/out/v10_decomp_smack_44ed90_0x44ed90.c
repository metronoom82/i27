// smack_44ed90 @ 0x44ed90 size=761
typedef struct struct_0 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[88];
    unsigned int field_68;
    unsigned int field_6c;
    char field_70;
    char padding_71[771];
    unsigned int field_374;
} struct_0;

typedef struct struct_2 {
    char padding_0[20];
    int field_14;
    unsigned int field_18;
    char padding_1c[16];
    int field_2c;
} struct_2;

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

typedef struct struct_6 {
    unsigned int field_0;
} struct_6;

typedef struct struct_9 {
    unsigned int field_0;
} struct_9;

typedef struct struct_5 {
    char padding_0[24];
    struct struct_6 *field_18;
} struct_5;

typedef struct struct_8 {
    char padding_0[124];
    struct struct_9 *field_7c;
} struct_8;

typedef struct struct_7 {
    struct struct_5 *field_0;
} struct_7;

typedef struct struct_11 {
    unsigned int field_0;
} struct_11;

typedef struct struct_12 {
    unsigned int field_0;
} struct_12;

typedef struct struct_1 {
    unsigned int field_0;
} struct_1;

typedef struct struct_3 {
    unsigned int field_0;
} struct_3;

typedef struct struct_4 {
    unsigned int field_0;
} struct_4;

typedef struct struct_10 {
    struct struct_8 *field_0;
} struct_10;

extern struct_10 *g_4d6540;
extern unsigned int g_4d6544;
extern struct_7 *g_4d654c;
extern unsigned int g_4d66e0;
extern struct_0 *g_4dafa8;
extern struct_2 *g_4dafac;
extern unsigned int g_4dafb4;
extern int g_4dc740;
extern int g_58d860;
extern int g_58d870;
extern char g_58d914;
extern struct_1 *g_58dc54;
extern struct_3 *g_58dc58;
extern struct_12 *g_58dc68;
extern struct_4 *g_58dc7c;
extern struct_11 *g_58dc80;
extern unsigned int g_58dcbc;
extern unsigned int g_5e0780;
extern unsigned int g_5e0784;
extern char g_5e0a90[3];
extern char g_5e0e90[3];

unsigned int sub_44ed90(void)
{
    unsigned int v6;  // ebx
    unsigned int v7;  // esi
    unsigned int v8;  // edi
    HWND v9;  // eax
    char iter[4];  // edi
    unsigned int i;  // esi
    unsigned int v12;  // ecx
    void* v13;  // eax
    char cur[3];  // ecx
    void* v15;  // eax
    MSG v0;  // [bp-0x348]
    unsigned long v1;  // [bp-0x324]
    unsigned int v2;  // [bp-0x30c]
    unsigned int v3;  // [bp-0x308]
    unsigned int v4;  // [bp-0x304]

    v4 = v6;
    v3 = v7;
    v2 = v8;
    if (!g_4dafa8)
    {
        return 0;
    }
    else if (ordinal.32.smackw32.dll(g_4dafa8))
    {
        return 1;
    }
    else if (g_4d66e0)
    {
        v9 = GetFocus();
        if (v9 == *((int *)&g_58d914))
        {
            g_58dc54(&g_58d860);
            (&v1)[1] = g_4dafac->field_18;
            v1 = 0;
            ordinal.23.smackw32.dll(g_4dafa8, 0, v1, *((unsigned int *)((void*)&v1 + 4)), g_4dafac->field_14, g_58d870, 0);
            ordinal.19.smackw32.dll(g_4dafa8);
            g_58dc58(&g_58d860);
            g_58dc7c(&g_58d860);
            if (g_4dafa8->field_68)
            {
                iter = &v1;
                i = &g_4dafa8->field_6c;
                for (v12 = 192; v12; i += 4)
                {
                    v12 -= 1;
                    *((int *)&iter[0]) = *((int *)i);
                    iter += 1;
                }
                sub_43c170(&v1, 0, g_4dafac->field_2c);
                v13 = &v1;
                cur = &g_5e0a90[0];
                do
                {
                    v15 = v13 + 2;
                    cur[0] = *((char *)v13);
                    v13 = v15 + 1;
                    cur[1] = (char)v15[1];
                    cur[2] = (char)v13[1];
                    cur[1] = 4;
                    cur = &cur[1 + 1];
                } while (cur < &g_5e0e90[0]);
                g_4d654c->field_0->field_18(g_4d654c, 0, 0, 0x100, &g_5e0a90[0]);
                g_4dafb4 = 1;
            }
            if (g_4dafb4)
                g_4d6540->field_0->field_7c(g_4d6544, g_4d654c);
            g_4dafb4 = 0;
        }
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
                goto LABEL_44efe1;
            sub_402c80("Interstate 76 Init_Graphic_System");
        }
LABEL_44efe1:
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
    else
    {
        return sub_44e400(sub_439150());
    }
}
