// sound_477b10 @ 0x477b10 size=248
typedef struct struct_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
} struct_0;

typedef struct struct_1 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
    unsigned int field_10;
} struct_1;

unsigned int sub_477b10(unsigned int *a0, struct_0 **ptr, struct_1 **p, unsigned int *addr)
{
    unsigned int ptr3[5];  // ebx
    unsigned int ptr4[5];  // ebx
    unsigned int v2[5];  // eax
    unsigned int v3;  // ebp
    unsigned int v4[5];  // ebx

    if (ptr)
        *(ptr) = NULL;
    if (p)
        *(p) = NULL;
    if (addr)
        *(addr) = 0;
    ptr3 = a0 + 2;
    ptr4 = &ptr3[1];
    if (*(a0) != 1179011410)
    {
        return 0;
    }
    else if (ptr3[0] != 1163280727)
    {
        return 0;
    }
    else
    {
        v2 = -4 + (char *)ptr4 + ptr3[1];
        if (v2 <= ptr4)
            return 0;
        while (true)
        {
            v3 = ptr4[1];
            v4 = &ptr4[2];
            if (ptr4[0] != 544501094)
            {
                if (ptr4[0] == 1635017060 && (p && !*(p) || addr && !*(addr)))
                {
                    if (p)
                        *(p) = v4;
                    if (addr)
                        *(addr) = v3;
                    if (!ptr)
                    {
                        return 1;
                    }
                    else if (*(ptr))
                    {
                        return 1;
                    }
                }
            }
            else
            {
                if (ptr && !*(ptr))
                {
                    if (v3 >= 14)
                    {
                        *(ptr) = v4;
                        if (!p || *(p))
                        {
                            if (!addr)
                            {
                                return 1;
                            }
                            else if (*(addr))
                            {
                                return 1;
                            }
                        }
                    }
                    else
                    {
                        return 0;
                    }
                }
            }
            ptr4 = (char *)v4 + (v3 + 1 & 4294967294);
            if (v2 <= ptr4)
                return 0;
        }
    }
}
