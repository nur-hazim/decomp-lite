 void sub_1160(char *s, char c) {
    char *p = s;
    while (*s) {
        *p = *s;
        if (*s++ != c)
            p++;
    }
    *p = '\0';
}
