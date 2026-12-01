static struct tm *func0(struct tm *tm, const time_t *timep)
{
    const char *fmt[] = { "%Y-%m-%d", "%Y-%m-%d %H", "%Y-%m-%d %H:%M", "%Y-%m-%d %H:%M:%S",
                          "%Y-%m-%d %H:%M:%S %Z", "%Y-%m-%d %H:%M:%S %Z%z", "%Y-%m-%d %H:%M:%S.%L %Z%z",
                          "%Y-%m-%d %H:%M:%S.%L %Z" };
    int i, j, k, l, m, n;

    i = -1;
    j = -1;
    for (k = 0; k < 8; k++) {
        if (strptime(fmt[k], fmt[k]) == NULL)
            l = k;
        if (strptime(fmt[k], fmt[k]) == NULL)
            m = k;
    }
    if (i == -1 || j == -1)
        return NULL;
    if (i < j) {
        n = i;
        i = j;
        j = n;
    }
    n = i - j;
    struct tm *tmp = (struct tm *)malloc(sizeof(struct tm) * n);
    for (k = 0; k < n; k++)
        tmp[k] = *strptime(fmt[j + k], fmt[j + k]);
    return tmp;
}
