// I76SHELL_DLL_0x401290 @ 0x401290 (v1.0 build, image base 0x400000)
typedef struct MSG {
    HWND hwnd;
    unsigned int message;
    WPARAM wParam;
    LPARAM lParam;
    unsigned int time;
    POINT pt;
} MSG;

typedef struct WNDCLASSA {
    enum WNDCLASS_STYLES style;
    void* lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    PSTR lpszMenuName;
    PSTR lpszClassName;
} WNDCLASSA;

typedef struct POINT {
    int x;
    int y;
} POINT;

typedef struct struct_1 {
    unsigned int field_0;
} struct_1;

typedef struct struct_5 {
    unsigned int field_0;
} struct_5;

typedef struct struct_2 {
    unsigned int field_0;
} struct_2;

typedef struct struct_0 {
    unsigned int field_0;
} struct_0;

typedef struct struct_3 {
    unsigned int field_0;
} struct_3;

typedef struct struct_4 {
    unsigned int field_0;
} struct_4;

extern unsigned int g_4a80b8[4];
extern unsigned int g_4a80d8;
extern unsigned int g_4a80e0;
extern unsigned int g_4a80e4;
extern unsigned int g_4a80e8;
extern unsigned int g_4a80ec;
extern unsigned int g_4a80f0;
extern unsigned int g_4a80f4;
extern unsigned int g_4a81f8;
extern unsigned int g_4a81fc;
extern unsigned short g_4a8200;
extern char g_4a8202;
extern unsigned int g_4a8448;
extern unsigned int g_4a844c;
extern char g_4a8450;
extern char g_4a8454;
extern struct_5 *g_4a8478;
extern int g_4a8488;
extern int g_4a84c0;
extern unsigned int g_4db008;
extern unsigned int g_4def9c;
extern unsigned int g_4e8a78;
extern void g_4ed810;
extern void g_4ed830;
extern char g_4ed868;
extern void g_4ed870;
extern unsigned int g_58d840;
extern void g_58d849;
extern unsigned int g_58d860;
extern void g_58d914;
extern unsigned int g_58d930;
extern unsigned int g_58d938;
extern unsigned int g_58d93c;
extern int g_58d940;
extern struct_2 *g_58dc54;
extern struct_3 *g_58dc58;
extern struct_0 *g_58dc60;
extern struct_1 *g_58dc68;
extern struct_4 *g_58dc7c;
extern unsigned int g_58dc84;
extern unsigned int g_58dc88;
extern HMODULE g_58dc8c;
extern int g_58dc90;
extern int g_58dca0;
extern int g_58dcb0;
extern int g_58dcb4;
extern unsigned int g_58dcb8;
extern int g_58dcbc;
extern unsigned int g_58dcc0;
extern unsigned int g_58dcc4;
extern void g_58dcd0;
extern unsigned int g_58dcd4;
extern char g_58dcd8;
extern unsigned int g_5e0780;
extern unsigned int g_5e0784;
extern char g_5e14d0;

