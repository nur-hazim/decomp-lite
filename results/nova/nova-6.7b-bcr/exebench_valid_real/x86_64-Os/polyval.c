float func0(float x, float y[2 * K + 1][2 * K + 1]) {
    int i;
    float sum = x;
    for (i = 2 * K; i >= 0; i--)
        sum = y[i] + (sum * (-x));
    return sum;
}
