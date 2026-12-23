// whoRammed_0x40bf40 @ 0x40bf40 (v1.0 build, image base 0x400000)
extern char g_4a8d00;
extern char g_4a8d08;
extern char g_4a8d1c;
extern char g_4a8d2c;
extern char g_4a8d34;
extern char g_4a8d40;
extern char g_4a8d4c;
extern char g_4a8d54;
extern char g_4a8d64;
extern char g_4a8d6c;
extern char g_4a8d7c;
extern char g_4a8d88;
extern char g_4a8d90;
extern char g_4a8da0;
extern char g_4a8dac;
extern char g_4a8db8;
extern char g_4a8dc0;
extern char g_4a8dcc;
extern char g_4a8dd4;
extern char g_4a8ddc;
extern char g_4a8dec;
extern char g_4a8df4;
extern char g_4a8e00;
extern char g_4a8e08;
extern char g_4a8e14;
extern char g_4a8e24;
extern char g_4a8e30;
extern char g_4a8e38;
extern char g_4a8e44;
extern char g_4a8e50;
extern char g_4a8e60;
extern char g_4a8e70;
extern char g_4a8e7c;
extern char g_4a8e88;
extern char g_4a8e90;
extern char g_4a8e9c;
extern char g_4a8ea8;
extern char g_4a8eb0;
extern char g_4a8ec0;
extern char g_4a8ecc;
extern char g_4a8ed8;
extern char g_4a8ee4;
extern char g_4a8ef0;
extern char g_4a8efc;
extern char g_4a8f08;
extern char g_4a8f10;
extern char g_4a8f18;
extern char g_4a8f24;
extern char g_4a8f2c;
extern char g_4a8f38;
extern char g_4a8f40;
extern char g_4a8f48;
extern char g_4a8f50;
extern char g_4a8f5c;
extern char g_4a8f68;
extern char g_4a8f78;
extern char g_4a8f88;
extern char g_4a8f94;
extern char g_4a8fa0;
extern char g_4a8fac;
extern char g_4a8fb8;
extern char g_4a8fc4;
extern char g_4a8fcc;
extern char g_4a8fd4;
extern char g_4a8fe0;
extern char g_4a8fec;
extern char g_4a8ff8;
extern char g_4a9000;
extern char g_4a900c;
extern char g_4a9014;
extern char g_4a9020;
extern char g_4a902c;
extern char g_4a9034;
extern char g_4a903c;
extern char g_4a9044;
extern char g_4a9050;
extern char g_4a9060;
extern char g_4a906c;
extern char g_4a9070;
extern char g_4a907c;
extern char g_4a9084;
extern char g_4a908c;
extern char g_4a9098;
extern char g_4a90a0;
extern char g_4a90ac;
extern char g_4a90b4;
extern char g_4a90c0;
extern char g_4a90c8;
extern char g_4a90cc;
extern char g_4a90d0;
extern char g_4a90d4;
extern char g_4a90d8;
extern char g_4a90e0;
extern char g_4a90e4;
extern char g_4a90ec;
extern char g_4a90f4;

