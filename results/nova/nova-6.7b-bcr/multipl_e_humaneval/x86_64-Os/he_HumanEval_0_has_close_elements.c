bool func0(double *a, double epsilon, long n) {
    for (long i = 0; i < n; i++) {
        if (fabs(a[i] - a[i + 1]) < epsilon)
            return true;
    }
    return false;
}
