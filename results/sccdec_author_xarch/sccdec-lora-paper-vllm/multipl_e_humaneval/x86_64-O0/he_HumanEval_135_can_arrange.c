ull sub_10f9(ull a) {
    ull i;
    if (a.y < 2) {
        return -1;
    }
    for (i = a.y - 1; i > 0; i--) {
        if (a.x[i] < a.x[i - 1]) {
            return i;
        }
    }
    return -1;
}
