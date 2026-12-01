float func0(float x, float y, float z, float t) {
    float sum = 0;
    for (int i = 3; i >= 0; i--) {
        sum = sum * x + coeffs[i];
    }
    return sum;
}