unsigned int sub_40bf40(char *a0)
{
    char *v0;  // eax
    char *v1;  // esi
    unsigned int v10;  // 4101
    unsigned int v100;  // 4101
    unsigned int v101;  // 4101
    unsigned int v102;  // 4101
    unsigned int v11;  // 4101
    unsigned int v12;  // 4101
    unsigned int v13;  // 4101
    unsigned int v14;  // 4101
    unsigned int v15;  // 4101
    unsigned int v16;  // 4101
    unsigned int v17;  // 4101
    unsigned int v18;  // 4101
    unsigned int v19;  // 4101
    unsigned int v2;  // cc_op
    unsigned int v20;  // 4101
    unsigned int v21;  // 4101
    unsigned int v22;  // 4101
    unsigned int v23;  // 4101
    unsigned int v24;  // 4101
    unsigned int v25;  // 4101
    unsigned int v26;  // 4101
    unsigned int v27;  // 4101
    unsigned int v28;  // 4101
    unsigned int v29;  // 4101
    unsigned int v3;  // cc_dep1
    unsigned int v30;  // 4101
    unsigned int v31;  // 4101
    unsigned int v32;  // 4101
    unsigned int v33;  // 4101
    unsigned int v34;  // 4101
    unsigned int v35;  // 4101
    unsigned int v36;  // 4101
    unsigned int v37;  // 4101
    unsigned int v38;  // 4101
    unsigned int v39;  // 4101
    unsigned int v4;  // cc_dep2
    unsigned int v40;  // 4101
    unsigned int v41;  // 4101
    unsigned int v42;  // 4101
    unsigned int v43;  // 4101
    unsigned int v44;  // 4101
    unsigned int v45;  // 4101
    unsigned int v46;  // 4101
    unsigned int v47;  // 4101
    unsigned int v48;  // 4101
    unsigned int v49;  // 4101
    unsigned int v5;  // cc_ndep
    unsigned int v50;  // 4101
    unsigned int v51;  // 4101
    unsigned int v52;  // 4101
    unsigned int v53;  // 4101
    unsigned int v54;  // 4101
    unsigned int v55;  // 4101
    unsigned int v56;  // 4101
    unsigned int v57;  // 4101
    unsigned int v58;  // 4101
    unsigned int v59;  // 4101
    unsigned int v6;  // 4101
    unsigned int v60;  // 4101
    unsigned int v61;  // 4101
    unsigned int v62;  // 4101
    unsigned int v63;  // 4101
    unsigned int v64;  // 4101
    unsigned int v65;  // 4101
    unsigned int v66;  // 4101
    unsigned int v67;  // 4101
    unsigned int v68;  // 4101
    unsigned int v69;  // 4101
    unsigned int v7;  // 4101
    unsigned int v70;  // 4101
    unsigned int v71;  // 4101
    unsigned int v72;  // 4101
    unsigned int v73;  // 4101
    unsigned int v74;  // 4101
    unsigned int v75;  // 4101
    unsigned int v76;  // 4101
    unsigned int v77;  // 4101
    unsigned int v78;  // 4101
    unsigned int v79;  // 4101
    unsigned int v8;  // 4101
    unsigned int v80;  // 4101
    unsigned int v81;  // 4101
    unsigned int v82;  // 4101
    unsigned int v83;  // 4101
    unsigned int v84;  // 4101
    unsigned int v85;  // 4101
    unsigned int v86;  // 4101
    unsigned int v87;  // 4101
    unsigned int v88;  // 4101
    unsigned int v89;  // 4101
    unsigned int v9;  // 4101
    unsigned int v90;  // 4101
    unsigned int v91;  // 4101
    unsigned int v92;  // 4101
    unsigned int v93;  // 4101
    unsigned int v94;  // 4101
    unsigned int v95;  // 4101
    unsigned int v96;  // 4101
    unsigned int v97;  // 4101
    unsigned int v98;  // 4101
    unsigned int v99;  // 4101

    v0 = a0;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90f4);
    v6 = _ccall(4, v2, v3, v4, v5);
    if ((char)v6)
        return 0;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90ec);
    v7 = _ccall(4, v2, v3, v4, v5);
    if ((char)v7)
        return 1;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90e4);
    v8 = _ccall(4, v2, v3, v4, v5);
    if ((char)v8)
        return 2;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90e0);
    v9 = _ccall(4, v2, v3, v4, v5);
    if ((char)v9)
        return 3;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90d8);
    v10 = _ccall(4, v2, v3, v4, v5);
    if ((char)v10)
        return 4;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90d4);
    v11 = _ccall(4, v2, v3, v4, v5);
    if ((char)v11)
        return 6;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90d0);
    v12 = _ccall(4, v2, v3, v4, v5);
    if ((char)v12)
        return 7;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90cc);
    v13 = _ccall(4, v2, v3, v4, v5);
    if ((char)v13)
        return 8;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90c8);
    v14 = _ccall(4, v2, v3, v4, v5);
    if ((char)v14)
        return 9;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90c0);
    v15 = _ccall(4, v2, v3, v4, v5);
    if ((char)v15)
        return 10;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90b4);
    v16 = _ccall(4, v2, v3, v4, v5);
    if ((char)v16)
        return 11;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90ac);
    v17 = _ccall(4, v2, v3, v4, v5);
    if ((char)v17)
        return 12;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a90a0);
    v18 = _ccall(4, v2, v3, v4, v5);
    if ((char)v18)
        return 13;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9098);
    v19 = _ccall(4, v2, v3, v4, v5);
    if ((char)v19)
        return 14;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a908c);
    v20 = _ccall(4, v2, v3, v4, v5);
    if ((char)v20)
        return 15;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9084);
    v21 = _ccall(4, v2, v3, v4, v5);
    if ((char)v21)
        return 16;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a907c);
    v22 = _ccall(4, v2, v3, v4, v5);
    if ((char)v22)
        return 17;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9070);
    v23 = _ccall(4, v2, v3, v4, v5);
    if ((char)v23)
        return 18;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a906c);
    v24 = _ccall(4, v2, v3, v4, v5);
    if ((char)v24)
        return 19;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9060);
    v25 = _ccall(4, v2, v3, v4, v5);
    if ((char)v25)
        return 22;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9050);
    v26 = _ccall(4, v2, v3, v4, v5);
    if ((char)v26)
        return 23;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9044);
    v27 = _ccall(4, v2, v3, v4, v5);
    if ((char)v27)
        return 24;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a903c);
    v28 = _ccall(4, v2, v3, v4, v5);
    if ((char)v28)
        return 25;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9034);
    v29 = _ccall(4, v2, v3, v4, v5);
    if ((char)v29)
        return 26;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a902c);
    v30 = _ccall(4, v2, v3, v4, v5);
    if ((char)v30)
        return 27;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9020);
    v31 = _ccall(4, v2, v3, v4, v5);
    if ((char)v31)
        return 28;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9014);
    v32 = _ccall(4, v2, v3, v4, v5);
    if ((char)v32)
        return 29;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a900c);
    v33 = _ccall(4, v2, v3, v4, v5);
    if ((char)v33)
        return 30;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a9000);
    v34 = _ccall(4, v2, v3, v4, v5);
    if ((char)v34)
        return 31;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8ff8);
    v35 = _ccall(4, v2, v3, v4, v5);
    if ((char)v35)
        return 32;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8fec);
    v36 = _ccall(4, v2, v3, v4, v5);
    if ((char)v36)
        return 33;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8fe0);
    v37 = _ccall(4, v2, v3, v4, v5);
    if ((char)v37)
        return 34;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8fd4);
    v38 = _ccall(4, v2, v3, v4, v5);
    if ((char)v38)
        return 35;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8fcc);
    v39 = _ccall(4, v2, v3, v4, v5);
    if ((char)v39)
        return 36;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8fc4);
    v40 = _ccall(4, v2, v3, v4, v5);
    if ((char)v40)
        return 37;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8fb8);
    v41 = _ccall(4, v2, v3, v4, v5);
    if ((char)v41)
        return 38;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8fac);
    v42 = _ccall(4, v2, v3, v4, v5);
    if ((char)v42)
        return 39;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8fa0);
    v43 = _ccall(4, v2, v3, v4, v5);
    if ((char)v43)
        return 40;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8fa0);
    v44 = _ccall(4, v2, v3, v4, v5);
    if ((char)v44)
        return 40;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f94);
    v45 = _ccall(4, v2, v3, v4, v5);
    if ((char)v45)
        return 41;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f88);
    v46 = _ccall(4, v2, v3, v4, v5);
    if ((char)v46)
        return 42;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f78);
    v47 = _ccall(4, v2, v3, v4, v5);
    if ((char)v47)
        return 43;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f68);
    v48 = _ccall(4, v2, v3, v4, v5);
    if ((char)v48)
        return 44;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f5c);
    v49 = _ccall(4, v2, v3, v4, v5);
    if ((char)v49)
        return 45;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f50);
    v50 = _ccall(4, v2, v3, v4, v5);
    if ((char)v50)
        return 46;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f48);
    v51 = _ccall(4, v2, v3, v4, v5);
    if ((char)v51)
        return 47;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f40);
    v52 = _ccall(4, v2, v3, v4, v5);
    if ((char)v52)
        return 48;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f38);
    v53 = _ccall(4, v2, v3, v4, v5);
    if ((char)v53)
        return 5;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f2c);
    v54 = _ccall(4, v2, v3, v4, v5);
    if ((char)v54)
        return 49;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f24);
    v55 = _ccall(4, v2, v3, v4, v5);
    if ((char)v55)
        return 50;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f18);
    v56 = _ccall(4, v2, v3, v4, v5);
    if ((char)v56)
        return 51;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f10);
    v57 = _ccall(4, v2, v3, v4, v5);
    if ((char)v57)
        return 52;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8f08);
    v58 = _ccall(4, v2, v3, v4, v5);
    if ((char)v58)
        return 53;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8efc);
    v59 = _ccall(4, v2, v3, v4, v5);
    if ((char)v59)
        return 54;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8ef0);
    v60 = _ccall(4, v2, v3, v4, v5);
    if ((char)v60)
        return 55;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8ee4);
    v61 = _ccall(4, v2, v3, v4, v5);
    if ((char)v61)
        return 56;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8ed8);
    v62 = _ccall(4, v2, v3, v4, v5);
    if ((char)v62)
        return 57;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8ecc);
    v63 = _ccall(4, v2, v3, v4, v5);
    if ((char)v63)
        return 58;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8ec0);
    v64 = _ccall(4, v2, v3, v4, v5);
    if ((char)v64)
        return 60;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8eb0);
    v65 = _ccall(4, v2, v3, v4, v5);
    if ((char)v65)
        return 61;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8ea8);
    v66 = _ccall(4, v2, v3, v4, v5);
    if ((char)v66)
        return 59;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e9c);
    v67 = _ccall(4, v2, v3, v4, v5);
    if ((char)v67)
        return 62;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e90);
    v68 = _ccall(4, v2, v3, v4, v5);
    if ((char)v68)
        return 63;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e88);
    v69 = _ccall(4, v2, v3, v4, v5);
    if ((char)v69)
        return 64;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e7c);
    v70 = _ccall(4, v2, v3, v4, v5);
    if ((char)v70)
        return 65;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e70);
    v71 = _ccall(4, v2, v3, v4, v5);
    if ((char)v71)
        return 66;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e60);
    v72 = _ccall(4, v2, v3, v4, v5);
    if ((char)v72)
        return 67;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e50);
    v73 = _ccall(4, v2, v3, v4, v5);
    if ((char)v73)
        return 68;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e44);
    v74 = _ccall(4, v2, v3, v4, v5);
    if ((char)v74)
        return 69;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e38);
    v75 = _ccall(4, v2, v3, v4, v5);
    if ((char)v75)
        return 70;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e30);
    v76 = _ccall(4, v2, v3, v4, v5);
    if ((char)v76)
        return 71;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e24);
    v77 = _ccall(4, v2, v3, v4, v5);
    if ((char)v77)
        return 72;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e14);
    v78 = _ccall(4, v2, v3, v4, v5);
    if ((char)v78)
        return 73;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e08);
    v79 = _ccall(4, v2, v3, v4, v5);
    if ((char)v79)
        return 74;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8e00);
    v80 = _ccall(4, v2, v3, v4, v5);
    if ((char)v80)
        return 75;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8df4);
    v81 = _ccall(4, v2, v3, v4, v5);
    if ((char)v81)
        return 76;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8dec);
    v82 = _ccall(4, v2, v3, v4, v5);
    if ((char)v82)
        return 77;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8ddc);
    v83 = _ccall(4, v2, v3, v4, v5);
    if ((char)v83)
        return 78;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8dd4);
    v84 = _ccall(4, v2, v3, v4, v5);
    if ((char)v84)
        return 79;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8dcc);
    v85 = _ccall(4, v2, v3, v4, v5);
    if ((char)v85)
        return 20;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8dc0);
    v86 = _ccall(4, v2, v3, v4, v5);
    if ((char)v86)
        return 21;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8db8);
    v87 = _ccall(4, v2, v3, v4, v5);
    if ((char)v87)
        return 81;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8dac);
    v88 = _ccall(4, v2, v3, v4, v5);
    if ((char)v88)
        return 82;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8da0);
    v89 = _ccall(4, v2, v3, v4, v5);
    if ((char)v89)
        return 83;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d90);
    v90 = _ccall(4, v2, v3, v4, v5);
    if ((char)v90)
        return 84;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d88);
    v91 = _ccall(4, v2, v3, v4, v5);
    if ((char)v91)
        return 85;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d7c);
    v92 = _ccall(4, v2, v3, v4, v5);
    if ((char)v92)
        return 86;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d6c);
    v93 = _ccall(4, v2, v3, v4, v5);
    if ((char)v93)
        return 87;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d64);
    v94 = _ccall(4, v2, v3, v4, v5);
    if ((char)v94)
        return 80;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d54);
    v95 = _ccall(4, v2, v3, v4, v5);
    if ((char)v95)
        return 88;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d4c);
    v96 = _ccall(4, v2, v3, v4, v5);
    if ((char)v96)
        return 89;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d40);
    v97 = _ccall(4, v2, v3, v4, v5);
    if ((char)v97)
        return 90;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d34);
    v98 = _ccall(4, v2, v3, v4, v5);
    if ((char)v98)
        return 91;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d2c);
    v99 = _ccall(4, v2, v3, v4, v5);
    if ((char)v99)
        return 92;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d1c);
    v100 = _ccall(4, v2, v3, v4, v5);
    if ((char)v100)
        return 93;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d08);
    v101 = _ccall(4, v2, v3, v4, v5);
    if ((char)v101)
        return 94;
    v1 = v0;
    do
    {
        if (false)
            break;
    } while (*(v1) == g_4a8d00);
    v102 = _ccall(4, v2, v3, v4, v5);
    if (!((char)v102))
    {
        sub_402c80("Uknown FSM prototype in match_prototype: %s\n", v0);
        return sub_496be0();
    }
    return 95;
}
