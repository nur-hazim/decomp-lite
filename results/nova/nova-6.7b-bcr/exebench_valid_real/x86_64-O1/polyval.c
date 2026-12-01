float func0(float *poly, float x) {
    float result = 0;
    for (int i = 0; i < 7; i++) {
        result *= x;
        result += poly[i];
    }
    return result;
}
