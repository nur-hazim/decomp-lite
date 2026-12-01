uchar sub_1139(long x) {
    long y = round(cbrt((double)x));
    return (y * y * y) == x;
}
