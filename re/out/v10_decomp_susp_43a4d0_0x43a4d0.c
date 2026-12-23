// susp_43a4d0 @ 0x43a4d0 size=751
extern unsigned int g_4d6858[4];
extern unsigned int g_550f70;
extern char g_550f74;
extern unsigned int g_550f78;
extern int g_550f94;
extern char g_550ff4;
extern void g_551024;

unsigned int sub_43a4d0(void)
{
    unsigned int v26;  // eax
    void* *v27;  // esi
    unsigned int ptr[3];  // eax
    unsigned int v37;  // ftop
    unsigned int v38;  // ftop
    unsigned int v39;  // ftop
    unsigned int v40;  // ftop
    unsigned int v41;  // ftop
    unsigned int v42;  // ftop
    unsigned int v43;  // ftop
    unsigned int v44;  // ftop
    void* p;  // edx
    unsigned int v28;  // edi
    void* addr;  // edx
    void* ptr4;  // edx
    unsigned int v48;  // ftop
    unsigned short v49;  // ftop
    unsigned short v50;  // ftop
    void* ptr5;  // edx
    unsigned int v52;  // fc3210
    unsigned short v53;  // ftop
    unsigned int i;  // ebx
    void* cur;  // ebx
    unsigned int *j;  // eax
    char iter[4];  // edi
    unsigned int v32;  // ecx
    unsigned int *k;  // eax
    char node[4];  // edi
    unsigned int v35;  // ecx
    unsigned int v0;  // [bp-0x104]
    void* *ptr8;  // [bp-0x100]
    int ptr9;  // [bp-0xf8]
    unsigned int v3;  // [bp-0xf4]
    unsigned int v4;  // [bp-0xf0]
    unsigned int v5;  // [bp-0xec]
    char v6;  // [bp-0xe8], Other Possible Types: unsigned long
    int v7;  // [bp-0xe0]
    int v8;  // [bp-0xdc]
    int v9;  // [bp-0xd8]
    int v10;  // [bp-0xd4]
    unsigned int v11;  // [bp-0xd0]
    unsigned int v12;  // [bp-0xcc]
    unsigned int v13;  // [bp-0xc8]
    unsigned int v14;  // [bp-0xc4]
    unsigned int v15;  // [bp-0xc0]
    unsigned int v16;  // [bp-0xbc]
    unsigned int v17;  // [bp-0xb8]
    unsigned int v18;  // [bp-0xb4]
    unsigned int v19;  // [bp-0xb0]
    char v20;  // [bp-0xac]
    char v21;  // [bp-0x9c]
    char v22;  // [bp-0x84]
    char v23;  // [bp-0x44]
    int v24;  // [bp-0x4]

    v26 = g_550f70 * 4;
    ptr8 = v27;
    v0 = v28;
    if (*((int *)(5 * v26 + (char *)&g_4d6858[0])) == 0x1)
        return v26;
    cur = &g_551024;
    v4 = 0;
    v3 = 0;
    ptr9 = &g_550f94;
    do
    {
        if (*((int *)&g_550f74) <= ptr9)
            break;
        if (((char)(int)cur[44] & 8))
        {
            j = sub_42e6d0(&v23, (int)cur[48], 0);
            iter = &v22;
            for (v32 = 16; v32; j += 1)
            {
                v32 -= 1;
                *((unsigned int *)&iter[0]) = *(j);
                iter += 1;
            }
            k = sub_4525c0(&v21);
            node = &v6;
            for (v35 = 6; v35; k += 1)
            {
                v35 -= 1;
                *((unsigned int *)&node[0]) = *(k);
                node += 1;
            }
            ptr = sub_43d2d0(&v20, v24, v6, *((unsigned int *)((void*)&v6 + 4)), v7, v8, v9, v10);
            v17 = ptr[0];
            v18 = ptr[1];
            v19 = ptr[2];
            v38 = v37 - 1;
            if ([D] unsupported_<class 'pyvex.expr.GetI'>())
            {
                v39 = v38 - 1;
                [D] PutI(72:F64x8)[t3,0] = t6()
                [D] PutI(136:I8x8)[t3,0] = 0x01()
            }
            else
            {
                v39 = v38 - 1;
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
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v40 = v39 + 1;
            }
            else
            {
                [D] PutI(136:I8x8)[t7,0] = 0x00()
                v40 = v39 + 1;
            }
            if (sub_43d180() <= 0)
            {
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
                v43 = v42 - 1;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v44 = v43 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v44 = v43 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                [D] PutI(72:F64x8)[t106,0] = t110()
                [D] PutI(136:I8x8)[t106,0] = 0x01()
                [D] PutI(72:F64x8)[t106,1] = t103()
                [D] PutI(136:I8x8)[t106,1] = 0x01()
                v3 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t127,0] = 0x00()
                v4 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t142,0] = 0x00()
                [D] PutI(72:F64x8)[t153,0] = t156()
                [D] PutI(136:I8x8)[t153,0] = 0x01()
                v5 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t174,0] = 0x00()
                *(ptr8) = cur - 48;
                ptr8 += 1;
                ptr9 += 1;
                p = cur + 36;
                *((unsigned int *)p) = v3;
                *((unsigned int *)&p[4]) = v4;
                *((unsigned int *)&p[8]) = v5;
                addr = cur + 24;
                *((unsigned int *)addr) = v17;
                *((unsigned int *)&addr[4]) = v18;
                *((unsigned int *)&addr[8]) = v19;
                [D] PutI(72:F64x8)[t240,0] = t243()
                [D] PutI(136:I8x8)[t240,0] = 0x01()
                [D] PutI(72:F64x8)[t253,0] = t254()
                [D] PutI(136:I8x8)[t253,0] = 0x01()
                [D] PutI(72:F64x8)[t267,0] = t270()
                [D] PutI(136:I8x8)[t267,0] = 0x01()
                [D] PutI(72:F64x8)[t280,0] = t281()
                [D] PutI(136:I8x8)[t280,0] = 0x01()
                [D] PutI(72:F64x8)[t294,0] = t297()
                [D] PutI(136:I8x8)[t294,0] = 0x01()
                [D] PutI(72:F64x8)[t307,0] = t308()
                [D] PutI(136:I8x8)[t307,0] = 0x01()
                [D] PutI(72:F64x8)[t322,0] = t326()
                [D] PutI(136:I8x8)[t322,0] = 0x01()
                [D] PutI(72:F64x8)[t322,1] = t319()
                [D] PutI(136:I8x8)[t322,1] = 0x01()
                [D] PutI(72:F64x8)[t337,2] = t338()
                [D] PutI(136:I8x8)[t337,2] = 0x01()
                [D] PutI(136:I8x8)[t337,0] = 0x00()
                [D] PutI(72:F64x8)[t359,0] = t362()
                [D] PutI(136:I8x8)[t359,0] = 0x01()
                [D] PutI(72:F64x8)[t372,0] = t373()
                [D] PutI(136:I8x8)[t372,0] = 0x01()
                [D] PutI(72:F64x8)[t387,0] = t391()
                [D] PutI(136:I8x8)[t387,0] = 0x01()
                [D] PutI(72:F64x8)[t387,1] = t384()
                [D] PutI(136:I8x8)[t387,1] = 0x01()
                [D] PutI(72:F64x8)[t402,2] = t403()
                [D] PutI(136:I8x8)[t402,2] = 0x01()
                [D] PutI(136:I8x8)[t402,0] = 0x00()
                [D] PutI(72:F64x8)[t424,0] = t427()
                [D] PutI(136:I8x8)[t424,0] = 0x01()
                [D] PutI(72:F64x8)[t437,0] = t438()
                [D] PutI(136:I8x8)[t437,0] = 0x01()
                [D] PutI(72:F64x8)[t451,0] = t454()
                [D] PutI(136:I8x8)[t451,0] = 0x01()
                [D] PutI(72:F64x8)[t464,0] = t465()
                [D] PutI(136:I8x8)[t464,0] = 0x01()
                [D] PutI(72:F64x8)[t479,0] = t483()
                [D] PutI(136:I8x8)[t479,0] = 0x01()
                [D] PutI(72:F64x8)[t479,3] = t476()
                [D] PutI(136:I8x8)[t479,3] = 0x01()
                v11 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t500,0] = 0x00()
                [D] PutI(72:F64x8)[t509,1] = t510()
                [D] PutI(136:I8x8)[t509,1] = 0x01()
                [D] PutI(136:I8x8)[t509,0] = 0x00()
                [D] PutI(72:F64x8)[t531,0] = t534()
                [D] PutI(136:I8x8)[t531,0] = 0x01()
                [D] PutI(72:F64x8)[t544,0] = t545()
                [D] PutI(136:I8x8)[t544,0] = 0x01()
                [D] PutI(72:F64x8)[t559,0] = t563()
                [D] PutI(136:I8x8)[t559,0] = 0x01()
                [D] PutI(72:F64x8)[t559,2] = t556()
                [D] PutI(136:I8x8)[t559,2] = 0x01()
                [D] PutI(72:F64x8)[t574,1] = t575()
                [D] PutI(136:I8x8)[t574,1] = 0x01()
                [D] PutI(136:I8x8)[t574,0] = 0x00()
                [D] PutI(72:F64x8)[t596,0] = t599()
                [D] PutI(136:I8x8)[t596,0] = 0x01()
                [D] PutI(72:F64x8)[t609,0] = t610()
                [D] PutI(136:I8x8)[t609,0] = 0x01()
                [D] PutI(72:F64x8)[t623,0] = t626()
                [D] PutI(136:I8x8)[t623,0] = 0x01()
                [D] PutI(72:F64x8)[t636,0] = t637()
                [D] PutI(136:I8x8)[t636,0] = 0x01()
                [D] PutI(72:F64x8)[t651,0] = t655()
                [D] PutI(136:I8x8)[t651,0] = 0x01()
                [D] PutI(72:F64x8)[t651,2] = t648()
                [D] PutI(136:I8x8)[t651,2] = 0x01()
                v12 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t672,0] = 0x00()
                [D] PutI(72:F64x8)[t681,2] = t682()
                [D] PutI(136:I8x8)[t681,2] = 0x01()
                [D] PutI(136:I8x8)[t681,0] = 0x00()
                [D] PutI(72:F64x8)[t701,1] = t702()
                [D] PutI(136:I8x8)[t701,1] = 0x01()
                [D] PutI(136:I8x8)[t701,0] = 0x00()
                v13 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t727,0] = 0x00()
                *((unsigned int *)cur) = v11;
                ptr4 = cur + 12;
                *((unsigned int *)&cur[4]) = v12;
                *((unsigned int *)&cur[8]) = v13;
                [D] PutI(72:F64x8)[t757,0] = t760()
                [D] PutI(136:I8x8)[t757,0] = 0x01()
                [D] PutI(72:F64x8)[t770,0] = t771()
                [D] PutI(136:I8x8)[t770,0] = 0x01()
                [D] PutI(72:F64x8)[t784,0] = t787()
                [D] PutI(136:I8x8)[t784,0] = 0x01()
                [D] PutI(72:F64x8)[t797,0] = t798()
                [D] PutI(136:I8x8)[t797,0] = 0x01()
                [D] PutI(72:F64x8)[t811,0] = t814()
                [D] PutI(136:I8x8)[t811,0] = 0x01()
                [D] PutI(72:F64x8)[t822,0] = t823()
                [D] PutI(136:I8x8)[t822,0] = 0x01()
                [D] PutI(72:F64x8)[t837,0] = t841()
                [D] PutI(136:I8x8)[t837,0] = 0x01()
                [D] PutI(72:F64x8)[t837,1] = t834()
                [D] PutI(136:I8x8)[t837,1] = 0x01()
                [D] PutI(72:F64x8)[t852,2] = t853()
                [D] PutI(136:I8x8)[t852,2] = 0x01()
                [D] PutI(136:I8x8)[t852,0] = 0x00()
                [D] PutI(72:F64x8)[t874,0] = t877()
                [D] PutI(136:I8x8)[t874,0] = 0x01()
                [D] PutI(72:F64x8)[t887,0] = t888()
                [D] PutI(136:I8x8)[t887,0] = 0x01()
                [D] PutI(72:F64x8)[t902,0] = t906()
                [D] PutI(136:I8x8)[t902,0] = 0x01()
                [D] PutI(72:F64x8)[t902,1] = t899()
                [D] PutI(136:I8x8)[t902,1] = 0x01()
                [D] PutI(72:F64x8)[t917,2] = t918()
                [D] PutI(136:I8x8)[t917,2] = 0x01()
                [D] PutI(136:I8x8)[t917,0] = 0x00()
                [D] PutI(72:F64x8)[t939,0] = t942()
                [D] PutI(136:I8x8)[t939,0] = 0x01()
                [D] PutI(72:F64x8)[t952,0] = t953()
                [D] PutI(136:I8x8)[t952,0] = 0x01()
                [D] PutI(72:F64x8)[t966,0] = t969()
                [D] PutI(136:I8x8)[t966,0] = 0x01()
                [D] PutI(72:F64x8)[t977,0] = t978()
                [D] PutI(136:I8x8)[t977,0] = 0x01()
                [D] PutI(72:F64x8)[t992,0] = t996()
                [D] PutI(136:I8x8)[t992,0] = 0x01()
                [D] PutI(72:F64x8)[t992,3] = t989()
                [D] PutI(136:I8x8)[t992,3] = 0x01()
                v14 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t1013,0] = 0x00()
                [D] PutI(72:F64x8)[t1022,1] = t1023()
                [D] PutI(136:I8x8)[t1022,1] = 0x01()
                [D] PutI(136:I8x8)[t1022,0] = 0x00()
                [D] PutI(72:F64x8)[t1044,0] = t1047()
                [D] PutI(136:I8x8)[t1044,0] = 0x01()
                [D] PutI(72:F64x8)[t1057,0] = t1058()
                [D] PutI(136:I8x8)[t1057,0] = 0x01()
                [D] PutI(72:F64x8)[t1072,0] = t1076()
                [D] PutI(136:I8x8)[t1072,0] = 0x01()
                [D] PutI(72:F64x8)[t1072,2] = t1069()
                [D] PutI(136:I8x8)[t1072,2] = 0x01()
                [D] PutI(72:F64x8)[t1087,1] = t1088()
                [D] PutI(136:I8x8)[t1087,1] = 0x01()
                [D] PutI(136:I8x8)[t1087,0] = 0x00()
                [D] PutI(72:F64x8)[t1109,0] = t1112()
                [D] PutI(136:I8x8)[t1109,0] = 0x01()
                [D] PutI(72:F64x8)[t1120,0] = t1121()
                [D] PutI(136:I8x8)[t1120,0] = 0x01()
                v48 = v44 - 2;
                if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                {
                    v49 = v48 - 1;
                    [D] PutI(72:F64x8)[t3,0] = t6()
                    [D] PutI(136:I8x8)[t3,0] = 0x01()
                }
                else
                {
                    v49 = v48 - 1;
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
                [D] PutI(72:F64x8)[t30,0] = t34()
                [D] PutI(136:I8x8)[t30,0] = 0x01()
                [D] PutI(72:F64x8)[t30,2] = t27()
                [D] PutI(136:I8x8)[t30,2] = 0x01()
                v15 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t51,0] = 0x00()
                [D] PutI(72:F64x8)[t60,2] = t61()
                [D] PutI(136:I8x8)[t60,2] = 0x01()
                [D] PutI(136:I8x8)[t60,0] = 0x00()
                [D] PutI(72:F64x8)[t82,0] = t85()
                [D] PutI(136:I8x8)[t82,0] = 0x01()
                [D] PutI(72:F64x8)[t95,0] = t98()
                [D] PutI(136:I8x8)[t95,0] = 0x01()
                [D] PutI(72:F64x8)[t109,0] = t113()
                [D] PutI(136:I8x8)[t109,0] = 0x01()
                [D] PutI(72:F64x8)[t109,2] = t106()
                [D] PutI(136:I8x8)[t109,2] = 0x01()
                [D] PutI(72:F64x8)[t124,3] = t125()
                [D] PutI(136:I8x8)[t124,3] = 0x01()
                [D] PutI(136:I8x8)[t124,0] = 0x00()
                [D] PutI(136:I8x8)[t149,0] = 0x00()
                [D] PutI(136:I8x8)[t159,0] = 0x00()
                v16 = ([D] unsupported_<class 'pyvex.expr.GetI'>() ? [D] unsupported_<class 'pyvex.expr.GetI'>() : nan);
                [D] PutI(136:I8x8)[t172,0] = 0x00()
                v50 = v49 + 4;
                *((unsigned int *)ptr4) = v14;
                *((unsigned int *)&ptr4[4]) = v15;
                *((unsigned int *)&ptr4[8]) = v16;
                ptr5 = cur + 48;
                *((unsigned int *)ptr5) = v3;
                *((unsigned int *)&ptr5[4]) = v4;
                *((unsigned int *)&ptr5[8]) = v5;
                *((unsigned int *)&cur[4]) = 0;
                sub_491f00();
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
                    v52 = CmpF([D] unsupported_<class 'pyvex.expr.GetI'>(), 0x41c80000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                    v53 = v50 + 1;
                }
                else
                {
                    v52 = CmpF(nan, 0x41c80000) * 0x100 & 0x4500;
                    [D] PutI(136:I8x8)[t9,0] = 0x00()
                    v53 = v50 + 1;
                }
                if (((char)(((v53 & 7) * 0x800 | (unsigned short)v52 & 0x4700) >> 8) & 1))
                {
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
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
                        *((int *)&cur[52]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                    }
                    else
                    {
                        *((unsigned int *)&cur[52]) = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                    }
                    if ([D] unsupported_<class 'pyvex.expr.GetI'>())
                    {
                        [D] PutI(72:F64x8)[t3,0] = t6()
                        [D] PutI(136:I8x8)[t3,0] = 0x01()
                    }
                    else
                    {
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
                        *((int *)&cur[4]) = [D] unsupported_<class 'pyvex.expr.GetI'>();
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                    }
                    else
                    {
                        *((unsigned int *)&cur[4]) = nan;
                        [D] PutI(136:I8x8)[t7,0] = 0x00()
                    }
                }
            }
        }
        cur += 108;
        ptr9 += 1;
    } while (i < &g_550ff4);
    g_550f78 = v3;
    return v3;
}
