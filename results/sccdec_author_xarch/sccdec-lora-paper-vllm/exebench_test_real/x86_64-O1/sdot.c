 float sub_10f9(long i, float *x, long x_stride, float *y, long y_stride) {
    long i1;
    float sum;
    sum = 0.0;
    for (i1 = 0; i1 < i; i1++) {
        sum += x[i1 * x_stride] * y[i1 * y_stride];
    }
    return sum;
}
