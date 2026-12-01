long long func0(long long a, long long b, long long c) {
    if (a * a + b * b == c * c || a * a + c * c == b * b ||
        b * b + c * c == a * a)
        return 1;
    return 0;
}
