 void sub_10f9(float *x, float *y, float *z) {
    int i;
    *z = 0.0f;
    for (i = 0; i < 4; i++) {
        *z += x[i] * y[i];
    }
}
