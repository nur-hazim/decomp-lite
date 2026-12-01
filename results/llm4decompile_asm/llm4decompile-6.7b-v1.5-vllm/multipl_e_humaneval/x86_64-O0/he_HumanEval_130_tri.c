long * sub_1119(long n)
{
    long i;
    long *p;
    long m;

    m = n + 1;
    p = malloc(m * sizeof(long));
    if (p == NULL)
    {
        return p;
    }
    for (i = 0; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            p[i] = i / 2 + 1;
        }
        else if (i == 1)
        {
            p[i] = 3;
        }
        else
        {
            long t = (i + 1) / 2 + 1;
            p[i] = p[i - 2] + p[i - 1] + t;
        }
    }
    return p;
}
