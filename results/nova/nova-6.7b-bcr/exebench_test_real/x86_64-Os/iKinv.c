void func0(int n, int k, int *a, int *b, int *c) {
    int i;
    for (i = k - 1; i * i > n - i * i; i--)
        ;
    *a = k - i;
    if (n - i * i > i) {
        *c = (n - i * i) / i + 1 + *a;
    } else {
        *c = *a;
    }
    *b = n - *c;
    if (*b > *a) {
        *b = *b - *a;
        *a = *a + 1;
    } else if (*b < *a) {
        *b = *b + 1;
        *a = *a - 1;
    }
}
