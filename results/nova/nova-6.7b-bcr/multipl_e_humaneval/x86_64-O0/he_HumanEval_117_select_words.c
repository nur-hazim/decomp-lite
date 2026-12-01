result func0(char *str, size_t size) {
    result r;
    r.count = 0;
    r.size = 0;
    char *p;
    char *q;
    char *s;
    char *t;
    char *u;
    char *v;
    char *w;
    char *x;
    char *y;
    char *z;
    while (1) {
        p = (char *)malloc(strlen(str) + 1);
        if (p == NULL)
            return r;
        strcpy(p, str);
        q = (char *)malloc(strlen(p) + 1);
        if (q == NULL) {
            free(p);
            return r;
        }
        strcpy(q, p);
        s = (char *)malloc(strlen(q) + 1);
        if (s == NULL) {
            free(p);
            free(q);
            return r;
        }
        strcpy(s, q);
        t = (char *)malloc(strlen(s) + 1);
        if (t == NULL) {
            free(p);
            free(q);
            free(s);
            return r;
        }
        strcpy(t, s);
        u = (char *)malloc(strlen(t) + 1);
        if (u == NULL) {
            free(p);
            free(q);
            free(s);
            free(t);
            return r;
        }
        strcpy(u, t);
        v = (char *)malloc(strlen(u) + 1);
        if (v == NULL) {
            free(p);
            free(q);
            free(s);
            free(t);
            free(u);
            return r;
        }
        strcpy(v, u);
        w = (char *)malloc(strlen(v) + 1);
        if (w == NULL) {
            free(p);
            free(q);
            free(s);
            free(t);
            free(u);
            free(v);
            return r;
        }
        strcpy(w, v);
        x = (char *)malloc(strlen(w) + 1);
        if (x == NULL) {
            free(p);
            free(q);
            free(s);
            free(t);
            free(u);
            free(v);
            free(w);
            return r;
        }
        strcpy(x, w);
        y = (char *)malloc(strlen(x) + 1);
        if (y == NULL) {
            free(p);
            free(q);
            free(s);
            free(t);
            free(u);
            free(v);
            free(w);
            free(x);
            return r;
        }
        strcpy(y, x);
        z = (char *)malloc(strlen(y) + 1);
        if (z == NULL) {
            free(p);
            free(q);
            free(s);
            free(t);
            free(u);
            free(v);
            free(w);
            free(x);
            free(y);
            return r;
        }
        strcpy(z, y);
        r.data[r.count] = p;
        r.count++;
        r.size++;
    }
}
