void func0(double src[6][6], double dest[6][6], double T[3][3]) {
    int i, j;
    for (i = 0; i < 6; i++)
        for (j = 0; j < 6; j++)
            T[i][j] = src[i][j];
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            dest[i][j + 3] = T[i][j];
}
