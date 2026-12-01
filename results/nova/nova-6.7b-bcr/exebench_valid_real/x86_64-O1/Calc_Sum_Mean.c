void func0(double *a, double *sum, double *avg) {
    int i;
    *sum = 0.0;
    for (i = 0; i < N; i++)
        *sum += *(a + i);
    *avg = *sum / N;
}
