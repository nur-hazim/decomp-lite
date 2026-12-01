 void sub_10f9(char *src, int src_len, char c) {
    int i, j;
    if (src == NULL || src_len == 0)
        return;
    for (i = 0, j = 0; i < src_len && src[i] != '\0'; i++) {
        if (src[i] != c)
            src[j++] = src[i];
    }
    src[j] = '\0';
}
