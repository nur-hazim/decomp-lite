extern float CONSTANT_VALUE;

void transform_data(double *src, float *dst) {
    int i;
    int j;

    for (i = 0; i <= 2; ++i) {
        for (j = 0; j <= 3; ++j) {
            dst[i + j * 4] = (float)src[i * 4 + j];
        }
    }

    dst[11] = 0.0f;
    dst[7] = dst[11];
    dst[3] = dst[7];
    dst[15] = CONSTANT_VALUE;
}
