void func0(int *p, int *q) {
    *p = *p + 1;
    *q = *q + 1;
    if (*p == 5)
        *p = 0;
    if (*q == 5)
        *q = 0;
}
