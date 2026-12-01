void func0(double *p, double *v1, double *v2, unsigned long long n) {
    *p = 0.0;
    for (unsigned long long i = 0; i < n; i++) {
        *p += v1[i] * v2[i];
    }
}
