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
            size_t m = n;
            if (m > len) {
                m = len;
            }
            if (m > len - (q - p)) {
                m = len - (q - p);
            }
            __memcpy_chk(q, r, n, len);
            q += m;
            len -= m;
            r += m;
            len += r - q;
        }
    }
    *q = '\0';
    return p;
}
