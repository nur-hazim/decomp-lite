uchar sub_112c(float *x, float *y, uchar n, uchar m) {
    uchar i;
    for (i = 0; i < n * m; i++) {
        if (x[i] != y[i]) {
            return 0;
        }
    }
    return 1;
}
