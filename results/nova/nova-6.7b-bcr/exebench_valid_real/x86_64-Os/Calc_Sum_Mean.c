void func0(double f[], double *sum, double *avg) {
    int i;

    *sum = 0.0;
    for (i = 0; i < N; i++)
        *sum += f[i];
    *avg = *sum / N;
}
