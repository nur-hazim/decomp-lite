 double sub_1140(Assistant a, Assistant b, Assistant c) {
    double s = (a + b + c) / 2;
    if (a + b <= c || a + c <= b || b + c <= a)
        return -1;
    return round(sqrt(s * (s - a) * (s - b) * (s - c)) * 100) / 100;
}
