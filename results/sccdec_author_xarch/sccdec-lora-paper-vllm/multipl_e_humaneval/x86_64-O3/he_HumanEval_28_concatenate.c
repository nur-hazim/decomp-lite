 char *sub_1160(char **argv, size_t argc) {
    size_t i, len = 0;
    char *p, *q, *r;
    for (i = 0; i < argc; i++) {
        if (argv[i] != NULL) {
            len += strlen(argv[i]);
        }
    }
    len++;
    p = malloc(len);
    if (p == NULL) {
        return NULL;
    }
    q = p;
    for (i = 0; i < argc; i++) {
        if (argv[i] != NULL) {
            r = argv[i];
            size_t n = strlen(r);
            __memcpy_chk(q, r, n, len);
            size_t m = len;
            if (n > len) {
                m = len;
            }
            size_t k = n + len - m;
            if (k > m) {
                k = m;
            }
            len -= k;
            q += n;
        }
    }
    *q = '\0';
    return p;
}
