ull sub_10f9(ull *a1, ull a2, ull a3) {
    ull result = 0;
    ull i;
    for (i = 0; i != a3; i++) {
        if (i == a2) {
            continue;
        }
        ull v = a1[i];
        if (v < -99 || v > 99) {
            return result;
        }
        result += v;
    }
    return result;
}
