char *func0(uint64_t n) {
    char *s = NULL;
    char *p = NULL;
    char buf[32];
    int i, j;

    if (n < 0)
        return NULL;

    for (i = 1; i <= n; i++) {
        uint64_t x = i;
        uint64_t y = 1;
        while (x > 0) {
            x /= 10;
            y *= 10;
        }
        y /= 10;
        if (i > n)
            y++;
        s = (char *)realloc(s, y + 1);
        if (s == NULL)
            return NULL;
        s[0] = '0';
        p = s + 1;
        x = i;
        for (j = 0; x > 0; j++) {
            buf[j] = (x % 10) + '0';
            x /= 10;
        }
        while (j > 0)
            *p++ = buf[--j];
        *p = 0;
    }

    return s;
}
