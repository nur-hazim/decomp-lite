float func0(long N, float *A, long incrA, float *B, long incrB) {
    long i;
    float sum;

    b[1] = 0.0;
    if (N > 0) {
        if ((incrA == 1) && (incrB == 1)) {
            for (i = 0; i < N; i++)
                b[1] += A[i] * B[i];
        } else {
            for (i = 0; i < N; i++)
                b[1] += A[i * incrA] * B[i * incrB];
        }
    }
    b[2] = N;
    return (b[1]);
}
