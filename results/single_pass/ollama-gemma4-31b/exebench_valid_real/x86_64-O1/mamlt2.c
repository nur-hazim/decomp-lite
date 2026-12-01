void transform_vectors(const double *src, const double *mat, double *dst) {
    for (int i = 4; i <= 7; i += 3) {
        dst[i] = src[i] * mat[4] + src[i + 1] * mat[7];
        dst[i + 1] = src[i] * mat[5] + src[i + 1] * mat[8];
    }
}
