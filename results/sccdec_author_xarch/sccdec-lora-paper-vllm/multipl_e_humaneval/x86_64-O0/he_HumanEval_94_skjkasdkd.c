ull sub_10f9(ull *A, ull n) {
    ull i, j, k, l, m, r = -1, s;
    bool f;
    for (i = 0; i < n; i++) {
        k = A[i];
        if (k < 2)
            continue;
        f = true;
        if (k == 2 || k == 3)
            f = true;
        else if (k % 2 == 0)
            f = false;
        else {
            for (j = 5; j * j <= k; j += 6) {
                if (k % j == 0 || k % (j + 2) == 0) {
                    f = false;
                    break;
                }
            }
        }
        if (f && (r == -1 || k > r))
            r = k;
    }
    if (r == -1)
        return 0;
    s = 0;
    for (l = r; l > 0; l /= 10)
        s += l % 10;
    return s;
}
