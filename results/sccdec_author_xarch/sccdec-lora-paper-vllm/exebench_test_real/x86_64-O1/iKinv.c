 void sub_10f9(int n, int k, int *i, int *j, int *m) {
    int ij, im, jm, i1, j1, m1, i2, j2, m2, i3, j3, m3;
    ij = k - 2;
    im = 1;
    jm = k - 1;
    i1 = ij;
    j1 = jm;
    m1 = 1;
    while (n > ij * ij) {
        ij--;
        im++;
    }
    if (n > ij * ij) {
        *i = i1;
        *j = j1;
        *m = m1;
        return;
    }
    i2 = ij;
    j2 = jm - ij;
    m2 = im + n / ij;
    n -= ij * ij;
    if (n > j2 * j2) {
        *i = i2;
        *j = j2;
        *m = m2;
        return;
    }
    i3 = ij;
    j3 = jm - ij;
    m3 = im;
    n -= j2 * j2;
    if (n > j3 * j3) {
        *i = i3;
        *j = j3;
        *m = m3;
        return;
    }
    *i = i3;
    *j = j3 - n;
    *m = m3 + n / (k - *i - 1);
}
