void fill_transformation_matrix(double *src, float dest[4][4]) {
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 4; ++j) {
            dest[j][i] = (float)src[i * 4 + j];
        }
    }
    dest[0][3] = 0.0f;
    dest[1][3] = 0.0f;
    dest[2][3] = 0.0f;
    dest[3][3] = 1.0f;
}
