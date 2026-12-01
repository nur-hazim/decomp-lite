ull sub_10f9(ull n) {
    ull i = 0, a = 0, b = 1, c, d, e;
    bool f;
    while (i < n) {
        c = a + b;
        a = b;
        b = c;
        f = true;
        if (b < 2) {
            f = false;
        } else if (b == 2 || b == 3) {
            f = true;
        } else if (b % 2 == 0) {
            f = false;
        } else {
            for (d = 5; d * d <= b; d += 6) {
                if (b % d == 0 || b % (d + 2) == 0) {
                    f = false;
                    break;
                }
            }
        }
        if (f) {
            i++;
        }
    }
    return b;
}
