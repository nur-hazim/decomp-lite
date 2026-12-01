void func0(char *s, char *t) {
    char *p, *r;
    for (p = s; *p; p++) {
        for (r = t; *r; r++) {
            if (*p == *r) {
                break;
            }
        }
        if (!*r) {
            *p = 0;
            break;
        }
    }
}
