float evaluate_polynomial(float *coeffs, float x) {
    float result = 0.0f;
    for (int i = 7; i >= 0; i--) {
        result = result * x + coeffs[i];
    }
    return result;
}
