void func0(char *s, char ch) {
    char *t = s;
    while (*t) {
        *s = *t++;
        if (*s!= ch)
            s++;
    }
    *s = '\0';
}
