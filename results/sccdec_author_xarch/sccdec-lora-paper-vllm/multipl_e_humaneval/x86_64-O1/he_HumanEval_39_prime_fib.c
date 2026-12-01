ull sub_10f9(ull a1) {
    ull i;
    ull result = 1;
    for (i = 0; i < a1; i++) {
        result += sub_10f8(i);
    }
    return result;
}
