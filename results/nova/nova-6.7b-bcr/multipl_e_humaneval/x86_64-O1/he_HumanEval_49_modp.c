long long func0(long long a, long long b) {
    if (a < 0)
        return 0;
    if (b <= 1)
        return a % 2;
    long long r = a % b;
    long long q = a / b;
    return func0(q, b) + func0(r, b);
}
