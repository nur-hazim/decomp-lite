float evaluate_polynomial(float *coefficients, float x) {
    float result = 0.0f;
    for (int i = 7; i >= 0; --i) {
        result = result * x + coefficients[i];
    }
    return result;
}
