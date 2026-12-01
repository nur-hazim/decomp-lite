 long sub_10f9(long a1) {
    long v1;
    long v2;
    long v3;
    v1 = a1;
    v2 = -1;
    while (1) {
        v2 = 2;
        v1 = v1 / 2;
        if (v1 % 2) {
            v3 = 3;
            goto _L;
        }
        v2 = v3;
        v1 = v1 / v3;
        if (v1 % v3) {
            v3 = v3 + 2;
            continue;
        }
        break;
    _L:;
        if (v3 * v3 > v1) {
            if (v1 > 1) {
                v2 = v1;
            }
            break;
        }
    }
    return v2;
}
