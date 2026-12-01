void func0(int *s, int *f, int i, int *slot) {
    if (*s == -1) {
        *s = i;
        *f = i;
        return;
    }
    slot[f[i]] = i;
    f[i] = i;
    slot[i] = -1;
}
