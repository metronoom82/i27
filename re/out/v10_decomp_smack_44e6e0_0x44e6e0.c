// smack_44e6e0 @ 0x44e6e0 size=1248
typedef struct struct_1 {
    char field_0;
    char padding_1[19];
    int field_14;
    int field_18;
    char padding_1c[1068];
    int field_448;
} struct_1;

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

typedef struct struct_3 {
    unsigned int field_0;
} struct_3;

typedef struct struct_4 {
    unsigned int field_0;
} struct_4;

typedef struct struct_0 {
    char padding_0[4];
    int field_4;
    int field_8;
} struct_0;

typedef struct struct_2 {
    unsigned int field_0;
} struct_2;

extern struct_0 *g_4dafa8;
extern struct_1 *g_4dafac;
extern unsigned int g_4dafb8;
extern char g_4dafbc;
extern unsigned int g_4dafc0;
extern unsigned int g_4dafc4;
extern unsigned int g_4dafc8;
extern char g_4dafcc;
extern int g_4dc740;
extern void g_55f64f;
extern void g_55f650;
extern void g_55f654;
extern unsigned int g_55f658;
extern char g_55f65c;
extern int g_58d860;
extern struct_4 *g_58dc68;
extern struct_3 *g_58dc7c;
extern struct_2 *g_58dc80;
extern unsigned int g_58dcbc;
extern unsigned int g_5e0780;
extern unsigned int g_5e0784;

