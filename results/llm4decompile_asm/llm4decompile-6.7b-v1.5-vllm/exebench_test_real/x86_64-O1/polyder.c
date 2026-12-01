void sub_10f9(float *x) {
    for (int i = 1; i < 8; i++) {
        x[i - 1] = i * x[i];
    }
    x[8 - 1] = 0;
}
