// ai_409020 @ 0x409020 size=1022
typedef struct struct_1 {
    char padding_0[112];
    struct struct_0 *field_70;
} struct_1;

typedef struct struct_3 {
    char padding_0[112];
    struct struct_2 *field_70;
} struct_3;

typedef struct struct_11 {
    struct struct_10 *field_0;
} struct_11;

typedef struct struct_10 {
    char padding_0[48];
    unsigned int field_30;
    unsigned int field_34;
    char padding_38[56];
    struct struct_8 *field_70;
} struct_10;

typedef struct struct_5 {
    char padding_0[112];
    struct struct_4 *field_70;
} struct_5;

typedef struct struct_0 {
    char padding_0[264];
    unsigned int field_108;
} struct_0;

typedef struct struct_2 {
    char padding_0[264];
    unsigned int field_108;
} struct_2;

typedef struct struct_8 {
    char padding_0[264];
    struct struct_9 *field_108;
} struct_8;

typedef struct struct_4 {
    char padding_0[264];
    int field_108;
} struct_4;

typedef struct struct_9 {
    char padding_0[40256];
    unsigned int field_9d40;
    char padding_9d44[4];
    unsigned int field_9d48;
    unsigned int field_9d4c;
    char padding_9d50[4];
    unsigned int field_9d54;
} struct_9;

typedef struct struct_6 {
    char padding_0[264];
    unsigned int field_108;
} struct_6;

typedef struct struct_7 {
    char padding_0[112];
    struct struct_6 *field_70;
} struct_7;

extern unsigned int g_4a88c8;
extern int g_4a88cc;
extern int g_4a88d0;
extern int g_4a88d4;
extern int g_4a88d8;
extern int g_4a88dc;
extern int g_4a88e0;
extern int g_4a88e4;
extern int g_4a88e8;
extern int g_4a88ec;
extern int g_4a88f0;
extern int g_4a88f4;
extern int g_4a88f8;
extern int g_4a88fc;
extern int g_4a8900;
extern struct_3 *g_4a8904;
extern struct_11 *g_4edc30;
extern struct_5 *g_4eec30;
extern struct_7 *g_505440;
extern int g_505444;
extern unsigned int g_505448;
extern unsigned int g_50544c;
extern unsigned int g_505450;
extern unsigned int g_505458;
extern unsigned int g_50545c;
extern unsigned int g_505460;
extern unsigned int g_505480;

