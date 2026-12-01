void func0(double *a, double *b) {
    if (*a < *b)
        return;
    double tmp = *a;
    *a = *b;
    *b = tmp;
}
