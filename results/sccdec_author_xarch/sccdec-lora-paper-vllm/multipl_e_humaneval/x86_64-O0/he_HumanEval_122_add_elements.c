ull sub_10f9(ull a1, ull a2, ull a3) {
    ull i;
    ull sum = 0;
    for (i = 0; i < a3 && i < a2; i++) {
        ull v = a1[i];
        if (v >= -100 && v <= 99) {
            sum += v;
        }
    }
    return sum;
}
