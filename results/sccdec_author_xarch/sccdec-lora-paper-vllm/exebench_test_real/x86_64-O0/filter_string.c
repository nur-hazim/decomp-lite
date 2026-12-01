 size_t sub_116e(char *a1, char *a2) {
    char *result = a1;
    char *s = a1;
    char *p;
    for (;;) {
        for (p = a2; *p && *p == *s; p++) {
            if (!*p) {
                *result++ = *s;
            }
        }
        if (!*++s) {
            break;
        }
    }
    *result = '\0';
    return result - a1;
}
