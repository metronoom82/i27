// susp_43aa90 @ 0x43aa90 size=1457
typedef struct struct_0 {
    char padding_0[4];
    unsigned int field_4;
} struct_0;

extern unsigned int g_4d6858[4];
extern unsigned int g_4d6868[4];
extern unsigned int g_550f70;
extern void* g_550f7c;
extern struct_0 *g_550f80;

void* sub_43aa90(void* a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
    unsigned int idx;  // eax
    unsigned int v30;  // ftop
    struct_0 **v37;  // ecx
    unsigned int v38;  // ftop
    struct_0 **v39;  // ecx
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v45;  // ftop
    unsigned int v46;  // ftop
    unsigned int v31;  // ftop
    unsigned int v47;  // ftop
    unsigned int v48;  // ftop
    unsigned int v49;  // ftop
    unsigned int v50;  // ftop
    unsigned int v52;  // ftop
    unsigned int v53;  // ftop
    unsigned int v54;  // ftop
    unsigned int v56;  // ftop
    void* i;  // eax
    unsigned int v57;  // ftop
    unsigned int v58;  // ftop
    unsigned int v59;  // ftop
    unsigned int v60;  // ftop
    unsigned int v61;  // ftop
    unsigned int v62;  // ftop
    struct_0 **v63;  // ecx
    unsigned int v64;  // 4105
    unsigned int v65;  // ftop
    unsigned int v66;  // ftop
    void* cur;  // edi
    unsigned int v67;  // fc3210
    void* ptr;  // eax
    int v69;  // ebx
    void* iter;  // ecx
    int k;  // ebx
    unsigned int v72;  // ftop
    unsigned int v73;  // ftop
    unsigned int v74;  // ftop
    unsigned int v75;  // ftop
    unsigned int v77;  // ftop
    unsigned int v78;  // ftop
    unsigned int v79;  // ftop
    unsigned int v80;  // fc3210
    unsigned int v81;  // ftop
    unsigned int v82;  // ftop
    unsigned int v83;  // ftop
    unsigned int v84;  // fc3210
    int v85;  // ebx
    void* v34;  // ecx
    int v35;  // ebx
    void* v0;  // [bp-0xa4], Other Possible Types: unsigned int
    unsigned int v1;  // [bp-0xa0]
    unsigned int v2;  // [bp-0x9c]
    int v3;  // [bp-0x98], Other Possible Types: unsigned int
    unsigned int v4;  // [bp-0x94]
    void* v5;  // [bp-0x90]
    unsigned int v6[4];  // [bp-0x8c]
    unsigned int v7;  // [bp-0x88]
    int v8;  // [bp-0x84]
    int j;  // [bp-0x84]
    void* node;  // [bp-0x80]
    unsigned int v11;  // [bp-0x7c]
    unsigned int v12;  // [bp-0x78]
    void* v13;  // [bp-0x74]
    unsigned long v14;  // [bp-0x70]
    unsigned long v15;  // [bp-0x68]
    unsigned int v16;  // [bp-0x60]
    unsigned int v17;  // [bp-0x5c]
    unsigned int v18;  // [bp-0x58]
    unsigned int v19;  // [bp-0x54]
    unsigned int v20;  // [bp-0x50]
    unsigned int v21;  // [bp-0x4c]
    unsigned int v22;  // [bp-0x48]
    unsigned int v23;  // [bp-0x44]
    unsigned int v24;  // [bp-0x40]
    unsigned int v25;  // [bp-0x3c]
    unsigned int v26;  // [bp-0x38]
    unsigned int v27;  // [bp-0x34]
    char v28;  // [bp-0x30]

    v13 = g_550f7c;
    [D] PutI(72:F64x8)[t75,0] = t78()
    [D] PutI(136:I8x8)[t75,0] = 0x01()
    [D] PutI(72:F64x8)[t86,0] = t87()
    [D] PutI(136:I8x8)[t86,0] = 0x01()
    [D] PutI(72:F64x8)[t100,0] = t103()
    [D] PutI(136:I8x8)[t100,0] = 0x01()
    [D] PutI(72:F64x8)[t115,0] = t116()
    [D] PutI(136:I8x8)[t115,0] = 0x01()
    [D] PutI(72:F64x8)[t129,0] = t132()
    [D] PutI(136:I8x8)[t129,0] = 0x01()
    [D] PutI(72:F64x8)[t140,0] = t141()
    [D] PutI(136:I8x8)[t140,0] = 0x01()
    [D] PutI(72:F64x8)[t155,0] = t159()
    [D] PutI(136:I8x8)[t155,0] = 0x01()
    [D] PutI(72:F64x8)[t155,1] = t152()
    [D] PutI(136:I8x8)[t155,1] = 0x01()
    [D] PutI(72:F64x8)[t170,2] = t171()
    [D] PutI(136:I8x8)[t170,2] = 0x01()
    [D] PutI(136:I8x8)[t170,0] = 0x00()
    [D] PutI(72:F64x8)[t192,0] = t195()
    [D] PutI(136:I8x8)[t192,0] = 0x01()
    [D] PutI(72:F64x8)[t203,0] = t204()
    [D] PutI(136:I8x8)[t203,0] = 0x01()
    [D] PutI(72:F64x8)[t218,0] = t222()
    [D] PutI(136:I8x8)[t218,0] = 0x01()
    [D] PutI(72:F64x8)[t218,1] = t215()
    [D] PutI(136:I8x8)[t218,1] = 0x01()
    [D] PutI(72:F64x8)[t233,2] = t234()
    [D] PutI(136:I8x8)[t233,2] = 0x01()
    [D] PutI(136:I8x8)[t233,0] = 0x00()
    [D] PutI(72:F64x8)[t255,0] = t258()
    [D] PutI(136:I8x8)[t255,0] = 0x01()
    [D] PutI(72:F64x8)[t266,0] = t267()
    [D] PutI(136:I8x8)[t266,0] = 0x01()
    [D] PutI(72:F64x8)[t280,0] = t283()
    [D] PutI(136:I8x8)[t280,0] = 0x01()
    [D] PutI(72:F64x8)[t291,0] = t292()
    [D] PutI(136:I8x8)[t291,0] = 0x01()
    [D] PutI(72:F64x8)[t306,0] = t310()
    [D] PutI(136:I8x8)[t306,0] = 0x01()
    [D] PutI(72:F64x8)[t306,3] = t303()
    [D] PutI(136:I8x8)[t306,3] = 0x01()
    v19 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t327,0] = 0x00()
    [D] PutI(72:F64x8)[t336,1] = t337()
    [D] PutI(136:I8x8)[t336,1] = 0x01()
    [D] PutI(136:I8x8)[t336,0] = 0x00()
    [D] PutI(72:F64x8)[t358,0] = t361()
    [D] PutI(136:I8x8)[t358,0] = 0x01()
    [D] PutI(72:F64x8)[t369,0] = t370()
    [D] PutI(136:I8x8)[t369,0] = 0x01()
    [D] PutI(72:F64x8)[t384,0] = t388()
    [D] PutI(136:I8x8)[t384,0] = 0x01()
    [D] PutI(72:F64x8)[t384,2] = t381()
    [D] PutI(136:I8x8)[t384,2] = 0x01()
    [D] PutI(72:F64x8)[t399,1] = t400()
    [D] PutI(136:I8x8)[t399,1] = 0x01()
    [D] PutI(136:I8x8)[t399,0] = 0x00()
    [D] PutI(72:F64x8)[t421,0] = t424()
    [D] PutI(136:I8x8)[t421,0] = 0x01()
    [D] PutI(72:F64x8)[t432,0] = t433()
    [D] PutI(136:I8x8)[t432,0] = 0x01()
    [D] PutI(72:F64x8)[t446,0] = t449()
    [D] PutI(136:I8x8)[t446,0] = 0x01()
    [D] PutI(72:F64x8)[t457,0] = t458()
    [D] PutI(136:I8x8)[t457,0] = 0x01()
    [D] PutI(72:F64x8)[t472,0] = t476()
    [D] PutI(136:I8x8)[t472,0] = 0x01()
    [D] PutI(72:F64x8)[t472,2] = t469()
    [D] PutI(136:I8x8)[t472,2] = 0x01()
    v20 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t493,0] = 0x00()
    [D] PutI(72:F64x8)[t502,2] = t503()
    [D] PutI(136:I8x8)[t502,2] = 0x01()
    [D] PutI(136:I8x8)[t502,0] = 0x00()
    idx = g_550f70 * 4;
    [D] PutI(72:F64x8)[t534,1] = t535()
    [D] PutI(136:I8x8)[t534,1] = 0x01()
    [D] PutI(136:I8x8)[t534,0] = 0x00()
    [D] PutI(72:F64x8)[t559,0] = t562()
    [D] PutI(136:I8x8)[t559,0] = 0x01()
    [D] PutI(72:F64x8)[t570,0] = t571()
    [D] PutI(136:I8x8)[t570,0] = 0x01()
    [D] PutI(72:F64x8)[t583,0] = t587()
    [D] PutI(136:I8x8)[t583,0] = 0x01()
    [D] PutI(72:F64x8)[t583,1] = t580()
    [D] PutI(136:I8x8)[t583,1] = 0x01()
    v21 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t604,0] = 0x00()
    v7 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
    [D] PutI(136:I8x8)[t619,0] = 0x00()
    v31 = v30;
    v6 = *((int *)(5 * idx + (char *)&g_4d6868[0]));
    if (*((int *)(5 * idx + (char *)&g_4d6858[0])) != 0x1)
    {
        i = g_550f7c;
        if (g_550f7c > NULL)
        {
            cur = &v28;
            do
            {
                [D] PutI(72:F64x8)[t46,0] = t49()
                [D] PutI(136:I8x8)[t46,0] = 0x01()
                cur += 12;
                [D] PutI(72:F64x8)[t62,0] = t63()
                [D] PutI(136:I8x8)[t62,0] = 0x01()
                [D] PutI(72:F64x8)[t76,0] = t79()
                [D] PutI(136:I8x8)[t76,0] = 0x01()
                [D] PutI(72:F64x8)[t89,0] = t90()
                [D] PutI(136:I8x8)[t89,0] = 0x01()
                [D] PutI(72:F64x8)[t103,0] = t106()
                [D] PutI(136:I8x8)[t103,0] = 0x01()
                [D] PutI(72:F64x8)[t116,0] = t117()
                [D] PutI(136:I8x8)[t116,0] = 0x01()
                [D] PutI(72:F64x8)[t131,0] = t135()
                [D] PutI(136:I8x8)[t131,0] = 0x01()
                [D] PutI(72:F64x8)[t131,1] = t128()
                [D] PutI(136:I8x8)[t131,1] = 0x01()
                [D] PutI(72:F64x8)[t146,2] = t147()
                [D] PutI(136:I8x8)[t146,2] = 0x01()
                [D] PutI(136:I8x8)[t146,0] = 0x00()
                [D] PutI(72:F64x8)[t168,0] = t171()
                [D] PutI(136:I8x8)[t168,0] = 0x01()
                [D] PutI(72:F64x8)[t181,0] = t182()
                [D] PutI(136:I8x8)[t181,0] = 0x01()
                [D] PutI(72:F64x8)[t196,0] = t200()
                [D] PutI(136:I8x8)[t196,0] = 0x01()
                [D] PutI(72:F64x8)[t196,1] = t193()
                [D] PutI(136:I8x8)[t196,1] = 0x01()
                [D] PutI(72:F64x8)[t211,2] = t212()
                [D] PutI(136:I8x8)[t211,2] = 0x01()
                [D] PutI(136:I8x8)[t211,0] = 0x00()
                [D] PutI(72:F64x8)[t233,0] = t236()
                [D] PutI(136:I8x8)[t233,0] = 0x01()
                [D] PutI(72:F64x8)[t246,0] = t247()
                [D] PutI(136:I8x8)[t246,0] = 0x01()
                [D] PutI(72:F64x8)[t260,0] = t263()
                [D] PutI(136:I8x8)[t260,0] = 0x01()
                [D] PutI(72:F64x8)[t273,0] = t274()
                [D] PutI(136:I8x8)[t273,0] = 0x01()
                [D] PutI(72:F64x8)[t288,0] = t292()
                [D] PutI(136:I8x8)[t288,0] = 0x01()
                [D] PutI(72:F64x8)[t288,3] = t285()
                [D] PutI(136:I8x8)[t288,3] = 0x01()
                v25 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t309,0] = 0x00()
                [D] PutI(72:F64x8)[t318,1] = t319()
                [D] PutI(136:I8x8)[t318,1] = 0x01()
                [D] PutI(136:I8x8)[t318,0] = 0x00()
                [D] PutI(72:F64x8)[t340,0] = t343()
                [D] PutI(136:I8x8)[t340,0] = 0x01()
                [D] PutI(72:F64x8)[t353,0] = t354()
                [D] PutI(136:I8x8)[t353,0] = 0x01()
                [D] PutI(72:F64x8)[t368,0] = t372()
                [D] PutI(136:I8x8)[t368,0] = 0x01()
                [D] PutI(72:F64x8)[t368,2] = t365()
                [D] PutI(136:I8x8)[t368,2] = 0x01()
                [D] PutI(72:F64x8)[t383,1] = t384()
                [D] PutI(136:I8x8)[t383,1] = 0x01()
                [D] PutI(136:I8x8)[t383,0] = 0x00()
                [D] PutI(72:F64x8)[t405,0] = t408()
                [D] PutI(136:I8x8)[t405,0] = 0x01()
                [D] PutI(72:F64x8)[t418,0] = t419()
                [D] PutI(136:I8x8)[t418,0] = 0x01()
                [D] PutI(72:F64x8)[t432,0] = t435()
                [D] PutI(136:I8x8)[t432,0] = 0x01()
                [D] PutI(72:F64x8)[t445,0] = t446()
                [D] PutI(136:I8x8)[t445,0] = 0x01()
                [D] PutI(72:F64x8)[t460,0] = t464()
                [D] PutI(136:I8x8)[t460,0] = 0x01()
                [D] PutI(72:F64x8)[t460,2] = t457()
                [D] PutI(136:I8x8)[t460,2] = 0x01()
                v26 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t481,0] = 0x00()
                [D] PutI(72:F64x8)[t490,2] = t491()
                [D] PutI(136:I8x8)[t490,2] = 0x01()
                [D] PutI(136:I8x8)[t490,0] = 0x00()
                v34 = i - 1;
                [D] PutI(72:F64x8)[t517,1] = t518()
                [D] PutI(136:I8x8)[t517,1] = 0x01()
                [D] PutI(136:I8x8)[t517,0] = 0x00()
                v27 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t543,0] = 0x00()
                *((unsigned int *)&cur[12]) = v25;
                *((unsigned int *)&cur[8]) = v26;
                *((unsigned int *)&cur[4]) = v27;
                i = v34;
            } while (i != 1);
        }
        v35 = a5;
        if (v35 <= 0)
            return i;
        v5 = a0;
        v2 = a1;
        v8 = v35;
        do
        {
            j = v8;
            [D] PutI(72:F64x8)[t14,0] = t17()
            [D] PutI(136:I8x8)[t14,0] = 0x01()
            [D] PutI(72:F64x8)[t27,0] = t28()
            [D] PutI(136:I8x8)[t27,0] = 0x01()
            [D] PutI(72:F64x8)[t41,0] = t44()
            [D] PutI(136:I8x8)[t41,0] = 0x01()
            [D] PutI(72:F64x8)[t54,0] = t55()
            [D] PutI(136:I8x8)[t54,0] = 0x01()
            [D] PutI(72:F64x8)[t68,0] = t71()
            [D] PutI(136:I8x8)[t68,0] = 0x01()
            [D] PutI(72:F64x8)[t81,0] = t82()
            [D] PutI(136:I8x8)[t81,0] = 0x01()
            [D] PutI(72:F64x8)[t96,0] = t100()
            [D] PutI(136:I8x8)[t96,0] = 0x01()
            [D] PutI(72:F64x8)[t96,1] = t93()
            [D] PutI(136:I8x8)[t96,1] = 0x01()
            [D] PutI(72:F64x8)[t111,2] = t112()
            [D] PutI(136:I8x8)[t111,2] = 0x01()
            [D] PutI(136:I8x8)[t111,0] = 0x00()
            [D] PutI(72:F64x8)[t131,1] = t132()
            [D] PutI(136:I8x8)[t131,1] = 0x01()
            [D] PutI(136:I8x8)[t131,0] = 0x00()
            [D] PutI(72:F64x8)[t153,0] = t154()
            [D] PutI(136:I8x8)[t153,0] = 0x01()
            v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t183,0] = 0x00()
            v38 = v31;
            if (((char)((((unsigned short)v38 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                v0 = 0;
            if (v13 > NULL)
            {
                v37 = &g_550f80;
                node = v13;
                do
                {
                    v39 = v37;
                    [D] PutI(72:F64x8)[t33,0] = t36()
                    [D] PutI(136:I8x8)[t33,0] = 0x01()
                    [D] PutI(72:F64x8)[t46,0] = t47()
                    [D] PutI(136:I8x8)[t46,0] = 0x01()
                    [D] PutI(72:F64x8)[t60,0] = t63()
                    [D] PutI(136:I8x8)[t60,0] = 0x01()
                    [D] PutI(72:F64x8)[t73,0] = t74()
                    [D] PutI(136:I8x8)[t73,0] = 0x01()
                    [D] PutI(72:F64x8)[t87,0] = t90()
                    [D] PutI(136:I8x8)[t87,0] = 0x01()
                    [D] PutI(72:F64x8)[t100,0] = t101()
                    [D] PutI(136:I8x8)[t100,0] = 0x01()
                    [D] PutI(72:F64x8)[t115,0] = t119()
                    [D] PutI(136:I8x8)[t115,0] = 0x01()
                    [D] PutI(72:F64x8)[t115,2] = t112()
                    [D] PutI(136:I8x8)[t115,2] = 0x01()
                    v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t136,0] = 0x00()
                    v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t151,0] = 0x00()
                    v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(136:I8x8)[t166,0] = 0x00()
                    [D] PutI(72:F64x8)[t177,0] = t180()
                    [D] PutI(136:I8x8)[t177,0] = 0x01()
                    [D] PutI(72:F64x8)[t190,0] = t191()
                    [D] PutI(136:I8x8)[t190,0] = 0x01()
                    [D] PutI(72:F64x8)[t204,0] = t207()
                    [D] PutI(136:I8x8)[t204,0] = 0x01()
                    [D] PutI(72:F64x8)[t217,0] = t218()
                    [D] PutI(136:I8x8)[t217,0] = 0x01()
                    [D] PutI(72:F64x8)[t231,0] = t234()
                    [D] PutI(136:I8x8)[t231,0] = 0x01()
                    [D] PutI(72:F64x8)[t244,0] = t245()
                    [D] PutI(136:I8x8)[t244,0] = 0x01()
                    [D] PutI(72:F64x8)[t259,0] = t263()
                    [D] PutI(136:I8x8)[t259,0] = 0x01()
                    [D] PutI(72:F64x8)[t259,1] = t256()
                    [D] PutI(136:I8x8)[t259,1] = 0x01()
                    [D] PutI(72:F64x8)[t274,2] = t275()
                    [D] PutI(136:I8x8)[t274,2] = 0x01()
                    [D] PutI(136:I8x8)[t274,0] = 0x00()
                    [D] PutI(72:F64x8)[t296,1] = t297()
                    [D] PutI(136:I8x8)[t296,1] = 0x01()
                    [D] PutI(136:I8x8)[t296,0] = 0x00()
                    v40 = v38 - 1;
                    v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                    [D] PutI(72:F64x8)[t330,0] = t331()
                    [D] PutI(136:I8x8)[t330,0] = 0x01()
                    [D] PutI(72:F64x8)[t342,0] = t343()
                    [D] PutI(136:I8x8)[t342,0] = 0x01()
                    [D] PutI(72:F64x8)[t354,0] = t355()
                    [D] PutI(136:I8x8)[t354,0] = 0x01()
                    if (!((char)*(v39)->field_4 & 1))
                    {
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v41 = v40 + 1;
                        }
                        else
                        {
                            v4 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v41 = v40 + 1;
                        }
                        v42 = v41 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v43 = v42 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v43 = v42 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        [D] PutI(72:F64x8)[t76,0] = t77()
                        [D] PutI(136:I8x8)[t76,0] = 0x01()
                        [D] PutI(72:F64x8)[t90,0] = t91()
                        [D] PutI(136:I8x8)[t90,0] = 0x01()
                        [D] PutI(72:F64x8)[t104,0] = t107()
                        [D] PutI(136:I8x8)[t104,0] = 0x01()
                        [D] PutI(72:F64x8)[t117,0] = t120()
                        [D] PutI(136:I8x8)[t117,0] = 0x01()
                        [D] PutI(72:F64x8)[t131,0] = t135()
                        [D] PutI(136:I8x8)[t131,0] = 0x01()
                        [D] PutI(72:F64x8)[t131,2] = t128()
                        [D] PutI(136:I8x8)[t131,2] = 0x01()
                        [D] PutI(72:F64x8)[t146,0] = t147()
                        [D] PutI(136:I8x8)[t146,0] = 0x01()
                        [D] PutI(72:F64x8)[t158,1] = t159()
                        [D] PutI(136:I8x8)[t158,1] = 0x01()
                        [D] PutI(72:F64x8)[t177,0] = t180()
                        [D] PutI(136:I8x8)[t177,0] = 0x01()
                        [D] PutI(72:F64x8)[t191,0] = t195()
                        [D] PutI(136:I8x8)[t191,0] = 0x01()
                        [D] PutI(72:F64x8)[t191,3] = t188()
                        [D] PutI(136:I8x8)[t191,3] = 0x01()
                        [D] PutI(72:F64x8)[t206,0] = t207()
                        [D] PutI(136:I8x8)[t206,0] = 0x01()
                        [D] PutI(72:F64x8)[t226,0] = t230()
                        [D] PutI(136:I8x8)[t226,0] = 0x01()
                        [D] PutI(72:F64x8)[t226,2] = t223()
                        [D] PutI(136:I8x8)[t226,2] = 0x01()
                        v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t247,0] = 0x00()
                        [D] PutI(72:F64x8)[t258,0] = t259()
                        [D] PutI(136:I8x8)[t258,0] = 0x01()
                        [D] PutI(72:F64x8)[t272,0] = t275()
                        [D] PutI(136:I8x8)[t272,0] = 0x01()
                        [D] PutI(72:F64x8)[t286,0] = t290()
                        [D] PutI(136:I8x8)[t286,0] = 0x01()
                        [D] PutI(72:F64x8)[t286,2] = t283()
                        [D] PutI(136:I8x8)[t286,2] = 0x01()
                        v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t307,0] = 0x00()
                        v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t322,0] = 0x00()
                        [D] PutI(72:F64x8)[t333,0] = t334()
                        [D] PutI(136:I8x8)[t333,0] = 0x01()
                        [D] PutI(72:F64x8)[t345,0] = t348()
                        [D] PutI(136:I8x8)[t345,0] = 0x01()
                        [D] PutI(72:F64x8)[t358,0] = t359()
                        [D] PutI(136:I8x8)[t358,0] = 0x01()
                        [D] PutI(72:F64x8)[t372,0] = t375()
                        [D] PutI(136:I8x8)[t372,0] = 0x01()
                        [D] PutI(72:F64x8)[t385,0] = t386()
                        [D] PutI(136:I8x8)[t385,0] = 0x01()
                        [D] PutI(72:F64x8)[t400,0] = t404()
                        [D] PutI(136:I8x8)[t400,0] = 0x01()
                        [D] PutI(72:F64x8)[t400,3] = t397()
                        [D] PutI(136:I8x8)[t400,3] = 0x01()
                        [D] PutI(72:F64x8)[t417,0] = t418()
                        [D] PutI(136:I8x8)[t417,0] = 0x01()
                        [D] PutI(72:F64x8)[t431,0] = t434()
                        [D] PutI(136:I8x8)[t431,0] = 0x01()
                        [D] PutI(72:F64x8)[t444,0] = t445()
                        [D] PutI(136:I8x8)[t444,0] = 0x01()
                        [D] PutI(72:F64x8)[t459,0] = t463()
                        [D] PutI(136:I8x8)[t459,0] = 0x01()
                        [D] PutI(72:F64x8)[t459,3] = t456()
                        [D] PutI(136:I8x8)[t459,3] = 0x01()
                        [D] PutI(72:F64x8)[t474,1] = t475()
                        [D] PutI(136:I8x8)[t474,1] = 0x01()
                        [D] PutI(136:I8x8)[t474,0] = 0x00()
                        [D] PutI(72:F64x8)[t496,0] = t499()
                        [D] PutI(136:I8x8)[t496,0] = 0x01()
                        [D] PutI(72:F64x8)[t509,0] = t510()
                        [D] PutI(136:I8x8)[t509,0] = 0x01()
                        [D] PutI(72:F64x8)[t524,0] = t528()
                        [D] PutI(136:I8x8)[t524,0] = 0x01()
                        [D] PutI(72:F64x8)[t524,2] = t521()
                        [D] PutI(136:I8x8)[t524,2] = 0x01()
                        [D] PutI(72:F64x8)[t539,1] = t540()
                        [D] PutI(136:I8x8)[t539,1] = 0x01()
                        [D] PutI(136:I8x8)[t539,0] = 0x00()
                        [D] PutI(72:F64x8)[t561,0] = t564()
                        [D] PutI(136:I8x8)[t561,0] = 0x01()
                        [D] PutI(72:F64x8)[t574,0] = t575()
                        [D] PutI(136:I8x8)[t574,0] = 0x01()
                        [D] PutI(72:F64x8)[t589,0] = t593()
                        [D] PutI(136:I8x8)[t589,0] = 0x01()
                        [D] PutI(72:F64x8)[t589,1] = t586()
                        [D] PutI(136:I8x8)[t589,1] = 0x01()
                        v22 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t610,0] = 0x00()
                        [D] PutI(72:F64x8)[t622,0] = t626()
                        [D] PutI(136:I8x8)[t622,0] = 0x01()
                        [D] PutI(72:F64x8)[t622,2] = t619()
                        [D] PutI(136:I8x8)[t622,2] = 0x01()
                        [D] PutI(72:F64x8)[t637,3] = t638()
                        [D] PutI(136:I8x8)[t637,3] = 0x01()
                        [D] PutI(136:I8x8)[t637,0] = 0x00()
                        [D] PutI(72:F64x8)[t659,0] = t662()
                        [D] PutI(136:I8x8)[t659,0] = 0x01()
                        [D] PutI(72:F64x8)[t672,0] = t673()
                        [D] PutI(136:I8x8)[t672,0] = 0x01()
                        [D] PutI(72:F64x8)[t687,0] = t691()
                        [D] PutI(136:I8x8)[t687,0] = 0x01()
                        [D] PutI(72:F64x8)[t687,1] = t684()
                        [D] PutI(136:I8x8)[t687,1] = 0x01()
                        [D] PutI(72:F64x8)[t702,3] = t703()
                        [D] PutI(136:I8x8)[t702,3] = 0x01()
                        [D] PutI(136:I8x8)[t702,0] = 0x00()
                        [D] PutI(72:F64x8)[t724,0] = t727()
                        [D] PutI(136:I8x8)[t724,0] = 0x01()
                        [D] PutI(72:F64x8)[t737,0] = t738()
                        [D] PutI(136:I8x8)[t737,0] = 0x01()
                        [D] PutI(72:F64x8)[t752,0] = t756()
                        [D] PutI(136:I8x8)[t752,0] = 0x01()
                        [D] PutI(72:F64x8)[t752,3] = t749()
                        [D] PutI(136:I8x8)[t752,3] = 0x01()
                        v23 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t773,0] = 0x00()
                        [D] PutI(72:F64x8)[t782,1] = t783()
                        [D] PutI(136:I8x8)[t782,1] = 0x01()
                        [D] PutI(136:I8x8)[t782,0] = 0x00()
                        [D] PutI(72:F64x8)[t802,0] = t805()
                        [D] PutI(136:I8x8)[t802,0] = 0x01()
                        [D] PutI(72:F64x8)[t815,0] = t816()
                        [D] PutI(136:I8x8)[t815,0] = 0x01()
                        [D] PutI(72:F64x8)[t830,0] = t834()
                        [D] PutI(136:I8x8)[t830,0] = 0x01()
                        [D] PutI(72:F64x8)[t830,2] = t827()
                        [D] PutI(136:I8x8)[t830,2] = 0x01()
                        [D] PutI(72:F64x8)[t845,1] = t846()
                        [D] PutI(136:I8x8)[t845,1] = 0x01()
                        [D] PutI(136:I8x8)[t845,0] = 0x00()
                        [D] PutI(72:F64x8)[t867,0] = t870()
                        [D] PutI(136:I8x8)[t867,0] = 0x01()
                        [D] PutI(72:F64x8)[t880,0] = t883()
                        [D] PutI(136:I8x8)[t880,0] = 0x01()
                        [D] PutI(72:F64x8)[t893,0] = t894()
                        [D] PutI(136:I8x8)[t893,0] = 0x01()
                        [D] PutI(72:F64x8)[t908,0] = t912()
                        [D] PutI(136:I8x8)[t908,0] = 0x01()
                        [D] PutI(72:F64x8)[t908,2] = t905()
                        [D] PutI(136:I8x8)[t908,2] = 0x01()
                        v24 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t929,0] = 0x00()
                        [D] PutI(72:F64x8)[t940,0] = t941()
                        [D] PutI(136:I8x8)[t940,0] = 0x01()
                        v16 = v22;
                        [D] PutI(72:F64x8)[t957,2] = t958()
                        [D] PutI(136:I8x8)[t957,2] = 0x01()
                        [D] PutI(136:I8x8)[t957,0] = 0x00()
                        v17 = v23;
                        v18 = v24;
                        [D] PutI(72:F64x8)[t986,1] = t987()
                        [D] PutI(136:I8x8)[t986,1] = 0x01()
                        [D] PutI(136:I8x8)[t986,0] = 0x00()
                        [D] PutI(72:F64x8)[t1008,0] = t1009()
                        [D] PutI(136:I8x8)[t1008,0] = 0x01()
                        [D] PutI(72:F64x8)[t1020,0] = t1021()
                        [D] PutI(136:I8x8)[t1020,0] = 0x01()
                        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t1050,0] = 0x00()
                        v45 = v43 + 1;
                        if (((char)((((unsigned short)v45 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                            v1 = 0;
                    }
                    else
                    {
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v46 = v40 + 1;
                        }
                        else
                        {
                            v4 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v46 = v40 + 1;
                        }
                        v47 = v46 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v48 = v47 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v48 = v47 - 1;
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
                        v49 = v48 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v50 = v49 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v50 = v49 - 1;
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
                        [D] PutI(72:F64x8)[t9,0] = t12()
                        [D] PutI(136:I8x8)[t9,0] = 0x01()
                        [D] PutI(72:F64x8)[t20,0] = t21()
                        [D] PutI(136:I8x8)[t20,0] = 0x01()
                        [D] PutI(72:F64x8)[t35,0] = t39()
                        [D] PutI(136:I8x8)[t35,0] = 0x01()
                        [D] PutI(72:F64x8)[t35,1] = t32()
                        [D] PutI(136:I8x8)[t35,1] = 0x01()
                        [D] PutI(72:F64x8)[t50,2] = t51()
                        [D] PutI(136:I8x8)[t50,2] = 0x01()
                        [D] PutI(136:I8x8)[t50,0] = 0x00()
                        [D] PutI(72:F64x8)[t70,1] = t71()
                        [D] PutI(136:I8x8)[t70,1] = 0x01()
                        [D] PutI(136:I8x8)[t70,0] = 0x00()
                        [D] PutI(72:F64x8)[t90,0] = t91()
                        [D] PutI(136:I8x8)[t90,0] = 0x01()
                        v1 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                        [D] PutI(136:I8x8)[t118,0] = 0x00()
                        v52 = v50 + 2;
                        if (!((char)((((unsigned short)v52 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                        {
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
                            [D] PutI(72:F64x8)[t39,0] = t40()
                            [D] PutI(136:I8x8)[t39,0] = 0x01()
                            [D] PutI(72:F64x8)[t49,0] = t50()
                            [D] PutI(136:I8x8)[t49,0] = 0x01()
                            [D] PutI(72:F64x8)[t63,0] = t66()
                            [D] PutI(136:I8x8)[t63,0] = 0x01()
                            [D] PutI(72:F64x8)[t76,0] = t79()
                            [D] PutI(136:I8x8)[t76,0] = 0x01()
                            [D] PutI(72:F64x8)[t90,0] = t94()
                            [D] PutI(136:I8x8)[t90,0] = 0x01()
                            [D] PutI(72:F64x8)[t90,2] = t87()
                            [D] PutI(136:I8x8)[t90,2] = 0x01()
                            [D] PutI(72:F64x8)[t105,0] = t106()
                            [D] PutI(136:I8x8)[t105,0] = 0x01()
                            [D] PutI(72:F64x8)[t117,1] = t118()
                            [D] PutI(136:I8x8)[t117,1] = 0x01()
                            [D] PutI(72:F64x8)[t136,0] = t139()
                            [D] PutI(136:I8x8)[t136,0] = 0x01()
                            [D] PutI(72:F64x8)[t150,0] = t154()
                            [D] PutI(136:I8x8)[t150,0] = 0x01()
                            [D] PutI(72:F64x8)[t150,3] = t147()
                            [D] PutI(136:I8x8)[t150,3] = 0x01()
                            [D] PutI(72:F64x8)[t165,0] = t166()
                            [D] PutI(136:I8x8)[t165,0] = 0x01()
                            [D] PutI(72:F64x8)[t185,0] = t189()
                            [D] PutI(136:I8x8)[t185,0] = 0x01()
                            [D] PutI(72:F64x8)[t185,2] = t182()
                            [D] PutI(136:I8x8)[t185,2] = 0x01()
                            v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t206,0] = 0x00()
                            [D] PutI(72:F64x8)[t217,0] = t218()
                            [D] PutI(136:I8x8)[t217,0] = 0x01()
                            [D] PutI(72:F64x8)[t231,0] = t234()
                            [D] PutI(136:I8x8)[t231,0] = 0x01()
                            [D] PutI(72:F64x8)[t245,0] = t249()
                            [D] PutI(136:I8x8)[t245,0] = 0x01()
                            [D] PutI(72:F64x8)[t245,3] = t242()
                            [D] PutI(136:I8x8)[t245,3] = 0x01()
                            [D] PutI(72:F64x8)[t262,0] = t263()
                            [D] PutI(136:I8x8)[t262,0] = 0x01()
                            [D] PutI(72:F64x8)[t277,0] = t281()
                            [D] PutI(136:I8x8)[t277,0] = 0x01()
                            [D] PutI(72:F64x8)[t277,2] = t274()
                            [D] PutI(136:I8x8)[t277,2] = 0x01()
                            v17 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t298,0] = 0x00()
                            v18 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t313,0] = 0x00()
                            [D] PutI(72:F64x8)[t324,0] = t327()
                            [D] PutI(136:I8x8)[t324,0] = 0x01()
                            [D] PutI(72:F64x8)[t337,0] = t338()
                            [D] PutI(136:I8x8)[t337,0] = 0x01()
                            [D] PutI(72:F64x8)[t351,0] = t354()
                            [D] PutI(136:I8x8)[t351,0] = 0x01()
                            [D] PutI(72:F64x8)[t365,0] = t369()
                            [D] PutI(136:I8x8)[t365,0] = 0x01()
                            [D] PutI(72:F64x8)[t365,3] = t362()
                            [D] PutI(136:I8x8)[t365,3] = 0x01()
                            [D] PutI(72:F64x8)[t382,0] = t383()
                            [D] PutI(136:I8x8)[t382,0] = 0x01()
                            [D] PutI(72:F64x8)[t397,0] = t401()
                            [D] PutI(136:I8x8)[t397,0] = 0x01()
                            [D] PutI(72:F64x8)[t397,3] = t394()
                            [D] PutI(136:I8x8)[t397,3] = 0x01()
                            v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t417,0] = 0x00()
                            [D] PutI(72:F64x8)[t427,0] = t431()
                            [D] PutI(136:I8x8)[t427,0] = 0x01()
                            [D] PutI(72:F64x8)[t427,2] = t424()
                            [D] PutI(136:I8x8)[t427,2] = 0x01()
                            [D] PutI(72:F64x8)[t442,1] = t443()
                            [D] PutI(136:I8x8)[t442,1] = 0x01()
                            [D] PutI(136:I8x8)[t442,0] = 0x00()
                            [D] PutI(72:F64x8)[t462,1] = t463()
                            [D] PutI(136:I8x8)[t462,1] = 0x01()
                            [D] PutI(136:I8x8)[t462,0] = 0x00()
                            [D] PutI(72:F64x8)[t482,0] = t483()
                            [D] PutI(136:I8x8)[t482,0] = 0x01()
                            [D] PutI(72:F64x8)[t494,0] = t495()
                            [D] PutI(136:I8x8)[t494,0] = 0x01()
                            v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                            [D] PutI(136:I8x8)[t522,0] = 0x00()
                            v56 = v54 + 1;
                            if (((char)((((unsigned short)v56 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 4562254508917369340) * 0x100 & 0x4500 & 0x4700) >> 8) & 65))
                            {
                                v11 = 0;
                            }
                            else
                            {
                                [D] PutI(72:F64x8)[t12,0] = t15()
                                [D] PutI(136:I8x8)[t12,0] = 0x01()
                                [D] PutI(72:F64x8)[t24,0] = t27()
                                [D] PutI(136:I8x8)[t24,0] = 0x01()
                                [D] PutI(72:F64x8)[t36,0] = t39()
                                [D] PutI(136:I8x8)[t36,0] = 0x01()
                                [D] PutI(72:F64x8)[t46,1] = t47()
                                [D] PutI(136:I8x8)[t46,1] = 0x01()
                                [D] PutI(136:I8x8)[t46,0] = 0x00()
                                [D] PutI(72:F64x8)[t73,0] = t76()
                                [D] PutI(136:I8x8)[t73,0] = 0x01()
                                [D] PutI(72:F64x8)[t82,0] = t83()
                                [D] PutI(136:I8x8)[t82,0] = 0x01()
                                v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t98,0] = 0x00()
                                [D] PutI(72:F64x8)[t107,0] = t110()
                                [D] PutI(136:I8x8)[t107,0] = 0x01()
                                [D] PutI(72:F64x8)[t118,1] = t119()
                                [D] PutI(136:I8x8)[t118,1] = 0x01()
                                [D] PutI(72:F64x8)[t142,0] = t145()
                                [D] PutI(136:I8x8)[t142,0] = 0x01()
                                [D] PutI(72:F64x8)[t151,0] = t152()
                                [D] PutI(136:I8x8)[t151,0] = 0x01()
                                [D] PutI(72:F64x8)[t171,0] = t175()
                                [D] PutI(136:I8x8)[t171,0] = 0x01()
                                [D] PutI(72:F64x8)[t171,2] = t168()
                                [D] PutI(136:I8x8)[t171,2] = 0x01()
                                [D] PutI(72:F64x8)[t186,0] = t187()
                                [D] PutI(136:I8x8)[t186,0] = 0x01()
                                [D] PutI(72:F64x8)[t196,3] = t197()
                                [D] PutI(136:I8x8)[t196,3] = 0x01()
                                [D] PutI(136:I8x8)[t196,0] = 0x00()
                                [D] PutI(136:I8x8)[t222,0] = 0x00()
                                [D] PutI(72:F64x8)[t236,1] = t237()
                                [D] PutI(136:I8x8)[t236,1] = 0x01()
                                [D] PutI(136:I8x8)[t236,0] = 0x00()
                                v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t261,0] = 0x00()
                                [D] PutI(72:F64x8)[t270,0] = t273()
                                [D] PutI(136:I8x8)[t270,0] = 0x01()
                                v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                                [D] PutI(136:I8x8)[t286,0] = 0x00()
                            }
                            v57 = v56 - 1;
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v58 = v57 - 1;
                                [D] PutI(72:F64x8)[t3,0] = t6()
                                [D] PutI(136:I8x8)[t3,0] = 0x01()
                            }
                            else
                            {
                                v58 = v57 - 1;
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
                            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                            {
                                v4 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                                [D] PutI(136:I8x8)[t7,0] = 0x00()
                                v52 = v58 + 1;
                            }
                            else
                            {
                                v4 = nan;
                                [D] PutI(136:I8x8)[t7,0] = 0x00()
                                v52 = v58 + 1;
                            }
                        }
                        else
                        {
                            v1 = 0;
                        }
                        v59 = v52 - 1;
                        if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                        {
                            v60 = v59 - 1;
                            [D] PutI(72:F64x8)[t3,0] = t6()
                            [D] PutI(136:I8x8)[t3,0] = 0x01()
                        }
                        else
                        {
                            v60 = v59 - 1;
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
                            v1 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v45 = v60 + 1;
                        }
                        else
                        {
                            v1 = nan;
                            [D] PutI(136:I8x8)[t7,0] = 0x00()
                            v45 = v60 + 1;
                        }
                    }
                    v61 = v45 - 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v62 = v61 - 1;
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
                        v62 = v61 - 1;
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
                    v63 = v39 + 1;
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v38 = v62 + 1;
                    }
                    else
                    {
                        v0 = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                        v38 = v62 + 1;
                    }
                    node -= 1;
                    v64 = _ccall(4, 21, node - 1, 0, (unsigned int)(char)(v39 + 4 < v39));
                    v37 = v63;
                } while (!((char)v64));
            }
            v65 = v38 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v66 = v65 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v66 = v65 - 1;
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
            v67 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x3f800000) * 0x100 & 0x4500 : CmpF(nan, 0x3f800000) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v31 = v66 + 1;
            }
            else
            {
                v0 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v31 = v66 + 1;
            }
            if (!((char)((((unsigned short)v31 & 7) * 0x800 | (unsigned short)v67 & 0x4700) >> 8) & 1))
                v0 = 0x3f800000;
            ptr = v5 + 4;
            *((unsigned int *)&ptr[4]) = v0;
            v5 = ptr;
            v2 += 12;
            v8 = j - 1;
        } while (j != 1);
        return v5;
    }
    else
    {
        v69 = a5;
        if (v69 <= 0)
            return idx * 5;
        iter = a0;
        do
        {
            k = v69;
            v72 = v31 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v73 = v72 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v73 = v72 - 1;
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
            v74 = v73 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v75 = v74 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v75 = v74 - 1;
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
            [D] PutI(72:F64x8)[t10,0] = t13()
            [D] PutI(136:I8x8)[t10,0] = 0x01()
            [D] PutI(72:F64x8)[t23,0] = t24()
            [D] PutI(136:I8x8)[t23,0] = 0x01()
            [D] PutI(72:F64x8)[t38,0] = t42()
            [D] PutI(136:I8x8)[t38,0] = 0x01()
            [D] PutI(72:F64x8)[t38,1] = t35()
            [D] PutI(136:I8x8)[t38,1] = 0x01()
            [D] PutI(72:F64x8)[t53,2] = t54()
            [D] PutI(136:I8x8)[t53,2] = 0x01()
            [D] PutI(136:I8x8)[t53,0] = 0x00()
            [D] PutI(72:F64x8)[t73,1] = t74()
            [D] PutI(136:I8x8)[t73,1] = 0x01()
            [D] PutI(136:I8x8)[t73,0] = 0x00()
            [D] PutI(72:F64x8)[t95,0] = t96()
            [D] PutI(136:I8x8)[t95,0] = 0x01()
            v0 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
            [D] PutI(136:I8x8)[t125,0] = 0x00()
            v77 = v75 + 2;
            if (((char)((((unsigned short)v77 & 7) * 0x800 | CmpF(([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan), 0) * 0x100 & 0x4500 & 0x4700) >> 8) & 1))
                v0 = 0;
            v78 = v77 - 1;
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
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            else
            {
                [D] PutI(72:F64x8)[t1,0] = t2()
                [D] PutI(136:I8x8)[t1,0] = 0x01()
            }
            v80 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x3f400000) * 0x100 & 0x4500 : CmpF(nan, 0x3f400000) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v3 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v81 = v79 + 1;
            }
            else
            {
                v3 = nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v81 = v79 + 1;
            }
            if (((char)((((unsigned short)v81 & 7) * 0x800 | (unsigned short)v80 & 0x4700) >> 8) & 1))
                v3 = 0x3f400000;
            if (v3 > 0x3f800000)
                v3 = 0x3f800000;
            v82 = v81 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v83 = v82 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v83 = v82 - 1;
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
            v84 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x3f800000) * 0x100 & 0x4500 : CmpF(nan, 0x3f800000) * 0x100 & 0x4500);
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v0 = [D] unsupported_<class 'pyvex.expr.GetI'>();
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v31 = v83 + 1;
            }
            else
            {
                v0 = (unsigned int)nan;
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v31 = v83 + 1;
            }
            if (!((char)((((unsigned short)v31 & 7) * 0x800 | (unsigned short)v84 & 0x4700) >> 8) & 1))
                v0 = 0x3f800000;
            iter += 4;
            v85 = k - 1;
            *((void* *)&iter[4]) = v0;
            v69 = v85;
        } while (k != 1);
        return v0;
    }
}
