void scale_matrix(float *matrix, float scalar) {
    for (int i = 0; i <= 3; i++) {
        for (int j = 0; j <= 3; j++) {
            matrix[i * 4 + j] *= scalar;
        }
    }
}
