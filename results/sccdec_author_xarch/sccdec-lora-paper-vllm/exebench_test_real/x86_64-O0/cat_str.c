 char *sub_116e(char *a1, char *a2) {
    char *result;
    char *s = (char *)0;
    char *d = (char *)0;
    s = a2;
    d = a1;
    while (*s != '\0') {
        *d = *s;
        d++;
        s++;
    }
    *d = '\0';
    return d;
}
