int func0(char *s, unsigned long long v) {
    int n = 0;
    int i;
    static const int map[] = {
        7, 6, 5, 4, 3, 2, 1, 0, 15, 14, 13, 12, 11, 10, 9, 8,
    };
    for (i = 0; v || n == 0; i++) {
        if (v & (1ULL << map[i])) {
            v &= ~(1ULL << map[i]);
            s[n++] = 'a' + i;
        }
    }
    if (n == 0) {
        s[n++] = '0';
    }
    s[n] = '\0';
    return n;
}
