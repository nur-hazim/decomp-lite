long long func0(long long n) {
    if (n == 0 || n == 1)
        return 0;
    if (n == 2)
        return 2;
    if (n == 3)
        return 3;
    long long a = 0, b = 2, c = 3, i = 4, sum = 0;
    while (i <= n) {
        sum = a + b + c;
        a = b;
        b = c;
        c = sum;
        i++;
    }
    return sum;
}
