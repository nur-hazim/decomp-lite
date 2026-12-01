void func0(int *dest, int *src) {
    int i, j;
    for (i = j = 0; i < 31; ++i) {
        j <<= 1;
        if (src[i])
            j |= 1;
        dest[i] = j;
    }
}
