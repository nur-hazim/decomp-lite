void func0(double *p) {
    int i;
    *p = 1.0;
    for (i = 1; i < 21; i++) {
        *(p + i) = *(p + i - 1) * (i + 1);
    }
}
