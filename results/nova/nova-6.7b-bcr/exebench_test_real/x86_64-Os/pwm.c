void func0(double *x, int n, double *mean, double *variance, int flag) {
    int i;
    double sum = 0.0, sumsq = 0.0;

    for (i = 0; i < n; i++) {
        sum += x[i];
        if (flag == 0)
            sumsq += x[i] * x[i];
        else if (flag == 1)
            sumsq += (n - i - 1) * x[i] * x[i];
    }

    *mean = sum / n;
    if (flag == 0)
        *variance = sumsq / n - (*mean) * (*mean);
    else if (flag == 1)
        *variance = sumsq / (n - 1) - (*mean) * (*mean);
}
