 double sub_1139(double param1, double param2, double param3) {
    double v0 = param1;
    double v1 = param2;
    double v2 = param3;
    if ((((v0 + v1) < v2) || ((v0 + v2) < v1) || ((v1 + v2) < v0))) {
        return 0.0;
    }
    double v3 = (v0 + v1 + v2) / 2.0;
    return round(sqrt(v3 * (v3 - v0) * (v3 - v1) * (v3 - v2)) * 100000.0) / 100000.0;
}
