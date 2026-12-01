ull sub_10f9(ull a) {
    ull i, j, k, l, m, n;
    n = 0;
    for (i = 0; i < a.y; i++) {
        l = a.x[i];
        if (l > 10) {
            k = l % 10;
            if (k % 2 != 0) {
                m = l;
                while (m / 10 >= 1) {
                    m = m / 10;
                    if (m % 2 != 0) {
                        n++;
                        break;
                    }
                }
            }
        }
    }
    return n;
}
