 char *sub_1159(char *s, Assistant_array a) {
    size_t i, j, k, l, m, n, o;
    char *p, *q;
    if (s == NULL || a.size == 0 || a.data == NULL)
        return NULL;
    p = NULL;
    m = 0;
    o = 1;
    for (i = 0; i < a.size; i++) {
        q = a.data[i];
        if (q == NULL)
            continue;
        l = 0;
        n = 0;
        for (j = 0; q[j] != '\0'; j++) {
            if (q[j] >= 'A' && q[j] <= 'Z')
                l++;
            else if (q[j] >= 'a' && q[j] <= 'z')
                n++;
        }
        k = l - n;
        if (o) {
            if (k > m) {
                m = k;
                p = q;
                o = 0;
            }
        }
    }
    if (p == NULL)
        return NULL;
    l = strlen(s);
    n = strlen(p);
    q = malloc(l + n + 2);
    if (q == NULL)
        return NULL;
    memcpy(q, s, l);
    q[l] = '.';
    memcpy(q + l + 1, p, n);
    q[l + n + 1] = '\0';
    return q;
}
