float evaluate_polynomial(float x, float *coeffs) {
    float result = 0.0f;
    for (int i = 7; i >= 0; i--) {
        result = result * x + coeffs[i];
    }
    return result;
}
