 void sub_1160(char *s, char c) {
    char *p = s;
    while (*p) {
        *s = *p;
        if (*p != c)
            s++;
        p++;
    }
    *s = '\0';
}
