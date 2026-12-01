 void sub_10f9(char *dst, int dst_size, char c) {
    if (dst == NULL || dst_size == 0) {
        return;
    }
    int i = 0;
    int j = 0;
    for (i = 0; i < dst_size; i++) {
        if (dst[i] == '\0') {
            break;
        }
        if (dst[i] != c) {
            dst[j++] = dst[i];
        }
    }
    dst[j] = '\0';
}
