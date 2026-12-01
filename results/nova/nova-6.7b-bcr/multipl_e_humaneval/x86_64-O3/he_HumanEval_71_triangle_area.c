double func0(double a, double b, double c) {
    if (a + b <= c || a + c <= b || b + c <= a)
        return -INFINITY;
    double p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c)) / 4;
}
