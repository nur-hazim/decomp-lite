void func0(float Q[N][M], float dt, int m) {
    int i, j, k;
    float sum1 = 0, sum2 = 0, sum3 = 0;
    float alpha;

    if (m % 2 == 0)
        m = m - 1;

    for (i = 1; i < N - 1; i++) {
        for (j = 1; j < M - 1; j++) {
            sum1 = 0;
            sum2 = 0;
            sum3 = 0;
            for (k = 1; k < m / 2; k++) {
                alpha = dt * k;
                sum1 = sum1 + Q[i - 1][j - k] * alpha;
                sum2 = sum2 + Q[i - 1][j + k] * alpha;
                sum3 = sum3 + Q[i - 1][j] * alpha;
            }
            Q[i][j] = Q[i - 1][j] + sum1 - sum2 + sum3;
        }
    }
}
