ull sub_10f9(ull a) {
    ull i;
    ull sum = 0;
    ull product = 1;
    for (i = 0; i < a.len; i++) {
        sum += a.data[i];
        product *= a.data[i];
    }
    ull res = {sum, product};
    return res;
}
