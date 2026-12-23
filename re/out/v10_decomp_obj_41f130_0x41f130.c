// obj_41f130 @ 0x41f130 size=165
extern char g_5ad1e0;
extern unsigned int g_5ad1e4[4];
extern unsigned int g_5ad240[4];

int sub_41f130(int a0)
{
    int idx;  // esi
    char v1;  // al

    idx = a0 - 1;
    if (g_5ad1e4[a0] && idx >= 0 && idx < *((int *)&g_5ad1e0))
    {
        v1 = g_5ad240[idx];
        if ((v1 & 2))
        {
            return sub_407470("Objective %d already succeeded...", idx + 1);
        }
        else if ((v1 & 4))
        {
            return sub_407470("Objective %d already failed... cannot succeed", idx + 1);
        }
        else
        {
            if ((v1 & 1))
                sub_407470("Objective %d is hidden... succeeding anyway", idx + 1);
            g_5ad240[idx] = g_5ad240[idx] | 2;
            return sub_467260("cnote.wav", 0, 0, 0);
        }
    }
    return sub_407470("Objective %d does not exist... cannot %s", idx + 1, "succeed");
}
