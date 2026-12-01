static char *func0(const char *s, size_t n) {
    char *r = NULL;
    if (s && *s) {
        size_t l = strlen(s) + 1;
        char *t = (char *)malloc(l);
        if (t) {
            memcpy(t, s, l);
            char *p = t;
            while ((p = strpbrk(p, "abdefghijklmnopqrstuvwxyzABDEFGHIJKLMNOPQRSTUVWXYZ"))) {
                size_t i = 0;
                while (p[i] && (p[i] == 'a' || p[i] == 'e' || p[i] == 'i' || p[i] == 'o' || p[i] == 'u' || p[i] == 'y' ||
                                p[i] == 'A' || p[i] == 'E' || p[i] == 'I' || p[i] == 'O' || p[i] == 'U' || p[i] == 'Y')) {
                    i++;
                }
                if (i == n) {
                    char *q = (char *)malloc(l);
                    if (q) {
                        memcpy(q, p, l);
                        if (r) {
                            r[i] = q;
                        } else {
                            r = q;
                        }
                    }
                    break;
                }
                p++;
            }
        }
    }
    return r;
}
