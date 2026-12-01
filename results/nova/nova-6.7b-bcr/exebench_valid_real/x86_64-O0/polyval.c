float func0(float coeff[], float x) {
    float sum = 0;
    for (int i = 7; i >= 0; i--) {
        sum = sum * x + coeff[i];
    }
    return sum;
}
