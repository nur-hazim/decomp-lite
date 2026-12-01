 void sub_112c(char *dst, char *src, int len) {
    int i;
    for (i = 0; src[i] != '\0' && src[i] < 32; i++) {
        dst[i] = src[i];
    }
    for (; i < len; i++) {
        dst[i] = ' ';
    }
    dst[i] = '\0';
}
