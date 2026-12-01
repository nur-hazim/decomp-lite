 int isHuman(int n, int *p)
{
    int i = 0;
    p[0] = p[1] = p[2] = 0;
    if (n % 2 == 0)
    {
        i++;
        while (n % 2 == 0)
        {
            n /= 2;
            i++;
        }
        p[0] = i;
    }
    if (n > 1)
    {
        i = 0;
        while (n % 3 == 0)
        {
            n /= 3;
            i++;
        }
        p[1] = i;
    }
    if (n > 1)
    {
        i = 0;
        while (n % 5 == 0)
        {
            n /= 5;
            i++;
        }
        p[2] = i;
    }
    if (n == 1)
        return 0;
    else
        return 1;
}
