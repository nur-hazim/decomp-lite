ull sub_10f9(ull *a1, ull a2, ull a3) {
    ull i;
    ull result;
    result = 0;
    i = 0;
    while (i < a3) {
        if (a1[i] + 99 < a1[i]) {
            result = result + a1[i];
        } else {
            result = result + a1[i] + 100;
        }
        i = i + 1;
    }
    return result;
}
