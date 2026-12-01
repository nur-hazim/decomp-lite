uchar sub_1159(uchar *src, size_t len) {
    uchar *tmp, *p, *q, *r, *s;
    size_t i, j, k;
    long t;
    if (len < 3)
        return 0;
    tmp = malloc(len * sizeof(uchar));
    if (tmp == NULL)
        return 0;
    tmp = __memcpy_chk(tmp, src, len * sizeof(uchar), len * sizeof(uchar));
    for (i = 0; i < len - 1; i++) {
        k = i;
        for (j = i + 1; j < len; j++)
            if (tmp[j] < tmp[k])
                k = j;
        t = tmp[k];
        tmp[k] = tmp[i];
        tmp[i] = t;
    }
    p = tmp;
    q = tmp + len - 1;
    r = tmp;
    s = tmp + len - 1;
    while (r < s) {
        t = *p + *q + *r;
        if (t == 0) {
            free(tmp);
            return 1;
        }
        if (t < 0) {
            p++;
        } else {
            s--;
        }
    }
    free(tmp);
    return 0;
}
