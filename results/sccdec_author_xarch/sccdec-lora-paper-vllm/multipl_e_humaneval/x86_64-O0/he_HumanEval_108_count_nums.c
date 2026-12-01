ull sub_10f9(ull *a, ull n) {
    ull i, j, k, l, m, o, p, q, r, s, t;
    i = 0;
    for (j = 0; j < n; j++) {
        k = a[j];
        if (k > 0) {
            i++;
        } else if (k < 0) {
            l = -k;
            m = 0;
            for (o = l; o; o /= 10) {
                m += o % 10;
            }
            for (p = l; p / 10; p /= 10) {
            }
            for (q = p; q < 10 && m - 2 * q > 0; q /= 10) {
                i++;
            }
        }
    }
    return i;
}
