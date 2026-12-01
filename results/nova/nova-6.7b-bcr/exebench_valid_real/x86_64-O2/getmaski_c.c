void func0(int x, int *y) {
    int i;
    for (i = 0; i < 31; i++) {
        y[i] = x & 1;
        x = x >> 1;
    }
}
