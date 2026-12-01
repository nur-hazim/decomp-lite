long long func0(long long a, long long b) {
    long long x = a % 10;
    long long y = b % 10;
    if (x < 0)
        x = -x;
    if (y < 0)
        y = -y;
    return x * y;
}
