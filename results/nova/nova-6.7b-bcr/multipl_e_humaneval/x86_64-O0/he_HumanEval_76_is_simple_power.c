int func0(long long int a, long long int b) {
    if (a == 1)
        return 1;
    if (b == 0)
        return a == 0;
    if (b == 1)
        return a == 1;
    if (b == -1)
        return (a == 1 || a == -1);
    long long int x = a, y = b;
    while (x % y!= 0) {
        x /= y;
        if (x == 1)
            return 1;
    }
    return 0;
}
