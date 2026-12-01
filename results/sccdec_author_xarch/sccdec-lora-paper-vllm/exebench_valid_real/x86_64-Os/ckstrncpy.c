 int sub_10f9(char *dst, char *src, int n) {
    int i;
    if (n <= 0 || src == NULL || dst == NULL) {
        if (dst != NULL) {
            dst[0] = '\0';
        }
        return 0;
    }
    for (i = 0; i < n && src[i] != '\0'; i++) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
    return i;
}
