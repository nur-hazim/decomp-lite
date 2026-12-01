float evaluate_polynomial(float *coefficients, float x) {
    float sum = 0.0f;
    for (int i = 7; i >= 0; i--) {
        sum = coefficients[i] + sum * x;
    }
    return sum;
}
