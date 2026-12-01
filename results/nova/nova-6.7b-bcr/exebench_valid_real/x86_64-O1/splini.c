void func0(double *x, double *y, double *z, double *t, double *f) {
    int i;
    double sum = 0.0;

    for (i = 1; i < N && x[i] < t[0]; i++)
        ;
    for (; i < N && x[i] <= t[N - 1]; i++) {
        double h = x[i] - x[i - 1];
        sum +=
            h * (pow(x[i] - t[0], 2.0) * z[i - 1] * pow(t[0] - x[i - 1], 2.0) +
                 pow(t[N - 1] - x[i], 2.0) * z[i] * pow(x[i] - t[N - 1], 2.0)) /
            (pow(x[i] - t[0], 2.0) + pow(t[N - 1] - x[i], 2.0)) / h;
    }
    *f = sum;
}
