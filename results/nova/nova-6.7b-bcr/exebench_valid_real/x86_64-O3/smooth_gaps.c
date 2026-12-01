void func0(float Q[N][M], float alpha, int step) {
    int i, j, k;
    float sum1 = 0, sum2 = 0;

    if (step % 2 == 0)
        k = step / 2;
    else
        k = (step - 1) / 2;

    for (i = k; i < N; i++) {
        for (j = k; j < M; j++) {
            sum1 += alpha * Q[i][j];
            sum2 += alpha * Q[j][i];
        }
        Q[i][i] = Q[i][i] + alpha * sum1 / (float)step +
                  alpha * sum2 / (float)step;
        sum1 = 0;
        sum2 = 0;
    }
}
