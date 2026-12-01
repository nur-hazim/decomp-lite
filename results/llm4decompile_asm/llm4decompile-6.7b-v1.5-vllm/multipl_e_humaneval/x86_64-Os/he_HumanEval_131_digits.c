long sub_10f9(long a0) {
    long v1 = 1;
    long v2 = 0;
    long v3 = 0;
    if (a0 == 0) {
        return 0;
    }
    while (a0 > 0) {
        v3 = a0 % 10;
        if (v3 % 2 == 1) {
            v2 = 1;
            v1 *= v3;
        }
        a0 /= 10;
    }
    if (v2 == 0) {
        return 0;
    }
    return v1;
}
