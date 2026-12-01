
struct Assistant sub_11b9(char *s, size_t n) {
    size_t i = 0;
    size_t j = 0;
    char *p;
    char *q;
    char *r;
    char *t;
    char *u;
    struct Assistant a;
    a.n = 0;
    a.s = NULL;
    if (s == NULL || *s == '\0') {
        return a;
    }
    p = s;
    q = malloc(strlen(p) + 1);
    if (q == NULL) {
        return a;
    }
    __strcpy_chk(q, p, strlen(p) + 1);
    p = NULL;
    r = strtok(q, " ");
    while (r != NULL) {
        t = r;
        j = 0;
        while (*t != '\0') {
            if (*t >= 'A' && *t <= 'Z') {
                *t += 32;
            }
            if (*t >= 'a' && *t <= 'z') {
                if (*t == 'a' || *t == 'e' || *t == 'i' || *t == 'o' || *t == 'u') {
                    j++;
                }
            }
            t++;
        }
        if (j == n) {
            u = malloc(strlen(r) + 1);
            if (u == NULL) {
                free(q);
                return a;
            }
            __strcpy_chk(u, r, strlen(r) + 1);
            a.s = realloc(a.s, (a.n + 1) * sizeof(char *));
            if (a.s == NULL) {
                free(q);
                free(u);
                return a;
            }
            a.s[a.n++] = u;
        }
        r = strtok(NULL, " ");
    }
    free(q);
    return a;
}
