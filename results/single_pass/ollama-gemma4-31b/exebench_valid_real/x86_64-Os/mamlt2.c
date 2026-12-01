void sub_10f9(double *a, double *b, double *c) {
    for (int i = 32; i < 80; i += 24) {
        int idx = i / 8;
        c[idx] = b[4] * a[idx] + b[7] * a[idx + 1];
        c[idx + 1] = b[5] * a[idx] + b[8] * a[idx + 1];
    }
}
