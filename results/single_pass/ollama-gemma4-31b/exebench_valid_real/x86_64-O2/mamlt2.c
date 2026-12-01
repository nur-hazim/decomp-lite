void apply_transformation(double *a, double *b, double *c) {
    for (int offset = 32; offset < 80; offset += 24) {
        int i = offset / 8;
        c[i] = b[4] * a[i] + b[7] * a[i + 1];
        c[i + 1] = b[5] * a[i] + b[8] * a[i + 1];
    }
}