struct_1 * sub_409020(int a0)
{
    unsigned int v31;  // edi
    struct_11 **v32;  // esi
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int p[3];  // eax
    unsigned int v44;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // fc3210
    unsigned int iter;  // ftop
    unsigned int v33;  // ftop
    unsigned int v51;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int ptr[10070];  // ecx
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v34;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    unsigned int v63;  // ftop
    unsigned int v64;  // ftop
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    unsigned int v35;  // ftop
    unsigned int v67;  // ftop
    unsigned int v68;  // ftop
    unsigned int v69;  // fc3210
    unsigned int v70;  // ftop
    unsigned int v71;  // ftop
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int v74;  // ftop
    unsigned int v75;  // ftop
    unsigned int v76;  // ftop
    unsigned int i;  // edi
    unsigned int v77;  // ftop
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // edi
    int *v81;  // eax
    struct_5 *v82;  // eax
    struct_10 *ptr3;  // ebp
    unsigned int addr[3];  // eax
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    int v0;  // [bp-0x94]
    int v1;  // [bp-0x90]
    int v2;  // [bp-0x8c]
    int v3;  // [bp-0x88]
    unsigned int *cur;  // [bp-0x84]
    unsigned int v5;  // [bp-0x80]
    unsigned int v6;  // [bp-0x7c]
    unsigned int v7;  // [bp-0x78]
    struct_11 **v8;  // [bp-0x74]
    unsigned int v9;  // [bp-0x70]
    unsigned int v10;  // [bp-0x6c]
    unsigned int v11;  // [bp-0x68]
    unsigned int v12;  // [bp-0x64]
    unsigned int v13;  // [bp-0x60]
    unsigned int v14;  // [bp-0x5c]
    unsigned int v15;  // [bp-0x58]
    unsigned int v16;  // [bp-0x54]
    unsigned int v17;  // [bp-0x50]
    unsigned int v18;  // [bp-0x4c]
    unsigned int v19;  // [bp-0x48]
    unsigned int v20;  // [bp-0x40]
    unsigned int v21;  // [bp-0x3c]
    unsigned int v22;  // [bp-0x38]
    unsigned int v23;  // [bp-0x34]
    unsigned int v24;  // [bp-0x30]
    unsigned int v25;  // [bp-0x2c]
    unsigned int v26;  // [bp-0x28]
    unsigned int v27;  // [bp-0x24]
    unsigned int v28;  // [bp-0x20]
    unsigned int v29;  // [bp-0x1c]
    char v30;  // [bp-0xc]

    if (g_4a8904)
        return g_4a8904;
    sub_409b50(v0, v1, v2, v3);
    sub_40f0a0();
    sub_40f050();
    v8 = &g_4edc30;
    cur = &g_505460;
    do
    {
        v31 = *(cur);
        if (v31 > 0)
        {
            v32 = v8;
            v34 = v33;
            do
            {
                v35 = v34;
                i = v31;
                ptr3 = *(v32)->field_0;
                sub_42d5e0(ptr3);
                addr = sub_4223e0(&v30, ptr3);
                v12 = addr[0];
                v13 = addr[1];
                v14 = addr[2];
                v39 = v35 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v40 = v39 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v40 = v39 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                v41 = v40 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v42 = v41 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v42 = v41 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t10,0] = t14()
                [D] PutI(136:I8x8)[t10,0] = 0x01()
                [D] PutI(72:F64x8)[t10,1] = t7()
                [D] PutI(136:I8x8)[t10,1] = 0x01()
                [D] PutI(136:I8x8)[t30,0] = 0x00()
                [D] PutI(136:I8x8)[t40,0] = 0x00()
                p = sub_491bf0();
                v44 = v42 - -1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v45 = v44 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v45 = v44 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    v18 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                else
                    v18 = nan;
                v5 = p[0];
                v6 = p[1];
                v7 = p[2];
                v17 = ptr3->field_34;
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
                v46 = v45 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v47 = v46 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v47 = v46 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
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
                v16 = ptr3->field_30;
                [D] PutI(72:F64x8)[t64,1] = t65()
                [D] PutI(136:I8x8)[t64,1] = 0x01()
                [D] PutI(136:I8x8)[t64,0] = 0x00()
                [D] PutI(72:F64x8)[t86,0] = t89()
                [D] PutI(136:I8x8)[t86,0] = 0x01()
                [D] PutI(72:F64x8)[t99,0] = t100()
                [D] PutI(136:I8x8)[t99,0] = 0x01()
                [D] PutI(72:F64x8)[t113,0] = t116()
                [D] PutI(136:I8x8)[t113,0] = 0x01()
                [D] PutI(72:F64x8)[t126,0] = t127()
                [D] PutI(136:I8x8)[t126,0] = 0x01()
                [D] PutI(72:F64x8)[t141,0] = t145()
                [D] PutI(136:I8x8)[t141,0] = 0x01()
                [D] PutI(72:F64x8)[t141,2] = t138()
                [D] PutI(136:I8x8)[t141,2] = 0x01()
                v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t162,0] = 0x00()
                [D] PutI(72:F64x8)[t171,1] = t172()
                [D] PutI(136:I8x8)[t171,1] = 0x01()
                [D] PutI(136:I8x8)[t171,0] = 0x00()
                [D] PutI(72:F64x8)[t193,0] = t196()
                [D] PutI(136:I8x8)[t193,0] = 0x01()
                [D] PutI(72:F64x8)[t206,0] = t207()
                [D] PutI(136:I8x8)[t206,0] = 0x01()
                [D] PutI(72:F64x8)[t220,0] = t223()
                [D] PutI(136:I8x8)[t220,0] = 0x01()
                [D] PutI(72:F64x8)[t233,0] = t234()
                [D] PutI(136:I8x8)[t233,0] = 0x01()
                [D] PutI(72:F64x8)[t248,0] = t252()
                [D] PutI(136:I8x8)[t248,0] = 0x01()
                [D] PutI(72:F64x8)[t248,2] = t245()
                [D] PutI(136:I8x8)[t248,2] = 0x01()
                v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t269,0] = 0x00()
                [D] PutI(72:F64x8)[t278,1] = t279()
                [D] PutI(136:I8x8)[t278,1] = 0x01()
                [D] PutI(136:I8x8)[t278,0] = 0x00()
                v26 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t304,0] = 0x00()
                [D] PutI(72:F64x8)[t316,0] = t319()
                [D] PutI(136:I8x8)[t316,0] = 0x01()
                [D] PutI(72:F64x8)[t327,0] = t328()
                [D] PutI(136:I8x8)[t327,0] = 0x01()
                v9 = v24;
                v10 = v25;
                v11 = v26;
                v9 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t356,0] = 0x00()
                [D] PutI(72:F64x8)[t367,0] = t370()
                [D] PutI(136:I8x8)[t367,0] = 0x01()
                [D] PutI(72:F64x8)[t378,0] = t379()
                [D] PutI(136:I8x8)[t378,0] = 0x01()
                [D] PutI(72:F64x8)[t390,0] = t393()
                [D] PutI(136:I8x8)[t390,0] = 0x01()
                [D] PutI(72:F64x8)[t401,0] = t402()
                [D] PutI(136:I8x8)[t401,0] = 0x01()
                [D] PutI(72:F64x8)[t414,0] = t418()
                [D] PutI(136:I8x8)[t414,0] = 0x01()
                [D] PutI(72:F64x8)[t414,1] = t411()
                [D] PutI(136:I8x8)[t414,1] = 0x01()
                v10 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t435,0] = 0x00()
                v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(72:F64x8)[t458,0] = t459()
                [D] PutI(136:I8x8)[t458,0] = 0x01()
                [D] PutI(72:F64x8)[t472,0] = t475()
                [D] PutI(136:I8x8)[t472,0] = 0x01()
                [D] PutI(72:F64x8)[t485,0] = t486()
                [D] PutI(136:I8x8)[t485,0] = 0x01()
                [D] PutI(72:F64x8)[t499,0] = t502()
                [D] PutI(136:I8x8)[t499,0] = 0x01()
                [D] PutI(72:F64x8)[t512,0] = t513()
                [D] PutI(136:I8x8)[t512,0] = 0x01()
                [D] PutI(72:F64x8)[t527,0] = t531()
                [D] PutI(136:I8x8)[t527,0] = 0x01()
                [D] PutI(72:F64x8)[t527,1] = t524()
                [D] PutI(136:I8x8)[t527,1] = 0x01()
                [D] PutI(72:F64x8)[t542,2] = t543()
                [D] PutI(136:I8x8)[t542,2] = 0x01()
                [D] PutI(136:I8x8)[t542,0] = 0x00()
                [D] PutI(72:F64x8)[t564,0] = t567()
                [D] PutI(136:I8x8)[t564,0] = 0x01()
                [D] PutI(72:F64x8)[t577,0] = t578()
                [D] PutI(136:I8x8)[t577,0] = 0x01()
                [D] PutI(72:F64x8)[t591,0] = t594()
                [D] PutI(136:I8x8)[t591,0] = 0x01()
                [D] PutI(72:F64x8)[t604,0] = t605()
                [D] PutI(136:I8x8)[t604,0] = 0x01()
                [D] PutI(72:F64x8)[t619,0] = t623()
                [D] PutI(136:I8x8)[t619,0] = 0x01()
                [D] PutI(72:F64x8)[t619,3] = t616()
                [D] PutI(136:I8x8)[t619,3] = 0x01()
                v27 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t640,0] = 0x00()
                [D] PutI(72:F64x8)[t649,1] = t650()
                [D] PutI(136:I8x8)[t649,1] = 0x01()
                [D] PutI(136:I8x8)[t649,0] = 0x00()
                [D] PutI(72:F64x8)[t671,0] = t674()
                [D] PutI(136:I8x8)[t671,0] = 0x01()
                [D] PutI(72:F64x8)[t684,0] = t685()
                [D] PutI(136:I8x8)[t684,0] = 0x01()
                [D] PutI(72:F64x8)[t699,0] = t703()
                [D] PutI(136:I8x8)[t699,0] = 0x01()
                [D] PutI(72:F64x8)[t699,1] = t696()
                [D] PutI(136:I8x8)[t699,1] = 0x01()
                v28 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t720,0] = 0x00()
                [D] PutI(72:F64x8)[t729,1] = t730()
                [D] PutI(136:I8x8)[t729,1] = 0x01()
                [D] PutI(136:I8x8)[t729,0] = 0x00()
                v29 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t755,0] = 0x00()
                v48 = v47 + 2;
                sub_450e60();
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v49 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x461c4000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                    iter = v48 + 1;
                }
                else
                {
                    v49 = CmpF(nan, 0x461c4000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                    iter = v48 + 1;
                }
                if (((char)((((unsigned short)iter & 7) * 0x800 | (unsigned short)v49 & 0x4700) >> 8) & 65))
                {
                    sub_450e60();
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v15 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        iter += 1;
                    }
                    else
                    {
                        v15 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        iter += 1;
                    }
                }
                else
                {
                    v15 = 0x461c4000;
                }
                v51 = iter - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v52 = v51 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v52 = v51 - 1;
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
                v53 = v52 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v54 = v53 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v54 = v53 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t38,0] = t42()
                [D] PutI(136:I8x8)[t38,0] = 0x01()
                [D] PutI(72:F64x8)[t38,1] = t35()
                [D] PutI(136:I8x8)[t38,1] = 0x01()
                [D] PutI(72:F64x8)[t55,0] = t56()
                [D] PutI(136:I8x8)[t55,0] = 0x01()
                v21 = v27;
                [D] PutI(72:F64x8)[t77,1] = t78()
                [D] PutI(136:I8x8)[t77,1] = 0x01()
                [D] PutI(72:F64x8)[t103,0] = t107()
                [D] PutI(136:I8x8)[t103,0] = 0x01()
                [D] PutI(72:F64x8)[t103,1] = t100()
                [D] PutI(136:I8x8)[t103,1] = 0x01()
                [D] PutI(72:F64x8)[t120,0] = t121()
                [D] PutI(136:I8x8)[t120,0] = 0x01()
                v22 = v28;
                v23 = v29;
                ptr = ptr3->field_70->field_108;
                [D] PutI(72:F64x8)[t146,0] = t149()
                [D] PutI(136:I8x8)[t146,0] = 0x01()
                [D] PutI(72:F64x8)[t157,0] = t158()
                [D] PutI(136:I8x8)[t157,0] = 0x01()
                [D] PutI(72:F64x8)[t176,0] = t179()
                [D] PutI(136:I8x8)[t176,0] = 0x01()
                [D] PutI(72:F64x8)[t190,0] = t194()
                [D] PutI(136:I8x8)[t190,0] = 0x01()
                [D] PutI(72:F64x8)[t190,3] = t187()
                [D] PutI(136:I8x8)[t190,3] = 0x01()
                [D] PutI(72:F64x8)[t207,0] = t208()
                [D] PutI(136:I8x8)[t207,0] = 0x01()
                [D] PutI(72:F64x8)[t222,0] = t226()
                [D] PutI(136:I8x8)[t222,0] = 0x01()
                [D] PutI(72:F64x8)[t222,1] = t219()
                [D] PutI(136:I8x8)[t222,1] = 0x01()
                v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t243,0] = 0x00()
                v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t258,0] = 0x00()
                v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t273,0] = 0x00()
                [D] PutI(72:F64x8)[t284,0] = t285()
                [D] PutI(136:I8x8)[t284,0] = 0x01()
                [D] PutI(72:F64x8)[t298,0] = t301()
                [D] PutI(136:I8x8)[t298,0] = 0x01()
                [D] PutI(72:F64x8)[t312,0] = t316()
                [D] PutI(136:I8x8)[t312,0] = 0x01()
                [D] PutI(72:F64x8)[t312,1] = t309()
                [D] PutI(136:I8x8)[t312,1] = 0x01()
                v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t333,0] = 0x00()
                [D] PutI(136:I8x8)[t352,0] = 0x00()
                v57 = v54 + 2;
                if (((char)((((unsigned short)v57 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), v19) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                {
                    v58 = v57 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v59 = v58 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v59 = v58 - 1;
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
                    v60 = v59 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v61 = v60 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v61 = v60 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    [D] PutI(72:F64x8)[t5,0] = t9()
                    [D] PutI(136:I8x8)[t5,0] = 0x01()
                    [D] PutI(72:F64x8)[t5,1] = t2()
                    [D] PutI(136:I8x8)[t5,1] = 0x01()
                }
                else
                {
                    v62 = v57 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v63 = v62 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v63 = v62 - 1;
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
                    v64 = v63 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v61 = v64 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v61 = v64 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    [D] PutI(72:F64x8)[t5,0] = t9()
                    [D] PutI(136:I8x8)[t5,0] = 0x01()
                    [D] PutI(72:F64x8)[t5,1] = t2()
                    [D] PutI(136:I8x8)[t5,1] = 0x01()
                }
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    ptr[10064] = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v65 = v61 + 1;
                }
                else
                {
                    ptr[10064] = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v65 = v61 + 1;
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
                    ptr[10067] = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v66 = v65 + 1;
                }
                else
                {
                    ptr[10067] = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v66 = v65 + 1;
                }
                v67 = v66 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v68 = v67 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v68 = v67 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v69 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), v20) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v70 = v68 + 1;
                }
                else
                {
                    v69 = CmpF(nan, v20) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t11,0] = 0x00()
                    v70 = v68 + 1;
                }
                if (((char)((((unsigned short)v70 & 7) * 0x800 | (unsigned short)v69 & 0x4700) >> 8) & 1))
                {
                    v71 = v70 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v72 = v71 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v72 = v71 - 1;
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
                    v73 = v72 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v74 = v73 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v74 = v73 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    [D] PutI(72:F64x8)[t5,0] = t9()
                    [D] PutI(136:I8x8)[t5,0] = 0x01()
                    [D] PutI(72:F64x8)[t5,1] = t2()
                    [D] PutI(136:I8x8)[t5,1] = 0x01()
                }
                else
                {
                    v75 = v70 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v76 = v75 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v76 = v75 - 1;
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
                    v77 = v76 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v74 = v77 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v74 = v77 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    [D] PutI(72:F64x8)[t5,0] = t9()
                    [D] PutI(136:I8x8)[t5,0] = 0x01()
                    [D] PutI(72:F64x8)[t5,1] = t2()
                    [D] PutI(136:I8x8)[t5,1] = 0x01()
                }
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    ptr[10066] = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v78 = v74 + 1;
                }
                else
                {
                    ptr[10066] = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v78 = v74 + 1;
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
                    ptr[10069] = [D] unsupported_<class 'pyvex.expr.GetI'>();
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v79 = v78 + 1;
                }
                else
                {
                    ptr[10069] = nan;
                    [D] PutI(136:I8x8)[t7,0] = 0x00()
                    v79 = v78 + 1;
                }
                v32 += 1;
                v80 = i - 1;
                v31 = v80;
                v34 = v79;
            } while (i != 1);
        }
    } while ((v8 += 0x100, cur += 4, cur < &g_505480));
    if (!sub_407370() && !g_505450)
        sub_40ef00(g_4a8900, g_4a88fc, g_4a88cc, g_4a88d0, g_4a88d4, g_4a88d8, g_4a88dc, g_4a88e0, g_4a88e4, &g_4a88e8, &g_4a88ec, &g_4a88f0, g_4a88f4, g_4a88f8, g_505444, a0);
    else
        sub_408e20();
    sub_40f060();
    sub_40fad0();
    if (!sub_461900())
    {
        v81 = sub_423fc0();
        if (v81)
            g_505458 = sub_421e30(*(v81));
        else
            g_505458 = 0;
    }
    if (g_505458)
    {
        if (!g_50545c)
            g_50544c = 0;
        g_50545c = 0;
        g_505448 = 0;
    }
    v82 = g_4eec30;
    g_4a88c8 = 0;
    if (!g_4eec30)
    {
        v82 = g_505440;
        if (v82)
        {
            v82 = sub_40fdf0(v82->field_70->field_108);
            g_505440 = 0;
        }
    }
    g_4eec30 = 0;
    return v82;
}
