void func0(int n, int *p) {
    int i, mask = 31;
    for (i = 0; i < B; i++) {
        p[i] = n & mask;
        mask = mask << 1;
    }
}
