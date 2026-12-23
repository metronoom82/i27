// sound_4782b0 @ 0x4782b0 size=300
extern unsigned int g_4dde30;
extern unsigned int g_4dde34;
extern unsigned int g_4dde3c;

unsigned int sub_4782b0(void)
{
    int v16;  // edi
    unsigned int count;  // eax
    unsigned int count;  // eax
    int v0;  // [bp-0x64]
    int v1;  // [bp-0x60]
    int v2;  // [bp-0x5c]
    char v3;  // [bp-0x58]
    unsigned int v4;  // [bp-0x54]
    char *v5;  // [bp-0x50]
    unsigned int v6;  // [bp-0x4c]
    int v7;  // [bp-0x48]
    unsigned int v8;  // [bp-0x44]
    unsigned int v9;  // [bp-0x40]
    unsigned int v10;  // [bp-0x3c]
    unsigned int v11;  // [bp-0x34]
    unsigned int v12;  // [bp-0x30]
    char *v13;  // [bp-0x2c]
    Byte v14[32];  // [bp-0x20]

    v16 = sub_484cf0(v0, v1, v2);
    if (!v16)
        return 1;
    v5 = &v3;
    v8 = 516;
    v6 = 4;
    if (mciSendCommandA(0, 2064, 0x100, &v4))
    {
        return 1;
    }
    else if (v3 < v16)
    {
        return 1;
    }
    else
    {
        v7 = v16;
        v5 = &v14[0];
        v6 = 32;
        count = mciSendCommandA(0, 2064, 0x400, &v4);
        if (count)
        {
            mciGetErrorStringA(count, &v14, 32);
            return 1;
        }
        v13 = &v14[0];
        count = mciSendCommandA(0, 2051, 0x2000, &v11);
        if (count)
        {
            g_4dde3c = count;
            return 1;
        }
        g_4dde30 = v12;
        v10 = 10;
        if (!mciSendCommandA(v12, 2061, 0x400, &v9))
        {
            g_4dde34 = sub_478200();
            return 0;
        }
        sub_4783e0();
        return 1;
    }
}
