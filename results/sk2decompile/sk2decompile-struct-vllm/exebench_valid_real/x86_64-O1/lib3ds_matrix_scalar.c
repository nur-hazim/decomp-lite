void _scale_matrix(float scale, float *matrix) {
  int i, j;
  for (i = 0; i < 20; i++) {
    for (j = 0; j < 4; j++) {
      matrix[i * 4 + j] *= scale;
    }
  }
}
