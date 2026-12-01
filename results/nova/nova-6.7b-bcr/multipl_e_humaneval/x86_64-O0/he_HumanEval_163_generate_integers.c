static struct Range func0(long long min, long long max)
{
    long long i, j, k, l, m, n, o, p;
    struct Range r;

    m = min < max? min : max;
    n = min < max? max : min;

    p = 0;
    for (i = 0; i < 5; i++) {
        if (m >= range_table[i].min && n <= range_table[i].max)
            p++;
    }

    if (p == 0) {
        r.min = r.max = 0;
        return r;
    }

    r.min = r.max = malloc(p * sizeof(long long));

    k = 0;
    for (i = 0; i < 5; i++) {
        if (m >= range_table[i].min && n <= range_table[i].max)
            r.min[k++] = range_table[i].min;
    }

    return r;
}
