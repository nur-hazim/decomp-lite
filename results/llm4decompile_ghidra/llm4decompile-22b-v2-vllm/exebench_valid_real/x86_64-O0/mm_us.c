void
MatrixMultiply(Matrix A, Matrix B, Matrix C)
{
    int i, j, k;
    float val;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            val = 0.0;
            for (k = 0; k < 4; k++) {
                val += A[i * 4 + k] * B[k * 4 + j];
            }
            C[i * 4 + j] = val;
        }
    }
}
