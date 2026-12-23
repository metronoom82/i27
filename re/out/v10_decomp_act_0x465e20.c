// act_0x465e20 @ 0x465e20 size=222
extern int g_4dc4d8;
extern unsigned short g_4dc4dc;
extern unsigned int g_4dc6e4;
extern char g_4dc6e8;

void sub_465e20(unsigned short a0, unsigned int a1)
{
    HANDLE v14;  // esi
    int len;  // ecx
    int v16;  // edx
    int v0;  // [bp-0xbc]
    int v1;  // [bp-0xb8]
    int v2;  // [bp-0xb4]
    unsigned int v3;  // [bp-0xb0]
    unsigned short v4;  // [bp-0xac]
    char flag;  // [bp-0xaa]
    unsigned int v6;  // [bp-0xa8]
    unsigned int v7;  // [bp-0xa4]
    unsigned int v8;  // [bp-0xa0]
    char v9;  // [bp-0x9c]
    char v10;  // [bp-0x7a]
    unsigned int v11;  // [bp-0x68]
    unsigned long v12;  // [bp-0x64]
    Byte v13[80];  // [bp-0x50]

    sub_450e70(v0, v1, v2);
    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
    {
        v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    else
    {
        v3 = nan;
        [D] PutI(136:I8x8)[t7,0] = 0x00()
    }
    v4 = 20298;
    flag = 0;
    v6 = v3;
    sub_403100();
    v11 = sub_4031c0();
    v7 = a1;
    sub_495d30(&v13, "missions\\%s", &v10);
    v8 = g_4dc6e4;
    v9 = g_4dc6e8;
    v14 = CreateFileA(&v13, 0x80000000, FILE_SHARE_NONE, NULL, OPEN_EXISTING, SECURITY_ANONYMOUS, NULL);
    GetFileTime(v14, NULL, NULL, &v12);
    CloseHandle(v14);
    len = _INSERT(0, 0, a0);
    v16 = _INSERT(0, 0, g_4dc4dc);
    dpSend(g_4dc4d8, v16, len, 0, &v4, 80);
    return;
}
