// obj_41f1e0 @ 0x41f1e0 size=146
extern char g_5ad1e0;
extern unsigned int g_5ad1e4[4];
extern unsigned int g_5ad240[4];

int sub_41f1e0(int a0)
{
    int idx;  // esi
    char v1;  // al
    unsigned int v2[4];  // eax

    idx = a0 - 1;
    if (g_5ad1e4[a0] && idx >= 0 && idx < *((int *)&g_5ad1e0))
    {
        v1 = g_5ad240[idx];
        if ((v1 & 4))
        {
            return sub_407470("Objective %d already failed...", idx + 1);
        }
        else if ((v1 & 2))
        {
            return sub_407470("Objective %d already succeeded... cannot fail", idx + 1);
        }
        else
        {
            if ((v1 & 1))
                sub_407470("Objective %d is hidden... failing anyway", idx + 1);
            v2 = g_5ad240[idx];
            g_5ad240[idx] = v2 | 4;
            return v2 | 4;
        }
    }
    return sub_407470("Objective %d does not exist... cannot %s", idx + 1, "fail");
}
