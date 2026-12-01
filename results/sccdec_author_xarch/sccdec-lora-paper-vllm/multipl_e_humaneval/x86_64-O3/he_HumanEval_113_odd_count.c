uchar **sub_1160(uchar *s, size_t n) {
    uchar *p, *q, *r, *t;
    uchar *buf;
    uchar *result;
    int i, j, k, l, m, o;
    if (n == 0)
        return NULL;
    result = (uchar *) malloc(n * sizeof(uchar *));
    if (result == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            buf = (uchar *) malloc(24 + 1);
            if (buf == NULL)
                return NULL;
            j = __snprintf_chk(buf, 24, 2, 24, "%d", i);
            p = buf;
            q = (uchar *) malloc(j + 5);
            if (q == NULL)
                return NULL;
            r = q;
            k = 0;
            l = j;
            m = j & 2;
            o = j & 4;
            while (k < l) {
                if (p[k] == 'i' && l < 9) {
                    if (o) {
                        *r = *p;
                        r++;
                    } else if (l) {
                        *r = buf[0];
                        if (m) {
                            *(r + 1) = buf[l - 1];
                            r += 2;
                        }
                    }
                } else {
                    *r = p[k];
                    r++;
                }
                k++;
            }
            *r = 0;
            result[i] = q;
        } else {
            t = s + i;
            result[i] = t;
        }
    }
    return result;
}
