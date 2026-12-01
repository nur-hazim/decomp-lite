int func0(char *dest, const char *src, int size) {
    if (size > 0 && src!= NULL && dest!= NULL) {
        int i;
        for (i = 0; src[i]!= '\0' && i < size - 1; i++) {
            dest[i] = src[i];
        }
        dest[i] = '\0';
        return i;
    } else if (dest!= NULL) {
        dest[0] = '\0';
        return 0;
    }
    return 0;
}
