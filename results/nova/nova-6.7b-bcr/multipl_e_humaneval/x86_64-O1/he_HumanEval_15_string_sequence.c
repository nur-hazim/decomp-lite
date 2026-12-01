char *func0(int64_t n) {
    char *s = NULL;
    char *p = NULL;
    char buf[32];
    int i = 0;
    int j = 0;
    int64_t m = 0;

    if (n < 0) {
        m = -n;
        i++;
    } else {
        m = n;
    }

    s = (char *)malloc(i + (m == 0? 1 : (int)log10(m) + 1));
    if (s == NULL) {
        return NULL;
    }

    p = s;
    if (m == 0) {
        *p++ = '0';
    } else {
        while (m > 0) {
            buf[j++] = (char)('0' + m % 10);
            m /= 10;
        }

        while (j > 0) {
            *p++ = buf[--j];
        }
    }

    if (i > 0) {
        *p++ ='';
    }

    *p = '\0';

    return s;
}
