void func0(float Q[N][M][K]) {
    int i, j, k;

    for (i = 0; i < N; i++)
        for (j = 0; j < M; j++)
            for (k = 0; k < K; k++)
                Q[i][j][k] = -Q[i][j][k];
}
