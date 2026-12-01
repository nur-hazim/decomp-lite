 char *sub_1140(long num, long base) {
    char buf[128];
    char *p;
    int i;
    unsigned long n;

    if (num == 0) {
        p = (char *) malloc(2);
        if (p == NULL)
            return NULL;
        p[0] = '0';
        p[1] = '\0';
        return p;
    }
    if (num < 0)
        n = -num;
    else
        n = num;
    i = 0;
    while (n > 0) {
        buf[i++] = n % base + '0';
        n = n / base;
    }
    if (num < 0)
        buf[i++] = '-';
    buf[i] = '\0';
    p = (char *) malloc(i + 1);
    if (p == NULL)
        return NULL;
    while (i > 0)
        p[--i] = buf[i];
    p[i] = '\0';
    return p;
}
