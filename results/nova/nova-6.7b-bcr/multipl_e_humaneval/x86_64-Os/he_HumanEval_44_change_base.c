char *func0(long n, unsigned long base) {
    char *p;
    char buf[128];
    int i;
    unsigned int x;

    if (n == 0) {
        p = (char *)malloc(2);
        if (p!= NULL) {
            p[0] = '0';
            p[1] = '\0';
        }
        return p;
    }

    if (n < 0)
        n = -n;

    i = 0;
    while (n > 0) {
        x = n % base;
        n = n / base;
        buf[i++] = (x < 10)? (x + '0') : (x + 'A' - 10);
    }

    p = (char *)malloc(i + 1);
    if (p!= NULL) {
        int j;
        for (j = 0; j < i; j++)
            p[j] = buf[i - j - 1];
        p[j] = '\0';
    }

    return p;
}
