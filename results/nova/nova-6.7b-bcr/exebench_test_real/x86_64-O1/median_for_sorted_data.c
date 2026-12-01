int func0(double *coeff, int n, double *func0) {
    int i;
    if (n == 0)
        return 0;
    i = n / 2;
    *func0 = coeff[i] + coeff[i - 1];
    *func0 *= PI;
    return i;
}
