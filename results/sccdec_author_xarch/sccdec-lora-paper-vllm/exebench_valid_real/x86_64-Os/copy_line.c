 void sub_10f9(char *dst, char *src, int size) {
    int i;
    for (i = 0; i < size - 1; i++) {
        if (src[i] < 0x0d) {
            dst[i] = src[i];
        } else if (src[i] == 0x0d) {
            dst[i] = 0;
            if (src[i + 1] == 0x0d) {
                i++;
            }
            if (src[i + 1] == 0x0a) {
                i++;
            }
            break;
        }
    }
}
