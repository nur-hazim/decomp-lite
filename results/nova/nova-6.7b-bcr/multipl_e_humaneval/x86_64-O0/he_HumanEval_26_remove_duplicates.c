static char *func0(char *s) {
    char *p, *q, *r, *t;
    size_t n, m;

    p = s;
    for (;;) {
        for (n = 0;;) {
            q = strchr(p, 1);
            if (q == NULL) {
                m = 0;
                break;
            }
            for (m = 0; m < n; m++)
                if (p[m]!= q[m])
                    break;
            if (m < n)
                break;
            q[m] = 1;
            q[n] = 1;
            n++;
        }
        for (r = NULL, t = NULL;;) {
            if (r == NULL || t >= n) {
                r = (char *)realloc(p, (n + 1) * sizeof(*p));
                if (r == NULL)
                    break;
                t = 0;
            }
            if (p[t] == 0)
                break;
            r[t] = p[t];
            t++;
        }
        free(p);
        p = r;
        if (r == NULL)
            break;
    }
    return p;
}
