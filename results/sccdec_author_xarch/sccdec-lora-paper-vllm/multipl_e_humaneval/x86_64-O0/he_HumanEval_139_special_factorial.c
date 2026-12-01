ull sub_10f9(ull a1) {
    ull r1 = 1;
    ull r2 = 1;
    ull i;
    for (i = 1; i <= a1; i++) {
        r2 *= i;
        r1 *= r2;
    }
    return r1;
}
