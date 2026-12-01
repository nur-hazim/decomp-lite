void func0(float Q[N][M], float val) {
    int i, j;
    for (i = 1; i < N - 1; i++)
        for (j = 1; j < M - 1; j++)
            Q[i][j] = val * Q[i][j];
    return;
}
