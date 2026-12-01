void func0(char *dest, const char *src) {
    int i = 0;
    for (i = 0; src[i]!= '\0'; i++) {
        dest[i] = src[i];
    }
    dest[i] = '\0';
}
