 void sub_112e (char *a1, char a2) {
    char *s;
    s = a1;
    while (*a1) {
        *s = *a1;
        if (*a1 != a2) {
            s++;
        }
        a1++;
    }
    *s = '\0';
}
