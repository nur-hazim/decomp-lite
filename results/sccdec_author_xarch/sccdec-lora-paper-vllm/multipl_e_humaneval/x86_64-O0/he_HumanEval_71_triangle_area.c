 double sub_1139(long a1, long a2, long a3) {
    double l2 = (double)a1;
    double l3 = (double)a2;
    double l4 = (double)a3;
    if (((l2 + l3) <= l4) || ((l2 + l4) <= l3) || ((l3 + l4) <= l2)) {
        return 1.7976931348623157e+308;
    }
    double l5 = (l2 + l3 + l4) / 2.0;
    double l6 = sqrt(l5 * (l5 - l2) * (l5 - l3) * (l5 - l4));
    return round(6.0 * l6) / 2.0;
}
