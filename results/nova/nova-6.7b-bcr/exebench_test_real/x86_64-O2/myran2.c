float func0(long long int *seed, long long int *x, long long int *y) {
    int i;
    for (i = 0; i < N; i++) {
        *x = (A * *x + B) % M;
        *y = (C * *y + D) % N;
        data[*y] = *x;
        if ((*x - data[*y]) > 0)
            error = error + (*x - data[*y]);
        if (error > max_error)
            return 1;
    }
    return 0;
}
