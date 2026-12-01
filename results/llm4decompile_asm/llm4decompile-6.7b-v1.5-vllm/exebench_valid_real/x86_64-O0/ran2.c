float sub_116e(long *arg0) {
    int i;
    long l;
    float f;
    if (*arg0 <= 0) {
        if (*arg0 >= 0) {
            *arg0 = 1;
        } else {
            *arg0 = -*arg0;
        }
        g1 = *arg0;
        for (i = 40 - 1; i >= 0; i--) {
            l = *arg0 / 10000;
            *arg0 = *arg0 - l * 10000;
            if (*arg0 < 0) {
                *arg0 = *arg0 + 1000000000;
            }
            if (i < 32) {
                g2[i] = *arg0;
            }
        }
        g1 = g1_1;
        l = *arg0 / 10000;
        *arg0 = *arg0 - l * 10000;
        if (*arg0 < 0) {
            *arg0 = *arg0 + 1000000000;
        }
        l = g1 / 10000;
        g1 = g1 - l * 10000;
        if (g1 < 0) {
            g1 = g1 + 1000000000;
        }
        i = g1 / 1000000000;
        g1 = g2[i] - g1;
        g2[i] = *arg0;
    }
    if (g1 <= 0) {
        g1 = g1 + 1000000000;
    }
    f = (float)g1 * 0.000000001;
    if (f > 999999.999999) {
        return 999999.999999;
    }
    return f;
}
