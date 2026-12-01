void func0(int *a, int *b) {
    *b = ++*b;
    if (*a == 5)
        *a = 0;
    if (*b == 5)
        *b = 0;
}
