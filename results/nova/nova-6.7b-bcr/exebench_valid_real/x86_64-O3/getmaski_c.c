void func0(int x, int *restrict p) {
    int i;
    for (i = 0; i < 31; i++) {
        p[i] = x & 1;
        x >>= 1;
    }
}
