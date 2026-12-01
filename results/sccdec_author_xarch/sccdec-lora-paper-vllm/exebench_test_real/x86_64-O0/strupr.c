 char *sub_10f9(char *s) {
    char *p = s;
    while (*s) {
        if (*s >= 'a' && *s <= 'z') {
            *s -= 0x20;
        }
        s++;
    }
    return p;
}
