void func0(int n, int m, int *x, int *y, int *z) {
    int i, j, k;
    *x = m - 1;
    i = m - 2;
    j = 1;
    while (i * i > n) {
        i--;
        j++;
    }
    *y = i;
    k = i * i;
    if (k < n) {
        if (n - k < i) {
            *z = n - k + 1 + *y;
        } else if (n - k > i) {
            *z = *x + 1;
            *x = n - k - i + 1;
        } else {
            *z = *x + 1;
        }
    } else if (k > n) {
        *z = n / i + 1 + *y;
        *x = n % i;
    }
}
