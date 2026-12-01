void sub_10f9(float *x, float y) {
    float tmp = x[0] * y + x[1] * x[3] - x[2] * x[4];
    x[4] = x[3];
    x[3] = tmp;
}
