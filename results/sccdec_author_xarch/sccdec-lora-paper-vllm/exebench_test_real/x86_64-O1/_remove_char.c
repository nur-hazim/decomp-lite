 void sub_112e (char *a1, char a2) {
    char *s;
    char *t;
    s = a1;
    t = a1;
    while (*s) {
        *t = *s;
        if (*s != a2) {
            t++;
        }
        s++;
    }
    *t = '\0';
}
