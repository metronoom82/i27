// sound_478af0 @ 0x478af0 size=785
extern HMODULE g_5774ac;
extern unsigned int g_5e29f4;
extern unsigned int g_5e29f8;
extern unsigned int g_5e29fc;
extern unsigned int g_5e2a00;
extern unsigned int g_5e2a04;
extern unsigned int g_5e2a08;
extern unsigned int g_5e2a0c;
extern unsigned int g_5e2a10;
extern unsigned int g_5e2a14;
extern unsigned int g_5e2a18;
extern unsigned int g_5e2a1c;
extern unsigned int g_5e2a20;
extern unsigned int g_5e2a24;
extern unsigned int g_5e2a28;
extern unsigned int g_5e2a2c;
extern unsigned int g_5e2a30;
extern unsigned int g_5e2a34;
extern unsigned int g_5e2a38;
extern unsigned int g_5e2a3c;
extern unsigned int g_5e2a40;
extern unsigned int g_5e2a44;
extern unsigned int g_5e2a48;
extern unsigned int g_5e2a4c;
extern unsigned int g_5e2a50;
extern unsigned int g_5e2a54;
extern unsigned int g_5e2a58;
extern unsigned int g_5e2a5c;
extern unsigned int g_5e2a60;
extern unsigned int g_5e2a64;

unsigned int sub_478af0(void)
{
    HMODULE v1;  // eax

    v1 = LoadLibraryA("iforce.dll");
    g_5774ac = v1;
    if (!v1)
        return 0;
    g_5774ac = v1;
    g_5e2a2c = GetProcAddress(v1, "_InitStick");
    if (!g_5e2a2c)
        return 0;
    g_5e2a40 = GetProcAddress(g_5774ac, "_GetStickStatus");
    if (!g_5e2a40)
        return 0;
    g_5e2a20 = GetProcAddress(g_5774ac, "_Echo");
    if (!g_5e2a20)
        return 0;
    g_5e2a30 = GetProcAddress(g_5774ac, "_IForceAuthenticate");
    if (!g_5e2a30)
        return 0;
    g_5e2a48 = GetProcAddress(g_5774ac, "_GetStickError");
    if (!g_5e2a48)
        return 0;
    g_5e29f8 = GetProcAddress(g_5774ac, "_EnableForces");
    if (!g_5e29f8)
        return 0;
    g_5e2a28 = GetProcAddress(g_5774ac, "_DisableForces");
    if (!g_5e2a28)
        return 0;
    g_5e2a08 = GetProcAddress(g_5774ac, "_ClearForces");
    if (!g_5e2a08)
        return 0;
    g_5e2a50 = GetProcAddress(g_5774ac, "_CloseStick");
    if (!g_5e2a50)
        return 0;
    g_5e2a24 = GetProcAddress(g_5774ac, "_SetJoystickPort");
    if (!g_5e2a24)
        return 0;
    g_5e2a60 = GetProcAddress(g_5774ac, "_Jolt");
    if (!g_5e2a60)
        return 0;
    g_5e2a14 = GetProcAddress(g_5774ac, "_ButtonReflexJolt");
    if (!g_5e2a14)
        return 0;
    g_5e2a3c = GetProcAddress(g_5774ac, "_ButtonReflexClear");
    if (!g_5e2a3c)
        return 0;
    g_5e2a64 = GetProcAddress(g_5774ac, "_XVibration");
    if (!g_5e2a64)
        return 0;
    g_5e2a38 = GetProcAddress(g_5774ac, "_XVibrationClear");
    if (!g_5e2a38)
        return 0;
    g_5e2a04 = GetProcAddress(g_5774ac, "_YVibration");
    if (!g_5e2a04)
        return 0;
    g_5e2a34 = GetProcAddress(g_5774ac, "_YVibrationClear");
    if (!g_5e2a34)
        return 0;
    g_5e2a00 = GetProcAddress(g_5774ac, "_Buffeting");
    if (!g_5e2a00)
        return 0;
    g_5e2a54 = GetProcAddress(g_5774ac, "_BuffetingClear");
    if (!g_5e2a54)
        return 0;
    g_5e2a18 = GetProcAddress(g_5774ac, "_VectorForce");
    if (!g_5e2a18)
        return 0;
    g_5e2a4c = GetProcAddress(g_5774ac, "_VectorForceClear");
    if (!g_5e2a4c)
        return 0;
    g_5e2a44 = GetProcAddress(g_5774ac, "_XYVectorForce");
    if (!g_5e2a44)
        return 0;
    g_5e29f4 = GetProcAddress(g_5774ac, "_EnablePositionReporting");
    if (!g_5e29f4)
        return 0;
    g_5e29fc = GetProcAddress(g_5774ac, "_DisablePositionReporting");
    if (!g_5e29fc)
        return 0;
    g_5e2a10 = GetProcAddress(g_5774ac, "_GetStickPosition");
    if (!g_5e2a10)
        return 0;
    g_5e2a58 = GetProcAddress(g_5774ac, "_XSpring");
    if (!g_5e2a58)
        return 0;
    g_5e2a1c = GetProcAddress(g_5774ac, "_XSpringClear");
    if (!g_5e2a1c)
        return 0;
    g_5e2a0c = GetProcAddress(g_5774ac, "_YSpring");
    if (g_5e2a0c)
    {
        g_5e2a5c = GetProcAddress(g_5774ac, "_YSpringClear");
        return -(g_5e2a5c < 1) + 1;
    }
    return 0;
}
