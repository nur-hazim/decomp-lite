float FUN_0010112c(
    long* p_seed)
{
    static long p_mt[57];
    static int p_mti;
    static int p_initialized = 0;
    long y;
    int i;
    long k;
    const long c = 1000000000L;
    const int n = 57;
    const int m = 37;
    const int k1 = 24;
    const int k2 = 55;
    const double c2 = 0.00000000046566128752457969246968592514;

    if (*p_seed < 0 || !p_initialized)
    {
        p_initialized = 1;
        if (-*p_seed < 1)
            *p_seed = 1;
        p_mt[0] = *p_seed;
        for (i = 1; i < n; i++)
        {
            p_mt[i] = (69069L * p_mt[i - 1]) % c;
        }
        p_mti = m;
        *p_seed = 1;
        p_mti = 0;
        p_mti = k2;
    }

    if (++p_mti >= n)
        p_mti = 0;
    y = p_mt[p_mti] - p_mt[k1];
    if (y < 0)
        y += c;
    p_mt[p_mti] = y;
    return (float)(y * c2);
}
