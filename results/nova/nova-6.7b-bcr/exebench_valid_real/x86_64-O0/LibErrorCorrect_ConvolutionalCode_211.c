int func0(int x, int *p) {
    *p = x;
    *(p + 1) = x ^ y;
    y = x;
    return 0;
}
