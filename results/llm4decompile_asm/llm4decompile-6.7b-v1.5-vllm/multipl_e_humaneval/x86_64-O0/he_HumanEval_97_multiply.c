long sub_10f9(long x, long y) {
    long x1 = x % 10;
    if (x1 < 0) {
        x1 = -x1;
    }
    long y1 = y % 10;
    if (y1 < 0) {
        y1 = -y1;
    }
    return x1 * y1;
}
