void func0(float Q[N][M], float alpha, int t) {
    int i, j;
    float sum1 = 0, sum2 = 0;
    if (t % 2 == 0)
        t = t / 2;
    else
        t = (t + 1) / 2;
    for (i = t; i < N; i++) {
        for (j = t; j < M; j++) {
            sum1 = sum1 + Q[i - t][j - t] * alpha;
            sum2 = sum2 + Q[i - t][j - t] * Q[i][j];
        }
        Q[i][t] = Q[i][t] + sum1 / t + sum2 * alpha;
        sum1 = 0;
        sum2 = 0;
    }
}
