long sub_10f9(long a0) {
    long v1 = 0;
    long v2 = 2;
    long v3 = 0;
    if (a0 <= 1) {
        return 0;
    }
    while (1) {
        if (v2 * v2 > a0) {
            return v1;
        }
        if (a0 % v2 == 0) {
            v1 = a0 / v2;
            return v1;
        }
        v2++;
    }
}
