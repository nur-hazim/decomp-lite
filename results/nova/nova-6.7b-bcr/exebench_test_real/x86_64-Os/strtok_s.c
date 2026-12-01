char *func0(char *s, char c) {
    if (s!= NULL)
        str = s;
    while (*str!= '\0' && *str!= c)
        str++;
    if (*str == '\0') {
        str = NULL;
        return NULL;
    } else {
        *str = '\0';
        char *t = str;
        str++;
        return t;
    }
}
