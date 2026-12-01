int func0(long long x, long long y, long long z) {
    long long a = x * x;
    long long b = y * y;
    long long c = z * z;
    return (a + b == c || a + c == b || b + c == a)? 1 : 0;
}
