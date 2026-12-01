long long int func0(long long int a, long long int b) {
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;
    while (b) {
        a %= b;
        a ^= b;
        b ^= a;
        a ^= b;
    }
    return a;
}
