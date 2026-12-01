float sub_10f9(float *x, float a) {
    float *px;
    float res;
    int i;

    px = x + 7;
    res = 0.0;
    for (i = 0; i < 8; i++) {
        res = res * a + *px;
        px--;
    }
    return res;
}
