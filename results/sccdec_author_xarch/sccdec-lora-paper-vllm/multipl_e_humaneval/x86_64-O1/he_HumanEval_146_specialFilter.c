ull sub_10f9(ull *a1, ull a2) {
    ull i, j, k, l, m, n, o, p, q, r, s, t;
    ull res = 0;
    for (i = 0; i < a2; i++) {
        if (a1[i] > 10 && a1[i] % 2) {
            j = a1[i];
            while (j > 0) {
                k = j % 10;
                if (k % 2) {
                    res++;
                }
                j /= 10;
            }
        }
    }
    return res;
}
