int func0(int a, int b, int c, int *p) {
    if (a > b) {
        *p = 0;
        return a;
    } else {
        *p = c;
        return b;
    }
}
