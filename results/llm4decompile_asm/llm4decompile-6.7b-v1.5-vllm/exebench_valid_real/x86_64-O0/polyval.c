float sub_10f9(float *x, float a1) {
    int i;
    float tmp = 0.0;
    for (i = 7; i >= 0; i--) {
        tmp = tmp * a1 + x[i];
    }
    return tmp;
}
