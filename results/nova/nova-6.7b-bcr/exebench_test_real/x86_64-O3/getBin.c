void func0(int n, char *s) {
    int i;
    for (i = 0; i < 5; i++) {
        s[i] = (n & 0x1) + '0';
        n >>= 1;
    }
    s[5] = '\0';
}
