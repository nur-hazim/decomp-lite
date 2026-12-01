void func0(char *s, char ch) {
    char *t = s;
    char *p = s;
    while (*p!= '\0') {
        *t = *p;
        if (*t!= ch)
            t++;
        p++;
    }
    *t = '\0';
}
