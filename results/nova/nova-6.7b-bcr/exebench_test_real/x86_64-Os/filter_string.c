int func0(char *s, char *t) {
    char *r;
    r = s;
    while (*s) {
        if (*t) {
            if (*s == *t) {
                *s = '\0';
                return s - r;
            }
            t++;
        } else {
            *s = '\0';
            return s - r;
        }
        s++;
    }
    return s - r;
}
