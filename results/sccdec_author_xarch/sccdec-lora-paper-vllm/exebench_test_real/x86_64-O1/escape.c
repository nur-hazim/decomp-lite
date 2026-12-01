 void sub_10f9(char *dst, char *src) {
    int i = 0;
    int j = 0;
    while (src[i] != '\0') {
        if (src[i] == '\t') {
            dst[j++] = '\\';
            dst[j++] = 't';
        } else if (src[i] == '\n') {
            dst[j++] = '\\';
            dst[j++] = 'n';
        } else {
            dst[j++] = src[i];
        }
        i++;
    }
    dst[j] = '\0';
}
