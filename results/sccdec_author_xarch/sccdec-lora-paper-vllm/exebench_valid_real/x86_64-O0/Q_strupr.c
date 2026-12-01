 char *sub_10f9(char *s) {
    char *p = s;
    while (*p) {
        if (*p >= 'a' && *p <= 'z')
            *p -= 0x20;
        p++;
    }
    return s;
}
