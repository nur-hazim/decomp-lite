char *func0(char *dest, char *src) {
    int i;
    for (i = 0; i < 11; i++) {
        if (src[i]!= '*')
            dest[i] = src[i];
    }
    return dest;
}
