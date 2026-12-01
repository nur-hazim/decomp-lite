 double sub_1139(Assistant a, Assistant b, Assistant c) {
    double p = (a + b + c) / 2.0;
    return round(100.0 * sqrt(p * (p - a) * (p - b) * (p - c)) / 4.0) / 100.0;
}
