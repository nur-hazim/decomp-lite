 char *sub_115c(char *s) {
    int i;
    char *p;
    char *q;
    char *r;
    if (s == NULL) {
        p = (char *) malloc(1);
        if (p != NULL) {
            *p = '\0';
        }
        return p;
    }
    i = strlen(s);
    if (i < 3) {
        p = (char *) malloc(1);
        if (p != NULL) {
            *p = '\0';
        }
        return p;
    }
    p = s + i - 2;
    q = s + i - 3;
    r = (char *) malloc(1);
    if (r == NULL) {
        return NULL;
    }
    *r = '\0';
    while (p != q) {
        if (is_vowel(*p) && !is_vowel(*(p - 1)) && !is_vowel(*(p + 1))) {
            r = (char *) realloc(r, 2);
            if (r == NULL) {
                return NULL;
            }
            *r = *p;
            *(r + 1) = '\0';
        }
        p--;
    }
    return r;
}
