long long int func0(long long int a, long long int b) {
    long long int r, i;
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;
    while (b > 0) {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}
