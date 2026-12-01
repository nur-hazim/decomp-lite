ull sub_10f9(ull a) {
    ull i;
    ull result;
    if (a == 1) {
        return 1;
    }
    result = 18;
    for (i = 2; i < a; i++) {
        result *= 18;
    }
    return result;
}
