ull sub_10f9(ull a) {
    ull result = 0;
    if (a > 0) {
        result = (a * (a + 1)) >> 1;
    }
    return result;
}
