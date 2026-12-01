 void sub_116e(int a0, int *a1, int *a2, int *a3) {
    int i, j, k, l, m, n, o, p, q, r, s, t;
    if (!*a2) {
        for (i = 1; i <= a0 - 3; i++) {
            a1[i] = i;
        }
        *a2 = 1;
        *a3 = 1;
        return;
    }
    if (*a3 == 1) {
        t = a1[1];
        a1[1] = a1[2];
        a1[2] = t;
        *a3 = 0;
        if (a1[a0] == 1 && a1[1] == (a0 % 2) + 2 && a0 < 4) {
            *a2 = 0;
            return;
        }
        for (i = 1; i < a0 - 2; i++) {
            if (a1[i + 1] != a1[i] + 1) {
                goto label_100;
            }
        }
        *a2 = 0;
        return;
    }
    label_100:;
    s = 0;
    for (i = 2; i <= a0; i++) {
        t = a1[i];
        for (j = i - 1, k = 1, l = 0; k <= j; k++) {
            if (a1[k] < t) {
                l++;
            }
        }
        s += l;
        if (l == (s % 2) * j) {
            continue;
        }
        goto label_120;
    }
    *a2 = 0;
    return;
    label_120:;
    r = (s + 1) % 2 * (a0 + 1);
    for (k = 1; k <= j; k++) {
        m = a1[k] - t;
        n = a1[k] - r;
        if (m >= 0 && n >= 0 || m < 0 && n < 0) {
            continue;
        }
        r = a1[k];
        p = k;
    }
    a1[p] = t;
    a1[i] = r;
    *a3 = 1;
    return;
}
