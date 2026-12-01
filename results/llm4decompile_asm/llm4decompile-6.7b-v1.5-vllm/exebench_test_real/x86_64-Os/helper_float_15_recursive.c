void sub_10f9(float *matrix, int size) {
  int i, j, k;
  for (i = 0; i < 16; i++) {
    for (j = 0; j < 16; j++) {
      for (k = 0; k < 16; k++) {
        matrix[i * 16 + j] += matrix[i * 16 + k] - matrix[j * 16 + k];
      }
    }
  }
  for (i = 0; i < 16; i++) {
    for (j = 0; j < 16; j++) {
      for (k = 0; k < 16; k++) {
        matrix[i * 16 + j] += matrix[i * 16 + k] - matrix[j * 16 + k];
      }
    }
  }
  for (i = 0; i < 16; i++) {
    for (j = 0; j < 16; j++) {
      for (k = 0; k < 16; k++) {
        matrix[i * 16 + j] += matrix[i * 16 + k] - matrix[j * 16 + k];
      }
    }
  }
  for (i = 0; i < 16; i++) {
    for (j = 0; j < 16; j++) {
      for (k = 0; k < 16; k++) {
        matrix[i * 16 + j] += matrix[i * 16 + k] - matrix[j * 16 + k];
      }
    }
  }
}
