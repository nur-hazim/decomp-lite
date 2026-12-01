long long int func0(long long int n) {
    long long int i, flag = 1;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            flag = 0;
            break;
        }
    }
    if (flag == 1)
        return n / i;
    else
        return n;
}
