unsigned long long int func0(unsigned long long int n) {
    if (n == 0 || n == 1)
        return 0;
    if (n == 2)
        return 1;
    unsigned long long int a = 0, b = 1, c = 1;
    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return c;
}
