void func0(double *p, double *v1, double *v2, int n) {
    int i;
    *p = 0;
    for (i = 0; i < n; i++)
        *p += v1[i] * v2[i];
}
