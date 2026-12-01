ull sub_10f9(ull a1) {
    ull i;
    if (a1 <= 1) {
        return 0;
    }
    for (i = 2; i * i < a1; i++) {
        if (a1 % i == 0) {
            return a1 / i;
        }
    }
    return 1;
}
