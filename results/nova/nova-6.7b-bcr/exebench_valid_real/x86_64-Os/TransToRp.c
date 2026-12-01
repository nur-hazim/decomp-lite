void func0(double src[6][6], double dst[6][3], double dst2[6]) {
    int i, j;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) {
            dst[i][j] = src[i][j];
        }
    }
    for (i = 0; i < 6; i++) {
        dst2[i] = src[i][5];
    }
}
