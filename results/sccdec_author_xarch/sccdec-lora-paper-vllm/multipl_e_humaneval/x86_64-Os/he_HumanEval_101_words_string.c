 struct Assistant sub_1139(char *s) {
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    size_t n = 0;
    char *p = NULL;
    char *q = NULL;
    char *r = NULL;
    struct Assistant a;
    a.p = NULL;
    a.n = 0;
    if (s == NULL) {
        return a;
    }
    while (s[i] != '\0') {
        if (s[i] == ' ' || s[i] == ',') {
            i++;
            continue;
        }
        if (j == 0) {
            n++;
        }
        j = 1;
        i++;
    }
    if (n == 0) {
        return a;
    }
    a.n = n;
    a.p = (char **)malloc(n * sizeof(char *));
    if (a.p == NULL) {
        return a;
    }
    i = 0;
    j = 0;
    while (s[i] != '\0' && j < n) {
        if (s[i] == ' ') {
            i++;
            continue;
        }
        k = i;
        while (s[i] != '\0' && s[i] != ' ' && s[i] != ',') {
            i++;
        }
        p = (char *)malloc(i - k + 1);
        if (p == NULL) {
            return a;
        }
        q = p;
        r = s + k;
        p = __memcpy_chk(p, r, i - k);
        a.p[j] = p;
        *p = '\0';
        j++;
    }
    return a;
}
