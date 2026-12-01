size_t sub_1119(double *x, size_t n) {
    size_t i;
    size_t sum = 0;
    for (i = 0; i < n; i++) {
        sum += ceil(x[i]) * ceil(x[i]);
    }
    return sum;
}