unsigned int sub_401290(int a0)
{
    HWND v46;  // esi
    unsigned int *ptr5;  // edi
    unsigned int v57;  // ecx
    unsigned int cur;  // ftop
    int v59[2];  // ebp
    unsigned int *l;  // eax
    char ptr6[4];  // edi
    unsigned int v62;  // ecx
    unsigned int v63;  // ecx
    void* ptr9;  // edi
    int v48;  // esi
    unsigned int v65;  // ecx
    void* iter;  // edi
    unsigned int v67;  // ecx
    unsigned int v68;  // ecx
    void* ptr10;  // edi
    unsigned int v70;  // ecx
    void* node;  // edi
    unsigned int v72;  // ecx
    unsigned int v73;  // ecx
    void* ptr11;  // edi
    unsigned int *ptr7;  // edi
    unsigned int v75;  // ecx
    void* ptr3;  // edi
    unsigned int v77;  // ecx
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    int v81;  // eax
    int v82;  // edi
    unsigned int *i;  // eax
    unsigned int v83;  // fc3210
    int v84;  // eax
    unsigned int v86;  // ftop
    unsigned int v87;  // ftop
    unsigned int v88;  // ftop
    unsigned int v89;  // ftop
    unsigned int v92;  // eax
    unsigned int v51;  // ecx
    int *v94;  // eax
    int v95;  // eax
    unsigned int v97;  // ftop
    unsigned int v98;  // ftop
    unsigned int v99;  // ftop
    unsigned int v100;  // ftop
    unsigned int v101;  // ftop
    unsigned int v102;  // ftop
    int v52[2];  // ebx
    unsigned int v103;  // ftop
    unsigned int v104;  // ftop
    unsigned int v106;  // fc3210
    unsigned int flag;  // esi
    unsigned int v110;  // eax
    unsigned int v111;  // ecx
    unsigned int *j;  // eax
    void* ptr12;  // edi
    unsigned int v113;  // ecx
    void* ptr4;  // edi
    unsigned int v115;  // ecx
    char ptr8[4];  // edi
    unsigned int v55;  // ecx
    int v0;  // [bp-0x7d8]
    unsigned int v1;  // [bp-0x7c8]
    int v2;  // [bp-0x7c4]
    unsigned int v3;  // [bp-0x7c0]
    unsigned int v4;  // [bp-0x7bc]
    unsigned int choice;  // [bp-0x7b8]
    int flag2;  // [bp-0x7b4]
    char v7;  // [bp-0x7b0], Other Possible Types: unsigned int
    char v8;  // [bp-0x7ac], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0x7a8]
    unsigned int v10;  // [bp-0x7a4]
    unsigned int v11;  // [bp-0x7a0]
    unsigned int v12;  // [bp-0x79c]
    unsigned int v13;  // [bp-0x798]
    unsigned int v14;  // [bp-0x794]
    WNDCLASSA v15;  // [bp-0x790], Other Possible Types: int
    unsigned int v16;  // [bp-0x768]
    unsigned int v17;  // [bp-0x764]
    unsigned short v18;  // [bp-0x760]
    char v19;  // [bp-0x75e]
    MSG v20;  // [bp-0x758]
    MSG v21;  // [bp-0x73c]
    MSG v22;  // [bp-0x720]
    MSG v23;  // [bp-0x704]
    MSG v24;  // [bp-0x6e8]
    MSG v25;  // [bp-0x6cc]
    unsigned int v26;  // [bp-0x6b0]
    unsigned int v27;  // [bp-0x6ac]
    unsigned int v28;  // [bp-0x6a8]
    unsigned int v29;  // [bp-0x6a4]
    unsigned int v30;  // [bp-0x6a0]
    unsigned int v31;  // [bp-0x69c]
    char v32;  // [bp-0x698]
    char v33;  // [bp-0x680]
    char v34;  // [bp-0x66c]
    unsigned int v35;  // [bp-0x61c]
    int v36;  // [bp-0x614]
    unsigned int v37;  // [bp-0x610]
    char i1;  // [bp-0x5ee]
    char m;  // [bp-0x5bf]
    char v40;  // [bp-0x584]
    char v41;  // [bp-0x554]
    MSG v42;  // [bp-0x524]
    char v43;  // [bp-0x100]
    unsigned int v44;  // [bp+0x8]
    int v45;  // [bp+0xc]

    v3 = 0;
    v4 = 0;
    g_58dcc4 = 0;
    v46 = FindWindowA("Interstate '76", NULL);
    if (v46)
        ShowWindow(v46, SW_RESTORE);
    if (v46)
        return 0;
    sub_44e1c0(&v42);
    sub_44e2d0();
    sub_44e320();
    sub_495ee0(&v43, v45, 255);
    g_4ed830 = g_4a8454;
    *((unsigned int *)&g_58dcd0) = g_4a8448;
    g_58dcd4 = g_4a844c;
    g_58dcd8 = g_4a8450;
    if (!sub_452a00(v45, &g_4ed830))
        sub_402c80("Interstate 76 found incorrect command line arguments");
    if (g_4ed830)
    {
        v4 = 1;
    }
    else if (g_4a80e0)
    {
        g_4a80e0 = 0;
    }
    sub_4961f0(sub_496230(0));
    sub_4516f0();
    sub_43c1e0();
    sub_44d660();
    sub_4689d0();
    g_58dc8c = LoadLibraryA("I76SHELL.DLL");
    if (!g_58dc8c)
        return 1;
    if (!v44)
    {
        *((unsigned int *)&(&v15)[8]) = 0;
        *((unsigned int *)&(&v15)[20]) = 0;
        *((unsigned int *)&v15) = 3;
        *((void* *)&(&v15)[4]) = sub_402c90;
        *((unsigned int *)&(&v15)[12]) = 4;
        v48 = a0;
        *((int *)&(&v15)[16]) = v48;
        *((HCURSOR *)&(&v15)[24]) = LoadCursorA(NULL, 0x7f00);
        *((HGDIOBJ *)&(&v15)[28]) = GetStockObject(BLACK_BRUSH);
        *((unsigned int *)&(&v15)[32]) = 0;
        v15.lpszClassName = "Interstate '76";
        RegisterClassA(&v15);
    }
    else
    {
        sub_402c80("Interstate 76 is already running");
        v48 = a0;
    }
    sub_439170();
    ptr7 = &g_58d860;
    i = sub_438cd0(&v42, v48, "Interstate '76");
    for (v51 = 265; v51; i += 1)
    {
        v51 -= 1;
        *(ptr7) = *(i);
        ptr7 += 1;
    }
    if (g_58d93c)
        sub_402c80("Interstate 76 Init_Graphic_System");
    v52 = sub_43c3e0("loadgame.pcx");
    if (v52)
    {
        if (sub_43c800("loadgame.pcx", &g_58d940))
        {
            j = sub_4391c0(&v42, v52[0], v52[1], v52 + 1);
            ptr8 = &v34;
            for (v55 = 12; v55; j += 1)
            {
                v55 -= 1;
                *((unsigned int *)&ptr8[0]) = *(j);
                ptr8 += 1;
            }
            g_58dc60(&g_58d860, &g_58d940);
            sub_41e8c0(&v34);
        }
        if (v52)
            sub_44e3e0(v52);
    }
    g_58dcb0 = sub_44f600(108000, 0x40000);
    if (!g_58dcb0)
        sub_402c80("Unable Allocate Virtual Memory, aborting Program...");
    g_58dcb4 = sub_44f600(0x40000, 0x40000);
    if (!g_58dcb4)
        sub_402c80("Unable Allocate Virtual Memory, aborting Program...");
    if (g_5e0780 != 5)
    {
        g_5e0784 = g_5e0780;
        g_5e0780 = 5;
        if (!g_58dc68(&g_58d860, 640, 480, 1))
            sub_402c80("Interstate 76 Init_Graphic_System");
    }
    sub_484db0();
    sub_439c80(&g_58d860);
    sub_466ab0(*((int *)&g_58d914));
    sub_44e6b0(*((int *)&g_58d914));
    sub_47ba00();
    if (sub_44e6e0(*((int *)&g_58d914), "introf01.smk") && sub_44ed50())
    {
        do
        {
            if (g_4a80e8)
            {
                sub_44fab0();
                if (g_4db008 == 32)
                    sub_44ed90();
                else
                    sub_466b70(1);
            }
            if (!g_58d930 && PeekMessageA(&v42, NULL, 0, 0, PM_REMOVE))
            {
                if (v42.hwnd && v42.message == 18)
                {
                    g_58d930 = 1;
                    g_4a80d8 = v42.wParam;
                }
                else
                {
                    TranslateMessage(&v42);
                    DispatchMessageA(&v42);
                }
            }
        } while (sub_44ed50());
    }
    if (sub_44e6e0(*((int *)&g_58d914), "credf01.smk") && sub_44ed50())
    {
        do
        {
            if (g_4a80e8)
            {
                sub_44fab0();
                if (g_4db008 == 32)
                    sub_44ed90();
                else
                    sub_466b70(1);
            }
            if (!g_58d930 && PeekMessageA(&v42, NULL, 0, 0, PM_REMOVE))
            {
                if (v42.hwnd && v42.message == 18)
                {
                    g_58d930 = 1;
                    g_4a80d8 = v42.wParam;
                }
                else
                {
                    TranslateMessage(&v42);
                    DispatchMessageA(&v42);
                }
            }
        } while (sub_44ed50());
    }
    ptr5 = &v35;
    g_4a80f4 = 5;
    for (v57 = 38; v57; ptr5 += 1)
    {
        v57 -= 1;
        *(ptr5) = 0;
    }
    if (!g_4a80e0)
    {
        if (g_4a80e4)
            v35 |= 16;
        v3 = sub_401000(*((int *)&g_58d914), &v43, 1, &v35);
    }
    sub_44f7c0();
    sub_44d660();
    g_5e0780 = g_5e14d0;
    while ((char)v3 != 255)
    {
        g_4a80ec = 0;
        g_4a80f0 = 0;
        sub_466dd0(0);
        sub_46fa50(1);
        sub_44e330();
        sub_450e90();
        sub_480250();
        sub_421fc0();
        sub_423b90();
        g_58dcc0 = sub_4394e0((g_5e0780 == 6 ? "base6x74.fnt" : (g_5e0780 == 7 ? "base6x7.fnt" : "base6x76.fnt")));
        sub_450d90();
        sub_425570();
        sub_481be0();
        sub_44fca0();
        sub_450410();
        if (sub_461900())
        {
            sub_461920(v36, v37);
            v1 = 0xbf800000;
        }
        sub_43c100(&g_58d860, 255);
        sub_43b330();
        v59 = sub_43c3e0("loadscr.pcx");
        if (v59)
        {
            if (sub_43c800("loadscr.pcx", &g_58d940))
            {
                l = sub_4391c0(&v41, v59[0], v59[1], v59 + 1);
                ptr6 = &v40;
                for (v62 = 12; v62; l += 1)
                {
                    v62 -= 1;
                    *((unsigned int *)&ptr6[0]) = *(l);
                    ptr6 += 1;
                }
                g_58dc60(&g_58d860, &g_58d940);
                sub_41e8c0(&v40);
            }
            if (v59)
                sub_44e3e0(v59);
        }
        sub_43b380(1008981770, 32, 0, 0, 0);
        sub_48d710();
        sub_48e110();
        sub_4812e0();
        sub_47d6c0();
        sub_47df40();
        sub_47bab0();
        sub_47e890();
        sub_454b50();
        sub_41fbc0();
        sub_426070();
        sub_42d830();
        sub_453ed0();
        sub_454840();
        sub_4088a0();
        sub_428d80();
        sub_469bd0();
        sub_45ada0();
        sub_45c190();
        if (!v4)
        {
            do
            {
                if (false)
                    break;
            } while (m);
            v63 = ~(4294967295);
            ptr9 = &(&m)[-1 * v63];
            v65 = v63 >> 2;
            for (iter = &g_4ed830; v65; ptr9 += 4)
            {
                v65 -= 1;
                *((int *)iter) = *((int *)ptr9);
                iter += 4;
            }
            for (v67 = v63 & 3; v67; ptr9 += 1)
            {
                v67 -= 1;
                *((char *)iter) = *((char *)ptr9);
                iter += 1;
            }
            do
            {
                if (false)
                    break;
            } while (*((char *)((void*)&v37 + 2)));
            v68 = ~(4294967295);
            ptr10 = 2 + (char *)&v37 - v68;
            v70 = v68 >> 2;
            for (node = &g_4ed870; v70; ptr10 += 4)
            {
                v70 -= 1;
                *((int *)node) = *((int *)ptr10);
                node += 4;
            }
            for (v72 = v68 & 3; v72; ptr10 += 1)
            {
                v72 -= 1;
                *((char *)node) = *((char *)ptr10);
                node += 1;
            }
            do
            {
                if (false)
                    break;
            } while (i1);
            v73 = ~(4294967295);
            ptr11 = &(&i1)[-1 * v73];
            v75 = v73 >> 2;
            for (ptr3 = &g_4ed810; v75; ptr11 += 4)
            {
                v75 -= 1;
                *((int *)ptr3) = *((int *)ptr11);
                ptr3 += 4;
            }
            for (v77 = v73 & 3; v77; ptr11 += 1)
            {
                v77 -= 1;
                *((char *)ptr3) = *((char *)ptr11);
                ptr3 += 1;
            }
        }
        if (sub_407370())
            sub_4626a0();
        if (sub_496140(&g_4ed830, "t01", 3) && sub_496140(&g_4ed830, "t13", 3) && sub_496140(&g_4ed830, "t17", 3))
            g_58dc88 = 0;
        else
            g_58dc88 = 1;
        sub_484410(&g_4ed830);
        sub_41e5e0();
        sub_41fcf0();
        sub_425920();
        sub_423d10(sub_406d20);
        if (sub_461900())
        {
            sub_461a10();
            do
            {
                sub_450fa0();
            } while (!sub_461b00());
            sub_450f40();
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                *((int *)&g_4ed868) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t5,0] = 0x00()
                cur += 1;
            }
            else
            {
                *((unsigned int *)&g_4ed868) = nan;
                [D] PutI(136:I8x8)[t5,0] = 0x00()
                cur += 1;
            }
        }
        sub_46bba0(16);
        sub_46e980(8);
        sub_46ce90(16);
        sub_46c0e0(100);
        sub_451510();
        sub_46dfb0();
        sub_451320();
        if (!sub_496140(&g_4ed830, "t04", 3) || !sub_496140(&g_4ed830, "t06", 3))
            sub_4513a0(1);
        if (!sub_496140(&g_4ed830, "t05", 3))
            sub_4513a0(2);
        sub_407a10();
        sub_4909e0(&g_4ed830);
        g_58dcbc = sub_43c050(0, 0, 0);
        v2 = 0;
        g_58dcb8 = 255;
        do
        {
            g_58dcb8 = sub_43c050(v2, v2, v2);
            v78 = cur - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v79 = v78 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v79 = v78 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v2 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                cur = v79 + 1;
            }
            else
            {
                v2 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                cur = v79 + 1;
            }
        } while (g_58dcb8 == 255);
        sub_43b5f0(&g_58d860, 224, 239, 239);
        sub_43b690(&g_58d860);
        sub_48e550();
        if (sub_407370())
        {
            choice = 0;
            flag2 = 0;
            sub_495fe0(&g_58dcd0, 0, 0, &v33, 0);
            sub_495ee0(&choice, &v33, 8);
            sub_462b90(sub_462820(0, choice, flag2, 1));
            sub_407070();
        }
        sub_480920();
        sub_408ac0();
        sub_408cf0();
        sub_428db0();
        sub_47ba00();
        sub_424320();
        sub_4242b0();
        sub_43b570(1008981770, 32, 0, 0, 0);
        v81 = sub_43c050(0, 0, 0);
        if (g_4a84c0)
        {
            g_58dc54(&g_58d860);
            sub_439390(g_4a84c0, v81);
            g_58dc58(&g_58d860);
            g_58dc7c(&g_58d860);
        }
        sub_468800();
        g_5e0780 = 5;
        if (sub_44e6e0(*((int *)&g_58d914), &g_58dc90) && sub_44ed50())
        {
            do
            {
                if (g_4a80e8)
                {
                    sub_44fab0();
                    if (g_4db008 == 32)
                        sub_44ed90();
                    else
                        sub_466b70(1);
                }
                if (!g_58d930 && PeekMessageA(&v20, NULL, 0, 0, PM_REMOVE))
                {
                    if (v20.hwnd && v20.message == 18)
                    {
                        g_58d930 = 1;
                        g_4a80d8 = v20.wParam;
                    }
                    else
                    {
                        TranslateMessage(&v20);
                        DispatchMessageA(&v20);
                    }
                }
            } while (sub_44ed50());
        }
        sub_4812b0();
        sub_4686c0(-1, 0);
        g_5e0780 = g_5e14d0;
        if (g_5e14d0 != 5 && !g_58dc68(&g_58d860, 640, 480, 0))
            sub_402c80("Interstate 76 Init_Graphic_System");
        sub_403360(1);
        if (!sub_4285a0(0x40000))
        {
            sub_47ba70();
            sub_480520();
            sub_466d80();
            if (g_58d938)
            {
                sub_438da0(&g_58d860);
                if (*((int *)&g_58d914))
                    DestroyWindow(*((int *)&g_58d914));
            }
            MessageBoxA(NULL, "Sorry, there is not enough memory to continue.\nPlease make sure that you have at least 50MB free on your hard drive and that virtual memory is not disabled.", "Interstate '76", MB_ICONSTOP);
            sub_495dd0(1);
        }
        if (!sub_461900())
            g_4a8478();
        sub_43c2d0(0, 0x100, 0);
        v82 = sub_43c050(0, 0, 0);
        if (g_4a84c0)
        {
            g_58dc54(&g_58d860);
            sub_439390(g_4a84c0, v82);
            g_58dc58(&g_58d860);
            g_58dc7c(&g_58d860);
        }
        g_4a80ec = 1;
        sub_468a40();
        sub_468a60();
        while (true)
        {
            if (g_4a80f4 != 5)
            {
                sub_44d7b0();
                sub_468380();
                sub_466de0();
                sub_468340();
                sub_428660();
                sub_425580();
                if (sub_407370())
                    sub_463670();
                flag = g_4a80f4;
                if (flag == 1)
                {
                    if (g_4e8a78)
                    {
                        flag = 11;
                        g_4a80f4 = 11;
                    }
                    if (flag == 1)
                    {
                        if (sub_496140("t04", &g_4ed830, 3))
                        {
                            v110 = sub_496140("t12", &g_4ed830, 3);
                            g_58dc84 = 1;
                            if (v110)
                                g_58dc84 = 0;
                            sub_488e60(&g_4ed830);
                            v16 = g_4a81f8;
                            v17 = g_4a81fc;
                            v18 = g_4a8200;
                            v19 = g_4a8202;
                            sub_4878b0("addon", &v16);
                            sub_48c290(&v16, "addon");
                        }
                        sub_43b570(1008981770, 32, 0, 0, 0);
                        if (g_4a84c0)
                        {
                            g_58dc54(&g_58d860);
                            sub_439390(g_4a84c0, g_58dcbc);
                            g_58dc58(&g_58d860);
                            g_58dc7c(&g_58d860);
                        }
                        sub_468800();
                        if (sub_44e6e0(*((int *)&g_58d914), &g_58dca0) && sub_44ed50())
                        {
                            do
                            {
                                if (g_4a80e8)
                                {
                                    sub_44fab0();
                                    if (g_4db008 == 32)
                                        sub_44ed90();
                                    else
                                        sub_466b70(1);
                                }
                                if (!g_58d930 && PeekMessageA(&v24, NULL, 0, 0, PM_REMOVE))
                                {
                                    if (v24.hwnd && v24.message == 18)
                                    {
                                        g_58d930 = 1;
                                        g_4a80d8 = v24.wParam;
                                    }
                                    else
                                    {
                                        TranslateMessage(&v24);
                                        DispatchMessageA(&v24);
                                    }
                                }
                            } while (sub_44ed50());
                        }
                        break;
                    }
                }
                if (flag && flag != 11)
                {
                    sub_43b570(1008981770, 32, 0, 0, 0);
                    if (g_4a84c0)
                    {
                        g_58dc54(&g_58d860);
                        sub_439390(g_4a84c0, g_58dcbc);
                        g_58dc58(&g_58d860);
                        g_58dc7c(&g_58d860);
                    }
                    if (sub_461900() && (!(unsigned short)sub_462690() || g_58dcc4))
                    {
                        g_58dcc4 = 0;
                        sub_463670();
                        break;
                    }
                }
                else
                {
                    if (!sub_44dc80())
                    {
                        g_4a80f4 = 2;
                    }
                    else
                    {
                        flag = g_4a80f4;
                        if (!g_4a80f4)
                        {
                            do
                            {
                                sub_480290();
                                if (g_4a80e8)
                                {
                                    sub_44fab0();
                                    if (g_4db008 == 32)
                                        sub_44ed90();
                                    else
                                        sub_466b70(1);
                                }
                                if (!g_58d930 && PeekMessageA(&v25, NULL, 0, 0, PM_REMOVE))
                                {
                                    if (v25.hwnd && v25.message == 18)
                                    {
                                        g_58d930 = 1;
                                        g_4a80d8 = v25.wParam;
                                    }
                                    else
                                    {
                                        TranslateMessage(&v25);
                                        DispatchMessageA(&v25);
                                    }
                                }
                                flag = g_4a80f4;
                            } while (!g_4a80f4);
                        }
                    }
                    sub_43b570(1008981770, 32, 0, 0, 0);
                    if (g_4a84c0)
                    {
                        g_58dc54(&g_58d860);
                        sub_439390(g_4a84c0, g_58dcbc);
                        g_58dc58(&g_58d860);
                        g_58dc7c(&g_58d860);
                        break;
                    }
                }
            }
            if (g_58d930)
                sub_402c80("ERROR, Device_Set_ShutDown has been called");
            sub_450fa0();
            sub_480290();
            if ((!g_4a80e8 || ((char)g_4db008 & 62)) && !sub_461900())
            {
                if (g_4a80e8)
                {
                    sub_44fab0();
                    if (g_4db008 == 32)
                        sub_44ed90();
                    else
                        sub_466b70(1);
                }
                if (!g_58d930 && PeekMessageA(&v21, NULL, 0, 0, PM_REMOVE))
                {
                    if (v21.hwnd && v21.message == 18)
                    {
                        g_58d930 = 1;
                        g_4a80d8 = v21.wParam;
                        continue;
                    }
                    else
                    {
                        TranslateMessage(&v21);
                        DispatchMessageA(&v21);
                        continue;
                    }
                }
            }
            sub_469db0();
            sub_480870();
            if (sub_461900())
            {
                sub_461f20();
                sub_450f40();
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                else
                {
                    [D] PutI(72:F64x8)[t1,0] = t2()
                    [D] PutI(136:I8x8)[t1,0] = 0x01()
                }
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v83 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x3f800000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                    cur += 1;
                }
                else
                {
                    v83 = CmpF(nan, 0x3f800000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                    cur += 1;
                }
                if (!((char)((((unsigned short)cur & 7) * 0x800 | (unsigned short)v83 & 0x4700) >> 8) & 1))
                {
                    sub_463350();
                    sub_450f40();
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        *((int *)&g_4ed868) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t5,0] = 0x00()
                        cur += 1;
                    }
                    else
                    {
                        *((unsigned int *)&g_4ed868) = nan;
                        [D] PutI(136:I8x8)[t5,0] = 0x00()
                        cur += 1;
                    }
                }
                v82 = _INSERT(v82, 0, sub_462690());
                if ((unsigned short)v82 && v1 == 0xbf800000)
                {
                    sub_450f40();
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        cur += 1;
                    }
                    else
                    {
                        v1 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        cur += 1;
                    }
                    sub_463e40();
                    sub_463e50(1);
                    if (!sub_423fc0())
                    {
                        v84 = sub_462820();
                        if (v84 != -1)
                        {
                            sub_462930(sub_464b60(v84, 0, 0, 0));
                            v86 = cur - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v87 = v86 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v87 = v86 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            v88 = v87 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v89 = v88 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v89 = v88 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            [D] PutI(72:F64x8)[t26,0] = t30()
                            [D] PutI(136:I8x8)[t26,0] = 0x01()
                            [D] PutI(72:F64x8)[t26,1] = t23()
                            [D] PutI(136:I8x8)[t26,1] = 0x01()
                            v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t47,0] = 0x00()
                            v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t62,0] = 0x00()
                            cur = v89 + 2;
                            [D] PutI(72:F64x8)[t73,0] = t76()
                            [D] PutI(136:I8x8)[t73,0] = 0x01()
                            v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t93,0] = 0x00()
                            v26 = v9;
                            v27 = v10;
                            v28 = v11;
                            sub_45bb10();
                        }
                    }
                    if (!sub_4619f0())
                    {
                        if ((unsigned short)sub_464b60() == (unsigned short)v82)
                        {
                            sub_495d30(&v34, "*** You have reached the maximum score! You win!");
                            sub_480680();
                            sub_407010(sub_423fc0(65278));
                            sub_428890();
                            g_4def9c = 8;
                        }
                        else
                        {
                            sub_4644f0(v82, &v32);
                            goto LABEL_4021e9;
                        }
                    }
                    else
                    {
                        sub_4645e0(sub_464b60(&v8));
                        sub_4645e0(v82, &v7);
                        v92 = v7 & 0x70000;
                        if (v8 == v92)
                        {
                            sub_495d30(&v34, "*** Team %s has reached the maximum score! You win!", g_4a80b8[v92 >> 16]);
                            sub_480680();
                            sub_407010(sub_423fc0(65278));
                            sub_428890();
                            g_4def9c = 8;
                        }
                        else
                        {
                            sub_4644f0(v82, &v32);
LABEL_4021e9:
                            sub_495d30(&v34);
                            v94 = sub_423fc0();
                            sub_42b790(*(v94));
                        }
                    }
                    sub_463d60(0, &v34);
                }
                else if (sub_461a00())
                {
                    if (v1 != 0xbf800000)
                        goto LABEL_402313;
                    sub_450f40();
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        cur += 1;
                    }
                    else
                    {
                        v1 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        cur += 1;
                    }
                    sub_463e40();
                    sub_463e50(1);
                    sub_495d30(&v42, "*** Error: Host has disconnected");
                    sub_480680();
                    if (!sub_423fc0())
                    {
                        v95 = sub_462820();
                        if (v95 != -1)
                        {
                            sub_462930(sub_464b60(v95, 0, 0, 0));
                            v97 = cur - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v98 = v97 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v98 = v97 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v12 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                                [D] PutI(136:I8x8)[t7,0] = 0x00()
                                v99 = v98 + 1;
                            }
                            else
                            {
                                v12 = nan;
                                [D] PutI(136:I8x8)[t7,0] = 0x00()
                                v99 = v98 + 1;
                            }
                            v100 = v99 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v101 = v100 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v101 = v100 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v13 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                                [D] PutI(136:I8x8)[t7,0] = 0x00()
                                v102 = v101 + 1;
                            }
                            else
                            {
                                v13 = nan;
                                [D] PutI(136:I8x8)[t7,0] = 0x00()
                                v102 = v101 + 1;
                            }
                            v103 = v102 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v104 = v103 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v104 = v103 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v14 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                                [D] PutI(136:I8x8)[t7,0] = 0x00()
                                cur = v104 + 1;
                            }
                            else
                            {
                                v14 = nan;
                                [D] PutI(136:I8x8)[t7,0] = 0x00()
                                cur = v104 + 1;
                            }
                            v29 = v12;
                            v30 = v13;
                            v31 = v14;
                            sub_45bb10();
                        }
                    }
                    sub_407010(sub_423fc0(65278));
                    sub_428890();
                    g_4def9c = 8;
                    sub_463d60(0, &v42);
                }
                else if (v1 != 0xbf800000)
                {
LABEL_402313:
                    sub_450f40();
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        [D] PutI(72:F64x8)[t3,0] = t4()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        [D] PutI(72:F64x8)[t3,0] = t4()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v106 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x41200000) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t9,0] = 0x00()
                        cur += 1;
                    }
                    else
                    {
                        v106 = CmpF(nan, 0x41200000) * 0x100 & 0x4500;
                        [D] PutI(136:I8x8)[t9,0] = 0x00()
                        cur += 1;
                    }
                    if (!((char)((((unsigned short)cur & 7) * 0x800 | (unsigned short)v106 & 0x4700) >> 8) & 1))
                        g_4a80f4 = 3;
                }
            }
            sub_425a20();
            if (sub_407370() || sub_461900())
                sub_462dd0();
            sub_425b00();
            sub_409020(&g_58d860);
            sub_428e80();
            sub_4597a0();
            sub_455d90();
            sub_47e9a0();
            if (!sub_461900() || sub_423fc0())
            {
                g_4a8478();
                sub_404170();
                sub_466b70(1);
                sub_466dd0(1);
                if (!((char)g_4db008 & 12))
                {
                    SetPriorityClass(GetCurrentProcess(), REALTIME_PRIORITY_CLASS);
                    sub_407550(&g_4a8488);
                    SetPriorityClass(GetCurrentProcess(), NORMAL_PRIORITY_CLASS);
                }
                sub_428770(&g_4a8488);
                if (g_4db008 == 1)
                {
                    sub_450040();
                    sub_450ae0();
                }
            }
            sub_4390e0(&g_58d860);
            if (((char)g_4db008 & 16))
            {
                sub_44ce70();
            }
            else if (!((char)g_4db008 & 12))
            {
                g_58dc7c(&g_58d860);
            }
            sub_421fc0();
            if (((char)g_4db008 & 62))
            {
                if (g_4a80e8)
                {
                    sub_44fab0();
                    if (g_4db008 == 32)
                        sub_44ed90();
                    else
                        sub_466b70(1);
                }
                if (!g_58d930 && PeekMessageA(&v22, NULL, 0, 0, PM_REMOVE))
                {
                    if (v22.hwnd && v22.message == 18)
                    {
                        g_58d930 = 1;
                        g_4a80d8 = v22.wParam;
                    }
                    else
                    {
                        TranslateMessage(&v22);
                        DispatchMessageA(&v22);
                    }
                }
            }
            else if (!g_58d930 && PeekMessageA(&v23, NULL, 0, 0, PM_REMOVE))
            {
                if (v23.hwnd && v23.message == 18)
                {
                    g_58d930 = 1;
                    g_4a80d8 = v23.wParam;
                }
                else
                {
                    TranslateMessage(&v23);
                    DispatchMessageA(&v23);
                }
            }
        }
        if (flag == 7)
        {
            sub_468800();
            sub_4686c0(-1, 0);
            if (g_5e0780 != 5)
            {
                g_5e0780 = 5;
                if (!g_58dc68(&g_58d860, 640, 480, 0))
                    sub_402c80("Interstate 76 Init_Graphic_System");
            }
        }
        sub_488d60();
        sub_47ba70();
        sub_468a60();
        sub_468a50();
        sub_480520();
        sub_48e650();
        sub_43a1c0();
        sub_46eb70();
        sub_46e0c0();
        sub_46d050();
        sub_46c1e0();
        sub_46bc00();
        sub_426260();
        sub_407b10();
        sub_490da0();
        sub_48e1e0();
        sub_45c880();
        sub_45bba0();
        sub_425660();
        if (sub_407370())
        {
            sub_4072b0();
            sub_463130();
        }
        sub_48e8c0();
        sub_458a80();
        sub_454b50();
        sub_454610();
        sub_454ac0();
        sub_423c30();
        sub_408d10();
        sub_469d40();
        sub_47ea70();
        sub_47e5a0();
        sub_454730();
        sub_421fc0();
        sub_47deb0();
        sub_47d2b0();
        sub_41fca0();
        sub_47c550();
        sub_48e0b0();
        sub_41f2f0();
        if (sub_461900())
        {
            sub_462460();
            sub_461910(0);
        }
        sub_450e30();
        sub_450d30();
        sub_4503a0();
        sub_41e850();
        sub_44e350();
        sub_44e320();
        if (flag == 7 && !sub_496140(&g_4ed830, "t17", 3))
        {
            flag = 8;
            g_4a80f4 = 8;
        }
        if (!g_4a80e0)
        {
            if (flag == 7)
                goto LABEL_402b80;
            if (flag != 10)
            {
                if (g_5e0780 != 5)
                {
                    g_5e0784 = g_5e0780;
                    g_5e0780 = 5;
                    if (!g_58dc68(&g_58d860, 640, 480, 1))
                        sub_402c80("Interstate 76 Init_Graphic_System");
                }
                v3 = sub_401000(*((int *)&g_58d914), &v43, 1, &v35);
                sub_44f7c0();
                sub_44d660();
                g_5e0780 = g_5e14d0;
                continue;
            }
        }
        if (flag == 7)
        {
LABEL_402b80:
            if (g_58d840 != 2 && g_58d840 != 4)
            {
                if (g_58d840 != 3)
                    goto LABEL_402bcf;
                sub_4072d0(1);
            }
            do
            {
                if (false)
                    break;
            } while (g_58d849);
            v111 = ~(4294967295);
            ptr12 = &(&g_58d849)[-1 * v111];
            v113 = v111 >> 2;
            for (ptr4 = &g_58dcd0; v113; ptr12 += 4)
            {
                v113 -= 1;
                *((int *)ptr4) = *((int *)ptr12);
                ptr4 += 4;
            }
            for (v115 = v111 & 3; v115; ptr12 += 1)
            {
                v115 -= 1;
                *((char *)ptr4) = *((char *)ptr12);
                ptr4 += 1;
            }
LABEL_402bcf:
            g_4a80f4 = 5;
            g_5e0780 = g_5e14d0;
        }
        else if (g_4a80e0 || flag == 10)
        {
            v3 = 255;
        }
    }
    sub_44f6d0(g_58dcb4);
    sub_44f6d0(g_58dcb0);
    sub_439f60(&g_58d860);
    sub_484e50();
    sub_44f090();
    sub_466d80();
    sub_438da0(&g_58d860);
    sub_4391a0();
    FreeLibrary(g_58dc8c);
    sub_468a20(v0);
    sub_44e2f0();
    return g_4a80d8;
}
