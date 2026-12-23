// susp_43df60 @ 0x43df60 size=1890
typedef struct struct_0 {
    unsigned int field_0;
    char padding_4[12];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    unsigned int field_1c;
    char padding_20[8];
    void* field_28;
} struct_0;

typedef struct struct_1 {
    unsigned int field_0;
    unsigned int field_4;
    char padding_8[8];
    unsigned int field_10;
    char padding_14[4];
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    void* field_28;
} struct_1;

typedef struct struct_2 {
    char field_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} struct_2;

typedef struct struct_3 {
    char field_0[4];
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
} struct_3;

extern char g_5b0150;
extern char g_5c0450;

void* sub_43df60(struct_0 *p, struct_1 *ptr, int a2, int a3, int a4, int a5, unsigned int a6, unsigned int a7)
{
    unsigned int v48;  // ebx
    unsigned int v49;  // esi
    unsigned int v58;  // eax
    void* v144;  // ecx
    void* v145;  // eax
    unsigned int v146;  // esi
    unsigned int v147;  // edi
    unsigned int v148;  // eax
    char *ptr13;  // ebx
    void* idx6;  // ecx
    unsigned int v151;  // edx
    unsigned int v152;  // eax
    unsigned int v153;  // edx
    char *ptr14;  // ebx
    unsigned int v154;  // 4137
    unsigned int v156;  // 4138
    unsigned int v157;  // esi
    void* cur;  // edi
    void* v159;  // eax
    struct_3 *ptr8;  // ebx
    unsigned int ptr9;  // edx
    int v162;  // ecx
    void* idx7;  // ecx
    unsigned int v163;  // edx
    unsigned int v164;  // edx
    struct_3 *v165;  // ebx
    unsigned int v166;  // edx
    unsigned int v167;  // edx
    int v168;  // ecx
    int ptr10;  // ecx
    struct_3 *v170;  // ebx
    unsigned int v61;  // edx
    int v171;  // edx
    char *v172;  // edi
    unsigned int v173;  // cc_op
    unsigned int v174;  // cc_dep1
    unsigned int v175;  // cc_dep2
    unsigned int v176;  // cc_ndep
    unsigned int v177;  // edx
    void* v178;  // eax
    unsigned int v179;  // edx
    unsigned int v180;  // esi
    unsigned int v62;  // eax
    void* idx14;  // ecx
    void* v182;  // ecx
    unsigned int v183;  // 4127
    unsigned int v184;  // edx
    unsigned int idx5;  // ecx
    void* v186;  // eax
    unsigned int v187;  // esi
    unsigned int v63;  // edx
    unsigned int v64;  // 4137
    unsigned int v66;  // 4138
    unsigned int v67;  // esi
    void* v50;  // edi
    void* iter;  // edi
    unsigned int v69;  // edx
    void* v70;  // eax
    void* v71;  // eax
    unsigned int ptr11;  // edx
    struct_2 *node;  // ebp
    int v74;  // ecx
    unsigned int v75;  // eax
    int v51;  // ebx
    unsigned int idx10;  // eax
    unsigned int v77;  // eax
    unsigned int v78;  // ebx
    unsigned int v79;  // eax
    unsigned int v80;  // ebx
    unsigned int v81;  // edx
    unsigned int v82;  // edx
    unsigned int v83;  // eax
    unsigned int v84;  // ebx
    unsigned int v85;  // eax
    int v52;  // ebx
    unsigned int v86;  // ebx
    unsigned int v87;  // edx
    unsigned int v88;  // edx
    int v89;  // ecx
    int ptr12;  // ecx
    struct_2 *v91;  // ebx
    unsigned int v92;  // eax
    unsigned int idx12;  // eax
    void* v53;  // eax
    unsigned int v94;  // edx
    void* v95;  // eax
    int v96;  // edx
    char *v97;  // edi
    unsigned int v98;  // cc_op
    unsigned int v99;  // cc_dep1
    unsigned int v100;  // cc_dep2
    unsigned int v101;  // cc_ndep
    unsigned int v102;  // edx
    void* v103;  // eax
    void* v54;  // ecx
    unsigned int v104;  // edx
    unsigned int v105;  // esi
    void* v106;  // ecx
    unsigned int v107;  // eax
    unsigned int idx15;  // eax
    void* v109;  // ecx
    unsigned int v110;  // 4137
    unsigned int v111;  // edx
    unsigned int idx13;  // ecx
    void* v113;  // eax
    void* v55;  // eax
    unsigned int v114;  // esi
    void* v115;  // edx
    void* v116;  // eax
    unsigned int v117;  // esi
    unsigned int v118;  // edi
    unsigned int v119;  // eax
    char *ptr15;  // ebx
    void* idx8;  // ecx
    unsigned int v122;  // edx
    unsigned int v123;  // eax
    unsigned int v56;  // esi
    unsigned int v124;  // edx
    unsigned int v125;  // 4137
    unsigned int v127;  // 4138
    unsigned int v128;  // esi
    char *v129;  // edi
    unsigned int v130;  // edx
    void* v131;  // eax
    unsigned int v132;  // edx
    void* v133;  // ecx
    unsigned int v57;  // edi
    void* idx9;  // ecx
    char v135;  // 4111
    unsigned int v136;  // eax
    unsigned int v137;  // cc_dep1
    unsigned int v138;  // cc_dep2
    unsigned int idx11;  // eax
    unsigned int v140;  // 4103
    unsigned int v142;  // 4109
    unsigned int v143;  // edx
    char v0;  // [bp-0x60d0]
    char v1;  // [bp-0x40d0]
    char v2;  // [bp-0x20d0]
    int v3;  // [bp-0xd0]
    unsigned int v4;  // [bp-0xcc]
    void* v5;  // [bp-0xbc]
    int v6;  // [bp-0xa4]
    unsigned int v7;  // [bp-0xa0]
    unsigned int v8;  // [bp-0x9c]
    unsigned int v9;  // [bp-0x98]
    unsigned int v10;  // [bp-0x94]
    unsigned int v11;  // [bp-0x90]
    void* v12;  // [bp-0x8c]
    unsigned int v13;  // [bp-0x88]
    void* v14;  // [bp-0x84]
    unsigned int v15;  // [bp-0x80]
    void* v16;  // [bp-0x7c]
    unsigned int v17;  // [bp-0x78]
    char *ptr7;  // [bp-0x74]
    unsigned int v19;  // [bp-0x70]
    void* v20;  // [bp-0x6c]
    char *addr;  // [bp-0x68]
    unsigned int v22;  // [bp-0x64]
    void* v23;  // [bp-0x60]
    char *ptr6;  // [bp-0x5c]
    unsigned int v25;  // [bp-0x58]
    void* v26;  // [bp-0x54]
    unsigned int v27;  // [bp-0x50]
    void* v28;  // [bp-0x4c]
    unsigned int v29;  // [bp-0x48]
    unsigned int v30;  // [bp-0x44]
    unsigned int v31;  // [bp-0x40]
    void* v32;  // [bp-0x3c]
    void* v33;  // [bp-0x38], Other Possible Types: unsigned int
    void* v34;  // [bp-0x34], Other Possible Types: unsigned int
    int v35;  // [bp-0x30]
    int v36;  // [bp-0x2c], Other Possible Types: unsigned int
    int v37;  // [bp-0x28], Other Possible Types: unsigned int
    int v38;  // [bp-0x24], Other Possible Types: unsigned int
    void* v39;  // [bp-0x20]
    void* v40;  // [bp-0x1c]
    int v41;  // [bp-0x14]
    void* v42;  // [bp-0x10]
    int v43;  // [bp-0xc], Other Possible Types: unsigned int
    void* v44;  // [bp-0x8], Other Possible Types: unsigned int
    char v45;  // [bp-0x4]
    char v46;  // [bp+0x0]
    int v47;  // [bp+0x10]

    sub_496c90(&v46);
    v44 = v48;
    v43 = v49;
    v42 = v50;
    if (!p->field_28)
    {
        return p->field_28;
    }
    else if (ptr->field_28)
    {
        v51 = a2;
        v52 = v51;
        if (a4 < v52)
        {
            a4 = v51;
            v52 = a4;
        }
        v47 = a3;
        if (a5 < v47)
        {
            v47 = a5;
            a5 = a3;
        }
        *((unsigned int *)&(&v3)[40]) = 0;
        if (a4 != v52)
            *((unsigned int *)&(&v3)[40]) = (ptr->field_20 - ptr->field_18) * 0x10000 / (a4 - v52);
        v6 = 0;
        if (a5 != v47)
            v6 = (ptr->field_24 - ptr->field_1c) * 0x10000 / (a5 - v47);
        v8 = p->field_18 + v52;
        v9 = v47 + p->field_1c;
        v10 = p->field_18 + a4;
        v11 = p->field_1c + a5;
        v53 = sub_43fb00(&v8, (struct struct_0 *)&p->field_18);
        if (v53 < NULL)
            return v53;
        *((unsigned int *)&(&v3)[24]) = ptr->field_18;
        *((unsigned int *)&(&v3)[28]) = ptr->field_1c;
        *((unsigned int *)&(&v3)[32]) = v8 - p->field_18 - v52;
        *((unsigned int *)&(&v3)[36]) = v9 - p->field_1c - v47;
        *((unsigned int *)&(&v3)[8]) = v10 - v8 + 1;
        *((unsigned int *)&(&v3)[12]) = v11 - v9 + 1;
        *((unsigned int *)&(&v3)[20]) = ptr->field_0;
        *((unsigned int *)&(&v3)[16]) = p->field_0;
        *((unsigned int *)&v3) = p->field_0 * v9 + p->field_10 + v8;
        *((unsigned int *)&(&v3)[4]) = ptr->field_10;
        switch (a6)
        {
        case 1:
            return sub_43e6e0(&v3);
        case 2:
            addr = &v3;
            v16 = *((unsigned int *)(&v3 + 20)) * (v6 >> 16);
            v54 = NULL;
            v17 = v16 + *((unsigned int *)(&v3 + 20));
            v43 = 0;
            v38 = v6;
            if (*((unsigned int *)(&v3 + 36)) > NULL)
            {
                do
                {
                    v54 += 1;
                    v43 += v38;
                } while (*((unsigned int *)(&v3 + 36)) > v54);
            }
            v38 *= 0x10000;
            v55 = NULL;
            v30 = 0;
            if (*((unsigned int *)(&v3 + 32)) > NULL)
            {
                do
                {
                    v55 += 1;
                    v30 += *((unsigned int *)(&v3 + 40));
                } while (*((unsigned int *)(&v3 + 32)) > v55);
            }
            v22 = *((unsigned int *)(&v3 + 20)) * ((v43 >> 16) + *((unsigned int *)(&v3 + 28))) + *((unsigned int *)(&v3 + 4)) + *((unsigned int *)(&v3 + 24));
            v23 = *((unsigned int *)&v3);
            v44 = *((unsigned int *)(&v3 + 8));
            v34 = *((unsigned int *)(&v3 + 16));
            v56 = (int)(&v3)[40] * 0x10000;
            v57 = (int)(&v3)[40] >> 16;
            v58 = v30 * 0x10000;
            ptr14 = &v2 + 0x4 * v44;
            idx7 = -(v44);
            v61 = v30 >> 16;
            do
            {
                v62 = v58 + v56;
                v63 = v61 + v57 + (v58 + v56 < v58);
                *((unsigned int *)(ptr14 + 0x4 * idx7)) = v63;
                v64 = _ccall(9, v61, v57 ^ (unsigned int)(char)(v58 + v56 < v58), (unsigned int)(char)(v58 + v56 < v58));
                v66 = _ccall(12, 18, idx7 + 1, 0, v64);
                v58 = v62;
                idx7 += 1;
                v61 = v63;
            } while ((char)v66);
            v67 = v22;
            iter = v23;
            if (v44 > 0x8)
            {
                v69 = v43 * 0x10000;
                v70 = *((unsigned int *)(&v3 + 12));
                v34 -= v44;
                do
                {
                    v71 = v70;
                    v43 = v69;
                    ptr11 = -(iter) & 3;
                    node = &v2;
                    v74 = v44 - ptr11 - 4;
                    if (ptr11)
                    {
                        do
                        {
                            node = &node->field_4;
                            v75 = _INSERT(node->field_0, 1, node->field_0[v67]);
                            idx10 = _INSERT(v75, 0, *((char *)iter));
                            ptr11 -= 1;
                            *((char *)iter) = (&g_5b0150)[idx10];
                            iter += 1;
                        } while (ptr11 != 1);
                    }
                    do
                    {
                        v77 = _INSERT(node->field_0, 1, node->field_0[v67]);
                        v78 = _INSERT(node->field_4, 1, *((char *)(v67 + node->field_4)));
                        v79 = _INSERT(v77, 0, *((char *)iter));
                        v80 = _INSERT(v78, 0, (char)iter[1]);
                        v81 = _INSERT(ptr11, 0, (&g_5b0150)[v79]);
                        v82 = _INSERT(v81, 1, (&g_5b0150)[v80]);
                        v83 = _INSERT(node->field_8, 1, *((char *)(v67 + node->field_8)));
                        v84 = _INSERT(node->field_c, 1, *((char *)(v67 + node->field_c)));
                        v85 = _INSERT(v83, 0, (char)iter[2]);
                        v86 = _INSERT(v84, 0, (char)iter[3]);
                        v87 = _INSERT(v82 * 0x10000, 0, (&g_5b0150)[v85]);
                        v88 = _INSERT(v87, 1, (&g_5b0150)[v86]);
                        node += 1;
                        ptr11 = __ROR__(v88, 16);
                        v89 = v74 - 4;
                        *((unsigned int *)iter) = ptr11;
                        iter += 4;
                        v74 = v89;
                    } while (v74 >= 4);
                    ptr12 = v89 + 4;
                    if (v89 + 4)
                    {
                        do
                        {
                            v91 = &node->field_4;
                            v92 = _INSERT(node->field_0, 1, node->field_0[v67]);
                            idx12 = _INSERT(v92, 0, *((char *)iter));
                            ptr12 -= 1;
                            *((char *)iter) = (&g_5b0150)[idx12];
                            iter += 1;
                            node = v91;
                        } while (ptr12 != 1);
                    }
                    v94 = v43;
                    iter += v34;
                    v69 = v94 + v38;
                    v67 += (&v16)[2 * ptr12 + (v94 + v38 < v94)];
                    v95 = v71 - 1;
                    v70 = v95;
                } while (v71 != 1);
                return v71 - 1;
            }
            else
            {
                v96 = v43;
                v97 = iter + v44;
                v98 = 24;
                v99 = v96 * 0x10000;
                v100 = v96 * 0x8000;
                v101 = 0;
                v102 = v96 * 0x10000;
                v103 = *((unsigned int *)(&v3 + 12));
                v44 = -(v44);
                do
                {
                    v104 = v102;
                    v105 = v67;
                    v106 = v44;
                    break;
                    do
                    {
                        v107 = _INSERT(*((int *)(ptr14 + 0x4 * v106)), 1, *((char *)(v105 + *((int *)(ptr14 + 0x4 * v106)))));
                        idx15 = _INSERT(v107, 0, *((char *)(v97 + v106)));
                        *((char *)(v97 + v106)) = (&g_5b0150)[idx15];
                        v101 = _ccall(v98, v99, v100, v101);
                        v98 = 18;
                        v99 = v106 + 1;
                        v100 = 0;
                        v110 = _ccall(12, 18, v106 + 1, 0, v101);
                        v106 += 1;
                    } while ((char)v110);
                    v97 += v34;
                    v111 = v104 + v38;
                    idx13 = v109 * 2 + (v104 + v38 < v104);
                    v113 = v103;
                    v114 = v105 + (&v16)[idx13];
                    v101 = v105 + (&v16)[idx13] < v105;
                    v98 = 21;
                    v99 = v113 - 1;
                    v100 = 0;
                    v103 = v113 - 1;
                    v67 = v114;
                    v102 = v111;
                } while (v113 != 1);
                return v113 - 1;
            }
        case 3:
            v7 = a7;
            ptr6 = &v3;
            v12 = *((unsigned int *)(&v3 + 20)) * (v6 >> 16);
            v115 = NULL;
            v13 = v12 + *((unsigned int *)(&v3 + 20));
            v35 = 0;
            v36 = v6;
            if (*((unsigned int *)(&v3 + 36)) > NULL)
            {
                do
                {
                    v115 += 1;
                    v35 += v36;
                } while (v115 < *((unsigned int *)(&v3 + 36)));
            }
            v36 *= 0x10000;
            v116 = NULL;
            v31 = 0;
            if (*((unsigned int *)(&v3 + 32)) > NULL)
            {
                do
                {
                    v116 += 1;
                    v31 += *((unsigned int *)(&v3 + 40));
                } while (v116 < *((unsigned int *)(&v3 + 32)));
            }
            v25 = *((unsigned int *)(&v3 + 20)) * ((v35 >> 16) + *((unsigned int *)(&v3 + 28))) + *((unsigned int *)(&v3 + 4)) + *((unsigned int *)(&v3 + 24));
            v26 = *((unsigned int *)&v3);
            v27 = a7;
            v39 = *((unsigned int *)(&v3 + 8));
            v32 = *((unsigned int *)(&v3 + 12));
            v28 = *((unsigned int *)(&v3 + 16));
            v117 = (int)(&v3)[40] * 0x10000;
            v118 = (int)(&v3)[40] >> 16;
            v119 = v31 * 0x10000;
            ptr15 = &v0 + 0x4 * v39;
            idx8 = -(v39);
            v122 = v31 >> 16;
            do
            {
                v123 = v119 + v117;
                v124 = v122 + v118 + (v119 + v117 < v119);
                *((unsigned int *)(ptr15 + 0x4 * idx8)) = v124;
                v125 = _ccall(9, v122, v118 ^ (unsigned int)(char)(v119 + v117 < v119), (unsigned int)(char)(v119 + v117 < v119));
                v127 = _ccall(12, 18, idx8 + 1, 0, v125);
                v119 = v123;
                idx8 += 1;
                v122 = v124;
            } while ((char)v127);
            v128 = v25;
            v129 = v26 + v39;
            v130 = v35 * 0x10000;
            v131 = v32;
            v39 = -(v39);
            do
            {
                v132 = v130;
                v133 = v39;
                v32 = v131;
                do
                {
                    idx9 = v133;
                    v135 = *((char *)(v128 + *((int *)(ptr15 + 0x4 * idx9))));
                    v136 = _INSERT(*((int *)(ptr15 + 0x4 * idx9)), 0, v135);
                    v137 = v135;
                    v138 = 255;
                    if (v135 != 255)
                    {
                        v137 = (char)v27;
                        v138 = *((char *)(v129 + idx9));
                        idx11 = _INSERT(v136, 1, (char)v27 - *((char *)(v129 + idx9)));
                        *((char *)(v129 + idx9)) = (&g_5c0450)[idx11];
                    }
                    v140 = _ccall(4, v137, v138, 0);
                    v142 = _ccall(12, 18, idx9 + 1, 0, v140);
                    v133 = idx9 + 1;
                } while ((char)v142);
                v129 += v28;
                v143 = v132 + v36;
                v128 += (&v12)[v132 + v36 < v132];
                v131 = v32 - 1;
                v130 = v143;
            } while (v32 != 1);
            return v32 - 1;
        case 5:
            v4 = *((unsigned int *)(&v3 + 4)) + ptr->field_0 * (ptr->field_4 - 1);
            v5 = -(*((unsigned int *)(&v3 + 20)));
            return sub_43e6e0(&v3);
        default:
            ptr7 = &v3;
            v14 = *((unsigned int *)(&v3 + 20)) * (v6 >> 16);
            v144 = NULL;
            v15 = v14 + *((unsigned int *)(&v3 + 20));
            v41 = 0;
            v37 = v6;
            if (*((unsigned int *)(&v3 + 36)) > NULL)
            {
                do
                {
                    v144 += 1;
                    v41 += v37;
                } while (v144 < *((unsigned int *)(&v3 + 36)));
            }
            v37 *= 0x10000;
            v145 = NULL;
            v29 = 0;
            if (*((unsigned int *)(&v3 + 32)) > NULL)
            {
                do
                {
                    v145 += 1;
                    v29 += *((unsigned int *)(&v3 + 40));
                } while (v145 < *((unsigned int *)(&v3 + 32)));
            }
            v19 = *((unsigned int *)(&v3 + 20)) * ((v41 >> 16) + *((unsigned int *)(&v3 + 28))) + *((unsigned int *)(&v3 + 4)) + *((unsigned int *)(&v3 + 24));
            v20 = *((unsigned int *)&v3);
            v42 = *((unsigned int *)(&v3 + 8));
            v40 = *((unsigned int *)(&v3 + 12));
            v33 = *((unsigned int *)(&v3 + 16));
            v146 = (int)(&v3)[40] * 0x10000;
            v147 = (int)(&v3)[40] >> 16;
            v148 = v29 * 0x10000;
            ptr13 = &v1 + 0x4 * v42;
            idx6 = -(v42);
            v151 = v29 >> 16;
            do
            {
                v152 = v148 + v146;
                v153 = v151 + v147 + (v148 + v146 < v148);
                *((unsigned int *)(ptr13 + 0x4 * idx6)) = v153;
                v154 = _ccall(9, v151, v147 ^ (unsigned int)(char)(v148 + v146 < v148), (unsigned int)(char)(v148 + v146 < v148));
                v156 = _ccall(12, 18, idx6 + 1, 0, v154);
                v148 = v152;
                idx6 += 1;
                v151 = v153;
            } while ((char)v156);
            v157 = v19;
            cur = v20;
            if (v42 > 0x8)
            {
                v159 = v40;
                v33 -= v42;
                do
                {
                    ptr8 = &v1;
                    ptr9 = -(cur) & 3;
                    v40 = v159;
                    v162 = v42 - ptr9 - 4;
                    if (ptr9)
                    {
                        do
                        {
                            ptr8 = &ptr8->field_4;
                            ptr9 -= 1;
                            *((char *)cur) = ptr8->field_0[v157];
                            cur += 1;
                        } while (ptr9 != 1);
                    }
                    do
                    {
                        v163 = _INSERT(ptr9, 0, ptr8->field_0[v157]);
                        v164 = _INSERT(v163, 1, *((char *)(v157 + ptr8->field_4)));
                        v165 = &ptr8->field_10;
                        v166 = _INSERT(v164 * 0x10000, 0, *((char *)(v157 + ptr8->field_8)));
                        v167 = _INSERT(v166, 1, *((char *)(v157 + ptr8->field_c)));
                        ptr9 = __ROR__(v167, 16);
                        v168 = v162 - 4;
                        *((unsigned int *)cur) = ptr9;
                        cur += 4;
                        ptr8 = v165;
                        v162 = v168;
                    } while (v162 >= 4);
                    ptr10 = v168 + 4;
                    if (v168 + 4)
                    {
                        do
                        {
                            v170 = &v165->field_4;
                            ptr10 -= 1;
                            *((char *)cur) = v165->field_0[v157];
                            cur += 1;
                            v165 = v170;
                        } while (ptr10 != 1);
                    }
                    cur += v33;
                    v157 += (&v14)[2 * ptr10 + (&(&v45)[v37] < &v45)];
                    v159 = v40 - 1;
                } while (v40 != 1);
                return v40 - 1;
            }
            else
            {
                v171 = v41;
                v172 = cur + v42;
                v173 = 24;
                v174 = v171 * 0x10000;
                v175 = v171 * 0x8000;
                v176 = 0;
                v177 = v171 * 0x10000;
                v178 = v40;
                v42 = -(v42);
                do
                {
                    v179 = v177;
                    v180 = v157;
                    v40 = v178;
                    idx14 = v42;
                    do
                    {
                        *((char *)(v172 + idx14)) = *((char *)(v180 + *((int *)(ptr13 + 0x4 * idx14))));
                        v176 = _ccall(v173, v174, v175, v176);
                        v173 = 18;
                        v174 = idx14 + 1;
                        v175 = 0;
                        v183 = _ccall(12, 18, idx14 + 1, 0, v176);
                        idx14 += 1;
                    } while ((char)v183);
                    v172 += v33;
                    v184 = v179 + v37;
                    idx5 = v182 * 2 + (v179 + v37 < v179);
                    v186 = v40;
                    v187 = v180 + (&v14)[idx5];
                    v176 = v180 + (&v14)[idx5] < v180;
                    v173 = 21;
                    v174 = v186 - 1;
                    v175 = 0;
                    v178 = v186 - 1;
                    v157 = v187;
                    v177 = v184;
                } while (v186 != 1);
                return v186 - 1;
            }
        }
    }
    else
    {
        return ptr->field_28;
    }
}
