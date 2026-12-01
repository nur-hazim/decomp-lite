 char *
human_readable_size_range(long long min, long long max, long long min2, long long max2)
{
    long long i;
    long long n;
    char *s;

    if (min2 < min)
        min2 = min;
    if (max2 > max)
        max2 = max;
    if (min2 > max2)
        return "too big";
    if (min2 == max2)
        return "0";
    if (max2 - min2 <= 1)
        return "1";
    if (max2 - min2 < 4)
        return "2";
    if ((max2 - min2) % 2)
        return "2,2";
    for (i = 2; i * i <= max2 - min2; i++) {
        if ((max2 - min2) % i)
            continue;
        n = (max2 - min2) / i;
        if (n > 1)
            break;
    }
    if (i * i > max2 - min2)
        return "2,2";
    s = xmalloc(100);
    sprintf(s, "%lld,%lld", i, n);
    return s;
}
