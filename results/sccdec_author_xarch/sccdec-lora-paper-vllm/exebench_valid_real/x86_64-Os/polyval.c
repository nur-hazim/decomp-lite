 float sub_10f9(float x, float *coef) {
    int i;
    float result;
    result = coef[7];
    for (i = 7 - 1; i >= 0; i--) {
        result = result * x + coef[i];
    }
    return result;
}
