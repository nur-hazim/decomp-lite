void func0(float Q[NDIM][NHALF][NHALF]) {
    int i, j, k;

    for (i = 0; i < NDIM; i++)
        for (j = 0; j < NHALF; j++)
            for (k = 0; k < NHALF; k++)
                Q[i][j][k] = -Q[i][j][k];
}
