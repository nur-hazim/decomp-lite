void func0(double *Q, float *C) {
    int i, j, k = 0;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            C[k++] = (float)Q[i * 4 + j];
    C[12] = C[13] = C[28] = C[29] = 0.0f;
}
