void _scale_matrix(float scale, float *matrix) {
  int i, j;
  for (j = 0; j < 4; j++) {
    for (i = 0; i < 4; i++) {
      matrix[j * 4 + i] *= scale;
    }
  }
}
