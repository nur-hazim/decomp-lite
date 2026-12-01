char *func0(long n, unsigned long base) {
    char *p;
    int i = 0;
    long t = n;
    char buf[130];
    if (n < 0)
        n = -n;
    do {
        buf[i++] = digs[n % base];
    } while ((n /= base) > 0);
    if (t < 0)
        buf[i++] = '-';
    buf[i] = 0;
    p = (char *)malloc(i + 1);
    if (p == NULL)
        return NULL;
    for (i = 0; (p[i] = buf[i])!= 0; i++)
        ;
    return p;
}
