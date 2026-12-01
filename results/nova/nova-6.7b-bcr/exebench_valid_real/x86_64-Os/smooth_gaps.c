void func0(float Q[N][M], float dt, float dx, float alpha) {
    int i, j;
    float dQ[N][M];

    for (i = 1; i < N - 1; i++) {
        for (j = 1; j < M - 1; j++) {
            dQ[i][j] = alpha * (Q[i][j + 1] - 2 * Q[i][j] + Q[i][j - 1]) /
                       (dx * dx) +
                      alpha * (Q[i + 1][j] - 2 * Q[i][j] + Q[i - 1][j]) /
                          (dt * dt);
        }
    }

    for (i = 1; i < N - 1; i++) {
        for (j = 1; j < M - 1; j++) {
            Q[i][j] = Q[i][j] + dQ[i][j];
        }
    }
}
