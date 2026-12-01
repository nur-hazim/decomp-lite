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
    i = 0;
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    n = 0;
    while (*p != '\0') {
        if (*p == ' ') {
            k = 1;
        } else {
            if (k == 0) {
                i++;
            }
            k = 0;
        }
        p++;
    }
    if (i == 0) {
        a.n = 0;
        a.v = NULL;
        return a;
    }
    a.n = i;
    a.v = (int *)malloc(i * sizeof(int));
    if (a.v == NULL) {
        a.n = 0;
        a.v = NULL;
        return a;
    }
    p = s;
    k = 0;
    l = 0;
    m = 0;
    n = 0;
    while (*p != '\0') {
        if (*p == ' ') {
            if (k == 1) {
                a.v[m] = l;
                m++;
                l = 0;
            }
            k = 0;
        } else {
            if (k == 0) {
                k = 1;
                l = 0;
            }
            l++;
            if (l > n) {
                n = l;
            }
        }
        p++;
    }
    if (k == 1) {
        a.v[m] = l;
        m++;
    }
    return a;
}
