void func0(double f[2 * K + 1][2 * K + 1]) {
    int i;
    f[K][K] = 1;
    for (i = 0; i < 20; i++)
        f[K + i][K] = i + 1;
}
