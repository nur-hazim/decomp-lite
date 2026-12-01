uchar sub_10f9(double *p, uchar n, double v) {
    uchar i;
    for (i = 0; i < n; i++) {
        if (p[i] > v) {
            p[i] = v;
        } else {
            return i;
        }
    }
    return 0;
}
