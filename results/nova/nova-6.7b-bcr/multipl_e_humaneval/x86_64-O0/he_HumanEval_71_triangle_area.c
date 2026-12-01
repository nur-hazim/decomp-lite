double func0(long long a, long long b, long long c) {
    double p, s;
    p = (a + b + c) / 2.0;
    s = sqrt(p * (p - a) * (p - b) * (p - c));
    return s / 1000000;
}
