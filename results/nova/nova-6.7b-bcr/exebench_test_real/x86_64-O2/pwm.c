void func0(double *a, int n, double *avg, int type, double *var) {
    double sum = 0.0, sumsq = 0.0;
    int i;

    for (i = 0; i < n; i++) {
        sum += a[i];
        if (type == 0)
            sumsq += a[i] * a[i];
        else if (type == 1)
            sumsq += (i + 1) * a[i] * a[i];
        else if (type == 2)
            sumsq += (i + 1) * (n - i) * a[i] * a[i];
    }
    *avg = sum / n;
    *var = sumsq / n - (*avg) * (*avg);
}
