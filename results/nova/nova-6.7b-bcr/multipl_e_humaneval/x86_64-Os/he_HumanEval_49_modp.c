long long func0(long long a, long long b) {
    if (a < 0 || b < 2)
        return a;
    return func0(b, a % b);
}
