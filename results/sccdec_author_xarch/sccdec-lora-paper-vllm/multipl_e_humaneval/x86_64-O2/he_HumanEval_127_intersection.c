 char *
human_readable_size_range(long long min, long long max, long long min_size, long long max_size)
{
    long long i;
    long long n;
    char *s;

    if (min < min_size)
        min = min_size;
    if (max > max_size)
        max = max_size;
    if (min > max)
        return "0";
    if (max - min <= 1)
        return "0";
    if (max - min < 4)
        return "1";
    if ((max - min) % 2)
        return "1,1";
    for (i = 2; i * i <= max - min; i++) {
        if ((max - min) % i)
            continue;
        n = (max - min) / i;
        if (n < 10000) {
            s = xmalloc(100);
            sprintf(s, "%lld,%lld", n, i);
            return s;
        }
    }
    return "1,1";
}
