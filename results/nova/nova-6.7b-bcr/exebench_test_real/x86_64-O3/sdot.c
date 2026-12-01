float func0(long N, float *P, long stride_p, float *Q, long stride_q) {
    float sum = 0.0;
    long i;

    init_array(1);
    for (i = 0; i < N; i++) {
        sum += P[i * stride_p] * Q[i * stride_q];
    }
    return sum;
}
