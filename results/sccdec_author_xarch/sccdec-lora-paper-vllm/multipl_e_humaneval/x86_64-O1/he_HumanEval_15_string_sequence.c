 char *sub_1139(long p_1140) {
    long i;
    long j;
    long k;
    long l;
    long m;
    long n;
    long o;
    char *r;
    char *s;
    char t[16];
    i = 0;
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    n = 0;
    o = 0;
    if (p_1140 < 0) {
        i = 1;
    }
    r = (char *)0;
    r = (char *)malloc(i);
    if (r == (char *)0) {
        return r;
    }
    r[0] = '\000';
    while (1) {
        if (k < p_1140) {
            i = i + 1;
        }
        if (k > p_1140) {
            i = i + 1;
        }
        if (k == p_1140) {
            i = i + 1;
        }
        if (k < p_1140) {
            k = k + 1;
        }
        if (k > p_1140) {
            k = k + 1;
        }
        if (k == p_1140) {
            k = k + 1;
        }
        if (k == 0) {
            i = i + 1;
        }
        if (p_1140 > 0) {
            break;
        }
        if (p_1140 < 0) {
            break;
        }
    }
    s = (char *)0;
    s = (char *)malloc(i);
    if (s == (char *)0) {
        return r;
    }
    while (1) {
        if (l < p_1140) {
            i = l % 10;
            t[j] = (char)(i + 48);
            j = j + 1;
            l = l / 10;
        }
        if (l > p_1140) {
            i = l % 10;
            t[j] = (char)(i + 48);
            j = j + 1;
            l = l / 10;
        }
        if (l == p_1140) {
            i = l % 10;
            t[j] = (char)(i + 48);
            j = j + 1;
            l = l / 10;
        }
        if (l == 0) {
            break;
        }
    }
    while (1) {
        if (m < p_1140) {
            s[n] = t[j - 1];
            j = j - 1;
            n = n + 1;
        }
        if (m > p_1140) {
            s[n] = t[j - 1];
            j = j - 1;
            n = n + 1;
        }
        if (m == p_1140) {
            s[n] = t[j - 1];
            j = j - 1;
            n = n + 1;
        }
        if (m == 0) {
            s[n] = '0';
            n = n + 1;
            break;
        }
    }
    s[n] = '\000';
    return s;
}
