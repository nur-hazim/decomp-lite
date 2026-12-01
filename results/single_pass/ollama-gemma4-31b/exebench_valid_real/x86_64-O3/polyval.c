float evaluate_polynomial(float x, const float *coeffs) {
    float result = coeffs[7];
    result = result * x + coeffs[6];
    result = result * x + coeffs[5];
    result = result * x + coeffs[4];
    result = result * x + coeffs[3];
    result = result * x + coeffs[2];
    result = result * x + coeffs[1];
    result = result * x + coeffs[0];
    return result;
}
