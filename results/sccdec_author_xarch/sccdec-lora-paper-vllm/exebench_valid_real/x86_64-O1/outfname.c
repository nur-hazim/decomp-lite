 void sub_112e(char *s) {
    if (*s) {
        sub_112e(s + 1);
        if (!*s)
            *(s - 1) = 's';
    }
}
