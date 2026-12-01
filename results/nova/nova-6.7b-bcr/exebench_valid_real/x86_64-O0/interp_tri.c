float func0(float *p, float x, float y, int n) {
    float sum = 0;
    int i;
    for (i = 0; i < n; i++) {
        sum += p[i] * lagrangebasis(x, i, p, n);
    }
    return sum;
}
