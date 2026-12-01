 bool sub_10f9(long a1) {
    long v1;
    int v2;
    long v3;
    if (a1 < 8) {
        return 0;
    }
    v1 = a1;
    v2 = 0;
    v3 = 2;
    while (v3 * v3 < v1 && v1 > 1) {
        v2++;
        v1 /= v3;
        if (v1 % v3 != 0) {
            v3++;
        }
    }
    v2++;
    return v2 == 3;
}
