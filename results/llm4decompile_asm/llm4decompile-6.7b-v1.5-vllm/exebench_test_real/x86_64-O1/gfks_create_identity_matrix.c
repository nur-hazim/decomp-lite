void sub_112e(float *x) {
    int i;
    for (i = 0; i < 16; i++) {
        x[i] = 0.0f;
    }
    x[0] = x[5] = x[10] = x[15] = 1.0f;
}
