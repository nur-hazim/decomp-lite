static char *func0(long n) {
    char *s;
    char *t;
    char *u;
    char c;
    int i;
    int j;
    int k;

    if (n < 0) {
        s = (char *)malloc(1);
        if (s == 0) {
            return 0;
        }
        *s = 0;
        return s;
    }
    i = 1;
    t = (char *)malloc(1);
    if (t == 0) {
        return 0;
    }
    *t = 0;
    while (n >= i) {
        i *= 10;
    }
    while (i > 0) {
        if (n / i!= 0) {
            u = (char *)malloc(1);
            if (u == 0) {
                return 0;
            }
            *u = (n / i) + '0';
            n %= i;
            i /= 10;
            t = (char *)realloc(t, strlen(t) + 1);
            if (t == 0) {
                return 0;
            }
            t = strcat(t, u);
        } else {
            i /= 10;
        }
    }
    t = (char *)realloc(t, strlen(t) + 1);
    if (t == 0) {
        return 0;
    }
    t = strcat(t, "\0");
    return t;
}
