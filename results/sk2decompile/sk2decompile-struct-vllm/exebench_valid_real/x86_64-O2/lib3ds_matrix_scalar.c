void _scale_matrix(float scale, float *matrix) {
  int i;
  for (i = 0; i < 4; i++) {
    matrix[0] *= scale;
    matrix[1] *= scale;
    matrix[2] *= scale;
    matrix[3] *= scale;
    matrix += 4;
  }
}
