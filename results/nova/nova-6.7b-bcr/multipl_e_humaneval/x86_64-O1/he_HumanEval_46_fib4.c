unsigned long long int func0(unsigned long long int n) {
    unsigned long long int a = 0, b = 1, c = 0, i;
    if (n == 0 || n == 1)
        return n;
    else if (n == 2)
        return 2;
    else {
        for (i = 3; i <= n; i++) {
            c = a + b;
            a = b;
            b = c;
            c = a + b;
        }
        return c;
    }
}
