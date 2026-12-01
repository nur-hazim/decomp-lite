ull sub_10f9(ull *a1, ull a2) {
    ull i, r, s, t;
    if (a2 == 0) {
        return 0;
    }
    r = a1[0];
    s = a1[0];
    for (i = 1; i < a2; i++) {
        t = a1[i];
        if (s > 0) {
            s = t;
        } else {
            s += t;
        }
        if (s < r) {
            r = s;
        }
    }
    return r;
}
