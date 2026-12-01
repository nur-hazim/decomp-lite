void func0(double f[2 * K + 1][2 * K + 1]) {
    int i;
    f[K][K] = 1;
    for (i = 1; i < 2 * K; i++)
        f[K][K + i] = f[K][K + i - 1] * i;
}
