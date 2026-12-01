ull sub_10f9(ull a1, ull a2, ull a3) {
    ull i;
    if (a1 <= 1) {
        return a3;
    }
    for (i = 2; i * i < a1; i++) {
        if (a1 % i == 0) {
            return a3;
        }
    }
    return a2;
}
