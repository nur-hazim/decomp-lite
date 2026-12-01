void func0(double *out, double *x, int n) {
    int i;
    double s = 0.0;

    for (i = 0; i < n; i++)
        s += x[i];

    *out = s / n;
}
