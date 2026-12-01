int func0(int a, int *p) {
    *p = a;
    *(p + 1) = a ^ KEY;
    *(p + 2) = a;
    return 0;
}
