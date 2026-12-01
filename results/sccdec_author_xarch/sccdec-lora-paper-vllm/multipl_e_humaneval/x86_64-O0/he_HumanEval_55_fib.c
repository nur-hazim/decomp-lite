ull sub_10f9(ull a1) {
    ull r0;
    ull r1;
    ull r2;
    ull r3;
    if (a1 > 0) {
        if (a1 == 1) {
            return 1;
        }
        r0 = 0;
        r1 = 1;
        r2 = 2;
        while (1) {
            if (r2 > a1) {
                return r1;
            }
            r3 = r0 + r1;
            r0 = r1;
            r1 = r3;
            r2 = r2 + 1;
        }
    }
    return 0;
}
