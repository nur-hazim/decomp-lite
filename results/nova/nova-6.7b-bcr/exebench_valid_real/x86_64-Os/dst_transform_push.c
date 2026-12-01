void func0(double f, int *p, double *pf) {
    if (*p < MAX) {
        *pf = f;
        *p = *p + 1;
    }
}
