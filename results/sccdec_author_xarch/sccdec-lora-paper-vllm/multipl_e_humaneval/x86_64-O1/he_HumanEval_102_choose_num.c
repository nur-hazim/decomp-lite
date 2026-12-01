ull sub_10f9(ull a, ull b) {
    if (a > b) {
        return -1;
    }
    if (b % 2 == 0) {
        return -1;
    }
    if (a >= b) {
        return b - 1;
    }
    return b - 2;
}
