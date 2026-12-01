void convert_matrix_to_float(const double *src, float *dest) {
    for (int j = 0; j < 3; j++) {
        for (int i = 0; i < 4; i++) {
            dest[i * 4 + j] = (float)src[j * 4 + i];
        }
    }
    dest[3] = 0.0f;
    dest[7] = 0.0f;
    dest[11] = 0.0f;
    dest[15] = 1.0f;
}
