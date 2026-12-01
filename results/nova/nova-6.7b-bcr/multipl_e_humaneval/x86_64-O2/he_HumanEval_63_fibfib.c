unsigned long long int func0(unsigned long long int n) {
    unsigned long long int a = 0, b = 1, c = 0;
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else {
        for (int i = 2; i <= n; i++) {
            c = a + b;
            a = b;
            b = c;
        }
        return c;
    }
}
