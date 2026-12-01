static char **func0(char **l, size_t n, char **r,
                         int (*cmp)(const char *, const char *)) {
    int i, j, k;
    char **t;

    if (n == 0)
        return NULL;

    t = func0(l, n / 2, r, cmp);
    r = func0(l + n / 2, n - n / 2, r, cmp);

    if (t == NULL)
        return r;
    if (r == NULL)
        return t;

    for (i = j = k = 0; i < n; i++) {
        if (cmp(t[i], r[j]) <= 0) {
            l[k++] = t[i];
            if (++j == n - n / 2) {
                while (i < n)
                    l[k++] = t[i++];
                break;
            }
        } else {
            l[k++] = r[j];
            if (++i == n) {
                while (j < n - n / 2)
                    l[k++] = r[j++];
                break;
            }
        }
    }
    free(t);
    free(r);
    return l;
}
