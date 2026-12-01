void func0(char *str) {
    char *c = str;
    while (*c) {
        if (*c >= 'a' && *c <= 'z') {
            *c = *c - 32;
        }
        c++;
    }
}
