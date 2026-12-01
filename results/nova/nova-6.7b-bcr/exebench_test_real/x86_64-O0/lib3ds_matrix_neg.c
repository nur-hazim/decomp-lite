void func0(float Q[N][M], float val) {
    int i, j;
    for (i = 0; i < N; i++)
        for (j = 0; j < M; j++)
            Q[i][j] = -Q[i][j];
    return;
}
