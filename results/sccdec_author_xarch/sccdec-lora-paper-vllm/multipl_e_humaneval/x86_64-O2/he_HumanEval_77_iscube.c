 bool sub_1140(long a1) {
    double v1 = cbrt((double)a1);
    long v2 = round(v1);
    return a1 == v2 * v2 * v2;
}
