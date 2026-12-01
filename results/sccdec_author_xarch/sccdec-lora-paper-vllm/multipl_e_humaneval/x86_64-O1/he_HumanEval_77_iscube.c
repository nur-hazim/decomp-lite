uchar sub_1139(long a1) {
    long v1;
    double v2;
    v2 = cbrt((double)a1);
    v1 = round(v2);
    return a1 == v1 * v1 * v1;
}
