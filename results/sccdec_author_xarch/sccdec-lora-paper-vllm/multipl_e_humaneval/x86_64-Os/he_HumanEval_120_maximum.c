uchar sub_1159(uchar *src, long len, long n) {
    uchar *buf;
    uchar *tmp;
    long i;
    long j;
    long k;
    if (n > 0) {
        buf = (uchar *) malloc(len * sizeof(uchar));
        if (buf == NULL) {
            return 0;
        }
        __memcpy_chk(buf, src, len * sizeof(uchar), len * sizeof(uchar));
        for (i = 0; i < len - 1; i++) {
            k = i;
            for (j = i + 1; j < len; j++) {
                if (buf[j] < buf[k]) {
                    k = j;
                }
            }
            if (k != i) {
                tmp = buf[i];
                buf[i] = buf[k];
                buf[k] = tmp;
            }
        }
        tmp = (uchar *) malloc(n * sizeof(uchar));
        if (tmp == NULL) {
            free(buf);
            return 0;
        }
        __memcpy_chk(tmp, buf + len - n, n * sizeof(uchar), n * sizeof(uchar));
        free(buf);
        return tmp;
    } else {
        return 0;
    }
}
