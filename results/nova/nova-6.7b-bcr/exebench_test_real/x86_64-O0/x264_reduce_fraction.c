void func0(int *a, int *b) {
    int c, d;
    c = *a;
    d = *b;
    if (c == 0 || d == 0)
        return;
    while (d!= 0) {
        c %= d;
        c ^= d;
        d ^= c;
        c ^= d;
    }
    *a /= c;
    *b /= c;
}
