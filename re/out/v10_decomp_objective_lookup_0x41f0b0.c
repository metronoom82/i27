// objective_lookup @ 0x41f0b0 size=123
extern char g_5ad1e0;
extern unsigned int g_5ad1e4[4];
extern unsigned int g_5ad240[4];

int sub_41f0b0(int a0)
{
    int idx;  // esi

    idx = a0 - 1;
    if (g_5ad1e4[a0] && idx >= 0 && idx < *((int *)&g_5ad1e0))
    {
        if (!((char)g_5ad240[idx] & 1))
            sub_407470("Objective %d not hidden... cannot reveal", idx + 1);
        g_5ad240[idx] = g_5ad240[idx] & 4294967294;
        return sub_467260("cnote.wav", 0, 0, 0);
    }
    return sub_407470("Objective %d does not exist... cannot %s", idx + 1, "reveal");
}
