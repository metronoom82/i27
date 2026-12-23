// susp_43d910 @ 0x43d910 size=1584
extern char g_5b0150;
extern char g_5c0150;
extern char g_5d0450;

int sub_43d910(unsigned int *p, unsigned int *ptr, unsigned int a2, unsigned int a3, unsigned int a4)
{
    int v37;  // eax
    unsigned int v38;  // eax
    unsigned int v44;  // edx
    unsigned int v128;  // cc_op
    unsigned int v129;  // cc_ndep
    int v130;  // ebp
    unsigned int v131;  // cc_dep1
    void* ptr13;  // esi
    void* cur;  // edi
    unsigned int off;  // eax
    unsigned int v135;  // eax
    unsigned int v137;  // eax
    int v45;  // ebx
    unsigned int v138;  // ecx
    unsigned int v139;  // eax
    unsigned int v140;  // ecx
    unsigned int v141;  // ebx
    unsigned int v142;  // eax
    unsigned int v143;  // ebx
    unsigned int v144;  // ecx
    unsigned int v145;  // ebx
    unsigned int v146;  // ebx
    int v147;  // ebp
    unsigned int v46;  // cc_op
    unsigned int v148;  // cc_op
    unsigned int v149;  // cc_dep2
    unsigned int v150;  // cc_ndep
    int v151;  // ebp
    unsigned int v152;  // eax
    int v154;  // ecx
    unsigned int idx7;  // eax
    unsigned int v156;  // edi
    unsigned int v157;  // cc_op
    unsigned int v47;  // cc_ndep
    int v158;  // cc_dep1
    unsigned int v159;  // cc_ndep
    int v160;  // ecx
    int v161;  // cc_dep2
    unsigned int v162;  // eax
    unsigned int v165;  // 4131
    void* iter;  // edi
    char ptr14[4];  // esi
    int v48;  // ebp
    unsigned int pos;  // eax
    unsigned int v169;  // ecx
    unsigned int v170;  // edx
    int v171;  // ebx
    unsigned int v172;  // cc_op
    unsigned int v173;  // cc_ndep
    int v174;  // ebp
    unsigned int v175;  // cc_dep1
    unsigned int v49;  // cc_dep1
    unsigned int v176;  // eax
    unsigned int v178;  // eax
    unsigned int v179;  // ecx
    unsigned int v180;  // eax
    unsigned int v181;  // ecx
    unsigned int v182;  // ebx
    unsigned int v183;  // eax
    unsigned int v184;  // ebx
    void* ptr15;  // esi
    unsigned int v185;  // ecx
    unsigned int v186;  // ebx
    unsigned int v187;  // ebx
    int v188;  // ebp
    unsigned int v189;  // cc_op
    unsigned int v190;  // cc_dep2
    unsigned int v191;  // cc_ndep
    int v192;  // ebp
    unsigned int v193;  // eax
    void* node;  // edi
    int v195;  // ecx
    unsigned int idx6;  // eax
    unsigned int v197;  // edi
    unsigned int v198;  // cc_op
    int v199;  // cc_dep1
    unsigned int v200;  // cc_ndep
    int v201;  // ecx
    int v202;  // cc_dep2
    unsigned int v203;  // eax
    unsigned int idx5;  // eax
    unsigned int v206;  // 4131
    unsigned int v207;  // eax
    unsigned int v208;  // edx
    unsigned int v209;  // ecx
    unsigned int v210;  // ebx
    void* v211;  // esi
    void* v212;  // edi
    void* ptr6;  // edi
    void* ptr18;  // esi
    unsigned int v53;  // eax
    unsigned int v215;  // ebx
    unsigned int v216;  // ecx
    void* v217;  // esi
    void* ptr17;  // edi
    int v219;  // ecx
    unsigned int v39;  // edx
    unsigned int v55;  // eax
    unsigned int v56;  // ecx
    unsigned int v57;  // eax
    unsigned int v58;  // ecx
    unsigned int v59;  // ebx
    unsigned int v60;  // eax
    unsigned int v61;  // ebx
    unsigned int v62;  // ecx
    unsigned int v63;  // ebx
    int v40;  // ebx
    unsigned int v64;  // ebx
    int v65;  // ebp
    unsigned int v66;  // cc_op
    unsigned int v67;  // cc_dep2
    unsigned int v68;  // cc_ndep
    int v69;  // ebp
    unsigned int v70;  // eax
    int v72;  // ecx
    unsigned int idx9;  // eax
    void* v41;  // ecx
    unsigned int v74;  // edi
    unsigned int v75;  // cc_op
    int v76;  // cc_dep1
    unsigned int v77;  // cc_ndep
    int v78;  // ecx
    int v79;  // cc_dep2
    unsigned int v80;  // eax
    unsigned int v83;  // 4131
    void* v42;  // esi
    void* ptr5;  // edi
    void* ptr16;  // esi
    unsigned int idx4;  // eax
    unsigned int v87;  // ecx
    unsigned int v88;  // edx
    int v89;  // ebx
    unsigned int v90;  // cc_op
    unsigned int v91;  // cc_ndep
    int v92;  // ebp
    unsigned int v93;  // cc_dep1
    unsigned int v94;  // eax
    unsigned int v96;  // eax
    unsigned int v97;  // ecx
    unsigned int v98;  // eax
    unsigned int v99;  // ecx
    unsigned int v100;  // ebx
    unsigned int v101;  // eax
    unsigned int v102;  // ebx
    unsigned int v103;  // ecx
    unsigned int v104;  // ebx
    unsigned int v105;  // ebx
    int v106;  // ebp
    unsigned int v107;  // cc_op
    unsigned int v108;  // cc_dep2
    unsigned int v109;  // cc_ndep
    int v110;  // ebp
    unsigned int v111;  // eax
    int v113;  // ecx
    unsigned int idx8;  // eax
    unsigned int v115;  // edi
    unsigned int v116;  // cc_op
    int v117;  // cc_dep1
    unsigned int v118;  // cc_ndep
    int v119;  // ecx
    int v120;  // cc_dep2
    unsigned int v43;  // ecx
    unsigned int v121;  // eax
    unsigned int v124;  // 4131
    unsigned int v125;  // ecx
    unsigned int v126;  // edx
    int v127;  // ebx
    unsigned int v0;  // [bp-0x98]
    unsigned int v1;  // [bp-0x94]
    unsigned int v2;  // [bp-0x90]
    unsigned int v3;  // [bp-0x8c]
    int v4;  // [bp-0x88]
    int v5;  // [bp-0x84]
    unsigned int v6;  // [bp-0x80]
    unsigned int v7;  // [bp-0x7c]
    int v8;  // [bp-0x78]
    unsigned int v9;  // [bp-0x74]
    unsigned int v10;  // [bp-0x70]
    int v11;  // [bp-0x6c]
    unsigned int v12;  // [bp-0x68]
    unsigned int v13;  // [bp-0x64]
    unsigned int v14;  // [bp-0x60]
    unsigned int v15;  // [bp-0x5c]
    int v16;  // [bp-0x58]
    unsigned int v17;  // [bp-0x54]
    unsigned int v18;  // [bp-0x50]
    unsigned int ptr12;  // [bp-0x4c]
    unsigned int ptr7;  // [bp-0x48]
    unsigned int ptr8;  // [bp-0x44]
    unsigned int ptr9;  // [bp-0x40]
    unsigned int ptr10;  // [bp-0x3c]
    unsigned int v24;  // [bp-0x38]
    void* ptr27;  // [bp-0x34]
    void* ptr26;  // [bp-0x30]
    void* ptr20;  // [bp-0x2c]
    void* ptr19;  // [bp-0x28]
    void* ptr22;  // [bp-0x24]
    void* ptr21;  // [bp-0x20]
    void* ptr24;  // [bp-0x1c]
    void* ptr23;  // [bp-0x18]
    unsigned int v33;  // [bp-0x14]
    void* ptr11;  // [bp-0x10]
    char ptr25[4];  // [bp-0xc]
    unsigned int v36;  // [bp-0x8]

    if (!p[10])
    {
        return p[10];
    }
    else if (ptr[10])
    {
        v0 = p[6] + a2;
        v1 = p[7] + a3;
        v2 = ptr[8] - ptr[6] + v0;
        v3 = ptr[9] - ptr[7] + v1;
        v37 = sub_43fb00(&v0, p + 6);
        if (v37 < 0)
            return v37;
        v38 = ptr[6] - p[6] - a2 + v0;
        v39 = v1;
        v14 = ptr[7] - p[7] - a3 + v39;
        v40 = v2 - v0 + 1;
        v24 = v3 - v39 + 1;
        v33 = *(p);
        v41 = *(p) * v1 + p[4] + v0;
        v36 = *(ptr);
        v15 = ptr[4];
        v42 = v14 * *(ptr) + ptr[4] + v38;
        switch (a4)
        {
        case 1:
            v7 = v36;
            v6 = v33;
            ptr7 = v24;
            v5 = v40;
            ptr19 = v42;
            ptr20 = v41;
            if (v40 >= 8)
            {
                do
                {
                    node = ptr20;
                    ptr15 = ptr19;
                    idx5 = 0;
                    v43 = 0;
                    v44 = -(node) & 3;
                    v45 = v5 - v44;
                    v46 = 15;
                    v47 = 0;
                    v48 = v45 - 4;
                    v49 = v44;
                    if (v49)
                    {
                        do
                        {
                            v53 = _INSERT(idx5, 0, *((char *)node));
                            idx5 = _INSERT(v53, 1, *((char *)ptr15));
                            v47 = _ccall(v46, v49, 0, v47);
                            ptr15 += 1;
                            *((char *)node) = (&g_5d0450)[idx5];
                            node += 1;
                            v46 = 21;
                            v49 = v44 - 1;
                            v44 -= 1;
                        } while (v44 != 1);
                    }
                    do
                    {
                        v55 = _INSERT(idx5, 1, *((char *)ptr15));
                        v56 = _INSERT(v43, 1, (char)ptr15[1]);
                        v57 = _INSERT(v55, 0, *((char *)node));
                        v58 = _INSERT(v56, 0, (char)node[1]);
                        v59 = _INSERT(v45, 0, (&g_5d0450)[v57]);
                        v60 = _INSERT(v57, 1, (char)ptr15[2]);
                        v61 = _INSERT(v59, 1, (&g_5d0450)[v58]);
                        idx5 = _INSERT(v60, 0, (char)node[2]);
                        v62 = _INSERT(v58, 1, (char)ptr15[3]);
                        v43 = _INSERT(v62, 0, (char)node[3]);
                        v63 = _INSERT(v61 * 0x10000, 0, (&g_5d0450)[idx5]);
                        ptr15 += 4;
                        v64 = _INSERT(v63, 1, (&g_5d0450)[v43]);
                        v65 = v48 - 4;
                        *((unsigned int *)node) = __ROR__(v64, 16);
                        node += 4;
                        v48 = v65;
                    } while (v48 >= 4);
                    v66 = 3;
                    v67 = 4;
                    v68 = 0;
                    v69 = v65 + 4;
                    if (v65 + 4)
                    {
                        do
                        {
                            v70 = _INSERT(idx5, 0, *((char *)node));
                            idx5 = _INSERT(v70, 1, *((char *)ptr15));
                            v68 = _ccall(v66, v65, v67, v68);
                            ptr15 += 1;
                            *((char *)node) = (&g_5d0450)[idx5];
                            node += 1;
                            v66 = 21;
                            v65 = v69 - 1;
                            v67 = 0;
                            v69 -= 1;
                        } while (v69 != 1);
                    }
                    ptr20 += v6;
                    ptr19 += v7;
                    ptr7 -= 1;
                } while (ptr7 != 1);
                return v6;
            }
            else
            {
                do
                {
                    v72 = v5;
                    idx9 = 0;
                    v74 = ptr20 + v72;
                    v75 = 6;
                    v76 = 0;
                    v77 = 0;
                    v78 = -(v72);
                    v79 = v72;
                    break;
                    do
                    {
                        v80 = _INSERT(idx9, 0, *((char *)(v74 + v78)));
                        idx9 = _INSERT(v80, 1, *((char *)ptr19 + v72 + v78));
                        *((char *)(v74 + v78)) = (&g_5d0450)[idx9];
                        v77 = _ccall(v75, v76, v79, v77);
                        v75 = 18;
                        v76 = v78 + 1;
                        v83 = _ccall(12, 18, v78 + 1, 0, v77);
                        v79 = 0;
                        v78 += 1;
                    } while ((char)v83);
                    ptr20 += v6;
                    ptr19 += v7;
                    ptr7 -= 1;
                } while (ptr7 != 1);
                return v6;
            }
        case 2:
            v10 = v36;
            v9 = v33;
            ptr8 = v24;
            v8 = v40;
            ptr21 = v42;
            ptr22 = v41;
            if (v40 >= 8)
            {
                do
                {
                    ptr5 = ptr22;
                    ptr16 = ptr21;
                    idx4 = 0;
                    v87 = 0;
                    v88 = -(ptr5) & 3;
                    v89 = v8 - v88;
                    v90 = 15;
                    v91 = 0;
                    v92 = v89 - 4;
                    v93 = v88;
                    if (v93)
                    {
                        do
                        {
                            v94 = _INSERT(idx4, 0, *((char *)ptr5));
                            idx4 = _INSERT(v94, 1, *((char *)ptr16));
                            v91 = _ccall(v90, v93, 0, v91);
                            ptr16 += 1;
                            *((char *)ptr5) = (&g_5b0150)[idx4];
                            ptr5 += 1;
                            v90 = 21;
                            v93 = v88 - 1;
                            v88 -= 1;
                        } while (v88 != 1);
                    }
                    do
                    {
                        v96 = _INSERT(idx4, 1, *((char *)ptr16));
                        v97 = _INSERT(v87, 1, (char)ptr16[1]);
                        v98 = _INSERT(v96, 0, *((char *)ptr5));
                        v99 = _INSERT(v97, 0, (char)ptr5[1]);
                        v100 = _INSERT(v89, 0, (&g_5b0150)[v98]);
                        v101 = _INSERT(v98, 1, (char)ptr16[2]);
                        v102 = _INSERT(v100, 1, (&g_5b0150)[v99]);
                        idx4 = _INSERT(v101, 0, (char)ptr5[2]);
                        v103 = _INSERT(v99, 1, (char)ptr16[3]);
                        v87 = _INSERT(v103, 0, (char)ptr5[3]);
                        v104 = _INSERT(v102 * 0x10000, 0, (&g_5b0150)[idx4]);
                        ptr16 += 4;
                        v105 = _INSERT(v104, 1, (&g_5b0150)[v87]);
                        v106 = v92 - 4;
                        *((unsigned int *)ptr5) = __ROR__(v105, 16);
                        ptr5 += 4;
                        v92 = v106;
                    } while (v92 >= 4);
                    v107 = 3;
                    v108 = 4;
                    v109 = 0;
                    v110 = v106 + 4;
                    if (v106 + 4)
                    {
                        do
                        {
                            v111 = _INSERT(idx4, 0, *((char *)ptr5));
                            idx4 = _INSERT(v111, 1, *((char *)ptr16));
                            v109 = _ccall(v107, v106, v108, v109);
                            ptr16 += 1;
                            *((char *)ptr5) = (&g_5b0150)[idx4];
                            ptr5 += 1;
                            v107 = 21;
                            v106 = v110 - 1;
                            v108 = 0;
                            v110 -= 1;
                        } while (v110 != 1);
                    }
                    ptr22 += v9;
                    ptr21 += v10;
                    ptr8 -= 1;
                } while (ptr8 != 1);
                return v9;
            }
            else
            {
                do
                {
                    v113 = v8;
                    idx8 = 0;
                    v115 = ptr22 + v113;
                    v116 = 6;
                    v117 = 0;
                    v118 = 0;
                    v119 = -(v113);
                    v120 = v113;
                    do
                    {
                        v121 = _INSERT(idx8, 0, *((char *)(v115 + v119)));
                        idx8 = _INSERT(v121, 1, *((char *)ptr21 + v113 + v119));
                        *((char *)(v115 + v119)) = (&g_5b0150)[idx8];
                        v118 = _ccall(v116, v117, v120, v118);
                        v116 = 18;
                        v117 = v119 + 1;
                        v124 = _ccall(12, 18, v119 + 1, 0, v118);
                        v120 = 0;
                        v119 += 1;
                    } while ((char)v124);
                    ptr22 += v9;
                    ptr21 += v10;
                    ptr8 -= 1;
                } while (ptr8 != 1);
                return v9;
            }
        case 4:
            v13 = v36;
            v12 = v33;
            ptr9 = v24;
            v11 = v40;
            ptr23 = v42;
            ptr24 = v41;
            if (v40 >= 8)
            {
                do
                {
                    cur = ptr24;
                    ptr13 = ptr23;
                    off = 0;
                    v125 = 0;
                    v126 = -(cur) & 3;
                    v127 = v11 - v126;
                    v128 = 15;
                    v129 = 0;
                    v130 = v127 - 4;
                    v131 = v126;
                    if (v131)
                    {
                        do
                        {
                            v135 = _INSERT(off, 0, *((char *)cur));
                            off = _INSERT(v135, 1, *((char *)ptr13));
                            v129 = _ccall(v128, v131, 0, v129);
                            ptr13 += 1;
                            *((char *)cur) = (&g_5c0150)[off];
                            cur += 1;
                            v128 = 21;
                            v131 = v126 - 1;
                            v126 -= 1;
                        } while (v126 != 1);
                    }
                    do
                    {
                        v137 = _INSERT(off, 1, *((char *)ptr13));
                        v138 = _INSERT(v125, 1, (char)ptr13[1]);
                        v139 = _INSERT(v137, 0, *((char *)cur));
                        v140 = _INSERT(v138, 0, (char)cur[1]);
                        v141 = _INSERT(v127, 0, (&g_5c0150)[v139]);
                        v142 = _INSERT(v139, 1, (char)ptr13[2]);
                        v143 = _INSERT(v141, 1, (&g_5c0150)[v140]);
                        off = _INSERT(v142, 0, (char)cur[2]);
                        v144 = _INSERT(v140, 1, (char)ptr13[3]);
                        v125 = _INSERT(v144, 0, (char)cur[3]);
                        v145 = _INSERT(v143 * 0x10000, 0, (&g_5c0150)[off]);
                        ptr13 += 4;
                        v146 = _INSERT(v145, 1, (&g_5c0150)[v125]);
                        v147 = v130 - 4;
                        *((unsigned int *)cur) = __ROR__(v146, 16);
                        cur += 4;
                        v130 = v147;
                    } while (v130 >= 4);
                    v148 = 3;
                    v149 = 4;
                    v150 = 0;
                    v151 = v147 + 4;
                    if (v147 + 4)
                    {
                        do
                        {
                            v152 = _INSERT(off, 0, *((char *)cur));
                            off = _INSERT(v152, 1, *((char *)ptr13));
                            v150 = _ccall(v148, v147, v149, v150);
                            ptr13 += 1;
                            *((char *)cur) = (&g_5c0150)[off];
                            cur += 1;
                            v148 = 21;
                            v147 = v151 - 1;
                            v149 = 0;
                            v151 -= 1;
                        } while (v151 != 1);
                    }
                    ptr24 += v12;
                    ptr23 += v13;
                    ptr9 -= 1;
                } while (ptr9 != 1);
                return v12;
            }
            else
            {
                do
                {
                    v154 = v11;
                    idx7 = 0;
                    v156 = ptr24 + v154;
                    v157 = 6;
                    v158 = 0;
                    v159 = 0;
                    v160 = -(v154);
                    v161 = v154;
                    do
                    {
                        v162 = _INSERT(idx7, 0, *((char *)(v156 + v160)));
                        idx7 = _INSERT(v162, 1, *((char *)ptr23 + v154 + v160));
                        *((char *)(v156 + v160)) = (&g_5d0450)[idx7];
                        v159 = _ccall(v157, v158, v161, v159);
                        v157 = 18;
                        v158 = v160 + 1;
                        v165 = _ccall(12, 18, v160 + 1, 0, v159);
                        v161 = 0;
                        v160 += 1;
                    } while ((char)v165);
                    ptr24 += v12;
                    ptr23 += v13;
                    ptr9 -= 1;
                } while (ptr9 != 1);
                return v12;
            }
        case 5:
            v17 = v33;
            v16 = v40;
            v18 = -(v36);
            ptr10 = v24;
            ptr11 = v41;
            ptr25 = v36 * (ptr[1] - v14 - 1) + v15 + v38;
            if (v40 >= 8)
            {
                do
                {
                    iter = ptr11;
                    ptr14 = ptr25;
                    pos = 0;
                    v169 = 0;
                    v170 = -(iter) & 3;
                    v171 = v16 - v170;
                    v172 = 15;
                    v173 = 0;
                    v174 = v171 - 4;
                    v175 = v170;
                    if (v175)
                    {
                        do
                        {
                            v176 = _INSERT(pos, 0, *((char *)iter));
                            pos = _INSERT(v176, 1, ptr14[0]);
                            v173 = _ccall(v172, v175, 0, v173);
                            ptr14 = &ptr14[1];
                            *((char *)iter) = (&g_5d0450)[pos];
                            iter += 1;
                            v172 = 21;
                            v175 = v170 - 1;
                            v170 -= 1;
                        } while (v170 != 1);
                    }
                    do
                    {
                        v178 = _INSERT(pos, 1, ptr14[0]);
                        v179 = _INSERT(v169, 1, ptr14[1]);
                        v180 = _INSERT(v178, 0, *((char *)iter));
                        v181 = _INSERT(v179, 0, (char)iter[1]);
                        v182 = _INSERT(v171, 0, (&g_5d0450)[v180]);
                        v183 = _INSERT(v180, 1, ptr14[2]);
                        v184 = _INSERT(v182, 1, (&g_5d0450)[v181]);
                        pos = _INSERT(v183, 0, (char)iter[2]);
                        v185 = _INSERT(v181, 1, ptr14[3]);
                        v169 = _INSERT(v185, 0, (char)iter[3]);
                        v186 = _INSERT(v184 * 0x10000, 0, (&g_5d0450)[pos]);
                        ptr14 += 1;
                        v187 = _INSERT(v186, 1, (&g_5d0450)[v169]);
                        v188 = v174 - 4;
                        *((unsigned int *)iter) = __ROR__(v187, 16);
                        iter += 4;
                        v174 = v188;
                    } while (v174 >= 4);
                    v189 = 3;
                    v190 = 4;
                    v191 = 0;
                    v192 = v188 + 4;
                    if (v188 + 4)
                    {
                        do
                        {
                            v193 = _INSERT(pos, 0, *((char *)iter));
                            pos = _INSERT(v193, 1, ptr14[0]);
                            v191 = _ccall(v189, v188, v190, v191);
                            ptr14 = &ptr14[1];
                            *((char *)iter) = (&g_5d0450)[pos];
                            iter += 1;
                            v189 = 21;
                            v188 = v192 - 1;
                            v190 = 0;
                            v192 -= 1;
                        } while (v192 != 1);
                    }
                    ptr11 += v17;
                    ptr25 = &ptr25[v18];
                    ptr10 -= 1;
                } while (ptr10 != 1);
                return ptr11 + v17;
            }
            else
            {
                do
                {
                    v195 = v16;
                    idx6 = 0;
                    v197 = ptr11 + v195;
                    v198 = 6;
                    v199 = 0;
                    v200 = 0;
                    v201 = -(v195);
                    v202 = v195;
                    do
                    {
                        v203 = _INSERT(idx6, 0, *((char *)(v197 + v201)));
                        idx6 = _INSERT(v203, 1, ptr25[v201 + v195]);
                        *((char *)(v197 + v201)) = (&g_5d0450)[idx6];
                        v200 = _ccall(v198, v199, v202, v200);
                        v198 = 18;
                        v199 = v201 + 1;
                        v206 = _ccall(12, 18, v201 + 1, 0, v200);
                        v202 = 0;
                        v201 += 1;
                    } while ((char)v206);
                    ptr11 += v17;
                    ptr25 = &ptr25[v18];
                    ptr10 -= 1;
                } while (ptr10 != 1);
                return ptr11 + v17;
            }
        default:
            v207 = v36;
            v208 = v33;
            v4 = v40;
            ptr12 = v24;
            ptr26 = v42;
            ptr27 = v41;
            if (v40 >= 8)
            {
                do
                {
                    v209 = -(ptr27) & 3;
                    v210 = v4 - v209;
                    v211 = ptr26;
                    v212 = ptr27;
                    while (v209)
                    {
                        ptr6 = v212;
                        ptr18 = v211;
                        if (!v209)
                            break;
                        v209 -= 1;
                        *((char *)ptr6) = *((char *)ptr18);
                        v212 = ptr6 + 1;
                        v211 = ptr18 + 1;
                        break;
                    }
                    v215 = v210 & 3;
                    for (v216 = v210 >> 2; v216; ptr18 += 4)
                    {
                        v216 -= 1;
                        *((int *)ptr6) = *((int *)ptr18);
                        ptr6 += 4;
                    }
                    for (; v215; ptr18 += 1)
                    {
                        v215 -= 1;
                        *((char *)ptr6) = *((char *)ptr18);
                        ptr6 += 1;
                    }
                    ptr27 += v208;
                    ptr26 += v207;
                    ptr12 -= 1;
                } while (ptr12 != 1);
                return v207;
            }
            else
            {
                do
                {
                    v217 = ptr26;
                    ptr17 = ptr27;
                    for (v219 = v4; v219; v217 += 1)
                    {
                        v219 -= 1;
                        *((char *)ptr17) = *((char *)v217);
                        ptr17 += 1;
                    }
                    ptr27 += v208;
                    ptr26 += v207;
                    ptr12 -= 1;
                } while (ptr12 != 1);
                return v207;
            }
        }
    }
    else
    {
        return ptr[10];
    }
}
