void func0(double *p, double *v1, double *v2, double *v3) {
    *p = 0;
    for (size_t i = 0; i < N; i++)
        *p += v1[i] * v2[i];
}
