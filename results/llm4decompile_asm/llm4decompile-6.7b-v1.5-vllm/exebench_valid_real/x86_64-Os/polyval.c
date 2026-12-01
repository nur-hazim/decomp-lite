float sub_10f9(float x, float *coeffs) {
    float y = 0.0;
    for (int i = 7; i >= 0; i--) {
        y = y * x + coeffs[i];
    }
    return y;
}
