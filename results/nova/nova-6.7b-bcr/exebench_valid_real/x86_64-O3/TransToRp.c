void func0(double src[6][6], double dst[6][6], double x[6]) {
    int i, j;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 6; j++) {
            dst[i][j] = src[i][j];
        }
    }
    for (i = 0; i < 6; i++) {
        x[i] = src[i][6];
    }
}
