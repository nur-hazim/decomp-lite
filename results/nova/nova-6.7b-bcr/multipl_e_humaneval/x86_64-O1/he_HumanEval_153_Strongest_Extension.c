char *func0(char *buf, const char *const *parts, size_t n) {
    char *p = NULL;
    size_t i, j, k, l, m, o, q, r, s, t;

    if (!buf ||!parts || n <= 0)
        return NULL;

    for (i = 0, k = 0, l = 0; i < n; i++) {
        if (!parts[i])
            continue;

        for (j = 0, m = 0, o = 0; parts[i][j]; j++) {
            if (parts[i][j] >= 'A' && parts[i][j] <= 'Z')
                m++;
            if (parts[i][j] >= 'a' && parts[i][j] <= 'z')
                o++;
        }

        if (m > l) {
            l = m;
            k = i;
        }

        if (o > 0)
            p = parts[i];
    }

    if (!p)
        return NULL;

    q = strlen(buf);
    r = strlen(p);
    s = strlen(p);
    t = q + r + 2;

    if (t > MAX_LEN)
        return NULL;

    memcpy(buf, buf, q);
    buf[q] = '.';
    memcpy(buf + q + 1, p, r);
    buf[t] = '\0';

    return buf;
}
