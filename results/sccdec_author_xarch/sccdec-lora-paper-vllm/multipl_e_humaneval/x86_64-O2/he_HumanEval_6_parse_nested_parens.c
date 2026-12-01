 struct Assistant sub_1120(char *s) {
    char *p;
    int i, j, k, l, m, n;
    struct Assistant a;
    if (s == NULL) {
        a.n = 0;
        a.v = NULL;
        return a;
    }
    p = s;
    n = 0;
    m = 0;
    l = 0;
    k = 0;
    while (*p != '\0') {
        if (*p == ' ') {
            l = 0;
        } else {
            if (l == 0) {
                n++;
                l = 1;
            }
        }
        p++;
    }
    if (n == 0) {
        a.n = 0;
        a.v = NULL;
        return a;
    }
    a.v = (int *)malloc(n * sizeof(int));
    if (a.v == NULL) {
        a.n = 0;
        a.v = NULL;
        return a;
    }
    p = s;
    j = 0;
    k = 0;
    l = 0;
    while (*p != '\0') {
        if (*p == ' ') {
            if (l) {
                a.v[j] = k;
                j++;
                k = 0;
            }
            l = 0;
        } else {
            if (l == 0) {
                l = 1;
            }
            k++;
            if (k > m) {
                m = k;
            }
        }
        p++;
    }
    if (l) {
        a.v[j] = k;
        j++;
    }
    a.n = j;
    return a;
}
