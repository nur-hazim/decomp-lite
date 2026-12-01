void func0(double *p, double *v1, double *v2, long dim) {
    int i;
    *p = 0.0;
    for (i = 0; i < dim; i++)
        *p += v1[i] * v2[i];
}
