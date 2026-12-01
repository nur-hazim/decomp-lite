 void sub_1160(char *dst, char *src) {
    size_t i;
    for (i = 0; src[i] != '\0'; i++) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}
