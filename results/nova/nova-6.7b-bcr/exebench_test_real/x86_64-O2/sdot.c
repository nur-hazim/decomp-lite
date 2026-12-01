float func0(long N, float *A, long incRow, float *B, long incCol) {
    float sum;
    long i, j, ix, iy;

    sum = 0.0;
    if (N <= 0)
        return sum;
    if (incRow == 1 && incCol == 1) {
        for (j = 0; j < N; j++)
            sum += A[j] * B[j];
    } else {
        if (incRow <= 0) {
            ix = (-incRow) * (N - 1);
        } else {
            ix = 0;
        }
        if (incCol <= 0) {
            iy = (-incCol) * (N - 1);
        } else {
            iy = 0;
        }
        for (j = 0; j < N; j++) {
            sum += A[ix] * B[iy];
            ix += incRow;
            iy += incCol;
        }
    }
    return sum;
}
