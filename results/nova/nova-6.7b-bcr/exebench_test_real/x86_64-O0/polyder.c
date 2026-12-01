void func0(float y[2 * K + 1][2 * K + 1]) {
    int i;
    for (i = 1; i < 2 * K; i++)
        y[i][i] = 1;
    y[2 * K][2 * K] = 0;
}
