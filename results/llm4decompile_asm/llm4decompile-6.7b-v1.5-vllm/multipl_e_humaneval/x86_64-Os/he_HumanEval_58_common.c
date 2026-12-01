struct sub_1159_t1 sub_1159(size_t n, size_t m, int *a, int *b) {
    size_t i, j, k;
    int *c, *d, *e;
    struct sub_1159_t1 ret;

    ret.n = 0;
    ret.a = NULL;

    if (n == 0 || m == 0) {
        return ret;
    }

    c = malloc(n * sizeof(int));
    d = malloc(m * sizeof(int));

    if (c == NULL || d == NULL) {
        goto err_out;
    }

    __memcpy_chk(c, a, n * sizeof(int), n * sizeof(int));
    __memcpy_chk(d, b, m * sizeof(int), m * sizeof(int));

    for (i = n / 2; i > 0; i /= 2) {
        for (j = i; j < n; j++) {
            for (k = j - i; k >= 0; k -= i) {
                if (c[k] > c[k + i]) {
                    int tmp = c[k];
                    c[k] = c[k + i];
                    c[k + i] = tmp;
                } else {
                    break;
                }
            }
        }
    }

    for (i = m / 2; i > 0; i /= 2) {
        for (j = i; j < m; j++) {
            for (k = j - i; k >= 0; k -= i) {
                if (d[k] > d[k + i]) {
                    int tmp = d[k];
                    d[k] = d[k + i];
                    d[k + i] = tmp;
                } else {
                    break;
                }
            }
        }
    }

    e = malloc(n * sizeof(int));

    if (e == NULL) {
        goto err_out;
    }

    k = 0;

    for (i = 0, j = 0; i < n && j < m; ) {
        if (c[i] < d[j]) {
            i++;
        } else if (c[i] > d[j]) {
            j++;
        } else {
            if (k == 0 || e[k - 1] != c[i]) {
                e[k] = c[i];
                k++;
            }

            i++;
            j++;
        }
    }

    ret.n = k;
    ret.a = malloc(k * sizeof(int));

    if (ret.a == NULL) {
        goto err_out;
    }

    __memcpy_chk(ret.a, e, k * sizeof(int), k * sizeof(int));

    free(c);
    free(d);
    free(e);

    return ret;

err_out:
    if (c != NULL) {
        free(c);
    }

    if (d != NULL) {
        free(d);
    }

    if (e != NULL) {
        free(e);
    }

    return ret;
}
