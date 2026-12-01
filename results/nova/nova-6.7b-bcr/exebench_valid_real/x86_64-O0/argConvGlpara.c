void func0(double *a, double *b) {
    int i, j;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++)
            b[i * 4 + j] = a[j * 3 + i];
    b[12] = b[13] = b[14] = 0.0;
    b[15] = 1.0;
}