unsigned int sub_44e6e0(void)
{
    unsigned int v12;  // ebx
    unsigned int v13;  // esi
    unsigned int v22;  // ecx
    unsigned int v23;  // ecx
    unsigned int v24;  // eax
    void* v25;  // edi
    unsigned int v26;  // ecx
    void* node;  // edi
    unsigned int v28;  // edx
    void* cur;  // edi
    unsigned int v30;  // ecx
    unsigned int v31;  // ecx
    unsigned int v14;  // edi
    unsigned int v32;  // eax
    unsigned int v33;  // eax
    char v15;  // 4109
    void* v16;  // ebx
    void* v17;  // edi
    unsigned int v18;  // ecx
    void* ptr3;  // edi
    unsigned int v20;  // edx
    void* iter;  // edi
    unsigned int v0;  // [bp-0xb8]
    unsigned int v1;  // [bp-0xb4]
    unsigned int v2;  // [bp-0xb0]
    MSG v3;  // [bp-0xac]
    char v4;  // [bp-0x90]
    unsigned int v5;  // [bp-0x60]
    unsigned int v6;  // [bp-0x5c]
    unsigned int v7;  // [bp-0x54]
    unsigned int v8;  // [bp-0x50]
    int v9;  // [bp-0x14]
    void* v11;  // [bp+0x8]

    v2 = v12;
    v1 = v13;
    v0 = v14;
    if (g_4dafa8)
    {
        return 0;
    }
    else if (!g_4dafac)
    {
        sub_468a50();
        do
        { } while (PeekMessageA(&v3, NULL, 0x200, 521, PM_REMOVE));
        do
        { } while (PeekMessageA(&v3, NULL, 0x100, 264, PM_REMOVE));
        if (!sub_477ff0(g_4dc740, 22050))
            return 0;
        if ((char)sub_484bc0())
        {
            *((unsigned int *)&g_55f650) = g_4dafc0;
            v15 = g_4dafcc;
            *((unsigned int *)&g_55f654) = g_4dafc4;
            g_55f658 = g_4dafc8;
            g_55f65c = v15;
            g_55f650 = sub_484bc0();
        }
        else
        {
            *((unsigned int *)&g_55f650) = g_4dafb8;
            g_55f654 = g_4dafbc;
        }
        v16 = v11;
        v17 = v16;
        do
        {
            if (false)
                break;
        } while (*((char *)v17));
        v18 = ~(4294967295);
        ptr3 = v17 - v18;
        v20 = v18;
        do
        {
            if (false)
                break;
        } while (g_55f650);
        iter = &g_55f64f;
        for (v22 = v20 >> 2; v22; ptr3 += 4)
        {
            v22 -= 1;
            *((int *)iter) = *((int *)ptr3);
            iter += 4;
        }
        for (v23 = v20 & 3; v23; ptr3 += 1)
        {
            v23 -= 1;
            *((char *)iter) = *((char *)ptr3);
            iter += 1;
        }
        if (!sub_44f2b0(&g_55f650, &v4))
        {
LABEL_44e836:
            v24 = 0;
        }
        else if (v8)
        {
            v24 = 0x4000;
        }
        else
        {
            v24 = 0x2000;
            if (!v7)
                goto LABEL_44e836;
        }
        g_4dafa8 = ordinal.14.smackw32.dll(&g_55f650, v24 | 96, 0xfa000);
        if (!g_4dafa8)
        {
            if ((char)sub_484bc0())
            {
                *((unsigned int *)&g_55f650) = g_4dafb8;
                v25 = v16;
                g_55f654 = g_4dafbc;
                do
                {
                    if (false)
                        break;
                } while (*((char *)v25));
                v26 = ~(4294967295);
                node = v25 - v26;
                v28 = v26;
                do
                {
                    if (false)
                        break;
                } while (g_55f650);
                cur = &g_55f64f;
                for (v30 = v28 >> 2; v30; node += 4)
                {
                    v30 -= 1;
                    *((int *)cur) = *((int *)node);
                    cur += 4;
                }
                for (v31 = v28 & 3; v31; node += 1)
                {
                    v31 -= 1;
                    *((char *)cur) = *((char *)node);
                    cur += 1;
                }
                if (!sub_44f2b0(&g_55f650, (struct MSG *)&v3.time))
                {
LABEL_44e8e6:
                    v32 = 0;
                }
                else if (v6)
                {
                    v32 = 0x4000;
                }
                else
                {
                    v32 = 0x2000;
                    if (!v5)
                        goto LABEL_44e8e6;
                }
                g_4dafa8 = ordinal.14.smackw32.dll(&g_55f650, v32 | 96, 0xfa000);
            }
            if (!g_4dafa8)
            {
                g_5e0784 = g_5e0780;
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
                    {
                        sub_437d90(&g_58d860);
                        sub_477ff0(g_4dc740, 11025);
                        return 0;
                    }
                    sub_402c80("Interstate 76 Init_Graphic_System");
                }
                sub_437d90(&g_58d860);
                sub_477ff0(g_4dc740, 11025);
                return 0;
            }
        }
        v33 = (-(g_4dafa8->field_4 - 320 < 1) & 4) + 5;
        if (v33 != g_5e0780)
        {
            g_5e0784 = g_5e0780;
            g_5e0780 = v33;
            if (!g_58dc68(&g_58d860, 640, 480, 0))
                sub_402c80("Interstate 76 Init_Graphic_System");
        }
        else
        {
            g_5e0784 = g_5e0780;
        }
        g_4dafac = ordinal.2.smackw32.dll(v9, 0, g_4dafa8->field_4, g_4dafa8->field_8, 0, 0);
        if (g_4dafac)
        {
            sub_44f7d0(32);
            sub_4688d0();
            ordinal.23.smackw32.dll(g_4dafa8, 0, 0, g_4dafac->field_18, g_4dafac->field_14, g_4dafac->field_448, g_4dafac->field_0);
            return 1;
        }
        g_5e0784 = g_5e0780;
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
            {
                sub_437d90(&g_58d860);
                sub_477ff0(g_4dc740, 11025);
                return 0;
            }
            sub_402c80("Interstate 76 Init_Graphic_System");
        }
        sub_437d90(&g_58d860);
        sub_477ff0(g_4dc740, 11025);
        return 0;
    }
    else
    {
        return 0;
    }
}
