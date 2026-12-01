void func0(int arg, int *dest) {
    int i;
    for (i = 0; i < 31; i++) {
        dest[i] = arg & 1;
        arg = arg >> 1;
    }
}
