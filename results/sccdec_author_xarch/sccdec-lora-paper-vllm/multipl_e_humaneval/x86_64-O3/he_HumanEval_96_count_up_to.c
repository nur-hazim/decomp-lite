ull_t *sub_1160(ull_t n) {
    ull_t i, j, k, l, m, o;
    ull_t *p;
    ull_t *q;
    if (n < 3) {
        return NULL;
    }
    p = malloc(n);
    if (p == NULL) {
        return NULL;
    }
    __memset_chk(p, 1, n, n);
    p[0] = 0;
    p[1] = 0;
    for (i = 2; i * i < n; i++) {
        if (p[i] == 0) {
            for (j = i * i; j < n; j += i) {
                p[j] = 1;
            }
        }
    }
    for (k = 0, l = n; k < n; k++) {
        if (p[k] == 0) {
            l--;
        }
    }
    q = malloc(l * sizeof(ull_t));
    if (q == NULL) {
        if (l != 0) {
            free(p);
        }
        return NULL;
    }
    for (m = 0, o = 2; o < n; o++) {
        if (p[o] == 0) {
            q[m] = o;
            m++;
        }
    }
    free(p);
    return q;
}
