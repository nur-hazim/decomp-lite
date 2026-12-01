struct s_1159 sub_1159(long a1)
{
    long s1;
    long s2;
    long s3;
    long s4;
    long s5;
    long s6;
    long s7;
    long s8;
    struct s_1159 result;
    char *l3;
    long *l4;
    s1 = 0;
    s2 = 0;
    if (a1 <= 2)
        goto _L;
    l3 = malloc(a1);
    if (l3 == 0)
        goto _L;
    memset(l3, 1, a1);
    l3[0] = l3[1] = 0;
    s3 = 2;
    while (s3 * s3 < a1)
    {
        if (l3[s3] != 0)
        {
            s4 = s3 * s3;
            while (s4 < a1)
            {
                l3[s4] = 0;
                s4 = s4 + s3;
            }
        }
        s3 = s3 + 1;
    }
    s5 = 0;
    s6 = 2;
    while (s6 < a1)
    {
        if (l3[s6] != 0)
            s5 = s5 + 1;
        s6 = s6 + 1;
    }
    l4 = malloc(s5 * 8);
    if (l4 == 0)
    {
        if (s5 != 0)
            free(l3);
        goto _L;
    }
    s7 = 0;
    s8 = 2;
    while (s8 < a1)
    {
        if (l3[s8] != 0)
            l4[s7++] = s8;
        s8 = s8 + 1;
    }
    free(l3);
    result.f0 = l4;
    result.f1 = s5;
    return result;
    _L:
    return result;
}
