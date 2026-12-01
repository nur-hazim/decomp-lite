 float sub_10f9(float *x, float a1) {
    int i;
    float result;
    result = 0.0;
    for (i = 7; i >= 0; i--)
        result = a1 * result + x[i];
    return result;
}
