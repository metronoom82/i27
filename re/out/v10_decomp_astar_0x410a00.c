// astar_0x410a00 @ 0x410a00 (v1.0 build, image base 0x400000)

unsigned int sub_410a00(unsigned int *a0, int a1)
{
    int v0;  // eax
    int v1;  // eax
    int v2;  // eax
    int v3;  // eax
    int flag;  // eax
    int v5;  // eax

    switch (*(a0))
    {
    case 0:
        if (a1 < 0)
        {
            return 0;
        }
        else if (a1 > 2)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    case 1:
        v0 = a1;
        if (v0 < 0)
        {
            return 0;
        }
        else if (v0 <= 1)
        {
            return 1;
        }
        else if (v0 != 6)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    case 2:
        v1 = a1;
        if (v1 < 2)
        {
            return 0;
        }
        else if (v1 <= 3)
        {
            return 1;
        }
        else if (v1 != 7)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    case 3:
        if (a1 < 3)
        {
            return 0;
        }
        else if (a1 > 5)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    case 4:
        v2 = a1;
        if (v2 < 3)
        {
            return 0;
        }
        else if (v2 <= 4)
        {
            return 1;
        }
        else if (v2 != 6)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    case 5:
        v3 = a1;
        if (v3 == 3)
        {
            return 1;
        }
        else if (v3 == 5)
        {
            return 1;
        }
        else if (v3 != 7)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    case 6:
        flag = a1;
        if (flag == 1)
        {
            return 1;
        }
        else if (flag == 4)
        {
            return 1;
        }
        else if (flag != 6)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    case 7:
        v5 = a1;
        if (v5 == 2)
        {
            return 1;
        }
        else if (v5 == 5)
        {
            return 1;
        }
        else if (v5 != 7)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    default:
        sub_402c80("FSM - astar in illigal state");
        return 0;
    }
}
