 char *sub_10f9(char *s, char c) {
    char *p;
    if (s) {
        sub_10f9_ptr = s;
    } else if (sub_10f9_ptr) {
        s = sub_10f9_ptr;
    } else {
        return NULL;
    }
    if (*s == c) {
        *s++ = '\0';
        p = sub_10f9_ptr;
        sub_10f9_ptr = s;
        return p;
    }
    while (*++s)
        ;
    p = sub_10f9_ptr;
    sub_10f9_ptr = NULL;
    return p;
}
