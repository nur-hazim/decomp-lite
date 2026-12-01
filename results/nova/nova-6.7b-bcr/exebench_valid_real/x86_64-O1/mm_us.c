void func0(float A[N][M], float B[M][N], float C[N][N]) {
    int i, j, k;
    float sum;

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++) {
            sum = 0;
            for (k = 0; k < M; k++)
                sum += A[i][k] * B[k][j];
            C[i][j] = sum;
        }
}
