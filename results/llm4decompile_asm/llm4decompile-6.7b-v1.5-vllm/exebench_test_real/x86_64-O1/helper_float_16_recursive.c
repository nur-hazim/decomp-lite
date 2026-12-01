void sub_10f9(float *matrix, int size) {
  int i, j, k;

  if (size == 13) {
    sub_10f9(matrix, 13);
    sub_10f9(matrix + 1024, 13);
    sub_10f9(matrix + 2048, 13);
    sub_10f9(matrix + 3072, 13);
    sub_10f9(matrix + 4096, 13);
    sub_10f9(matrix + 5120, 13);
    sub_10f9(matrix + 6144, 13);
    sub_10f9(matrix + 7168, 13);
  }

  if (size == 16) {
    for (i = 0; i < 16; i++) {
      for (j = 0; j < 16; j++) {
        for (k = 0; k < 16; k++) {
          matrix[i * 16 + j] += matrix[i * 16 + k] - matrix[j * 16 + k];
        }
      }
    }
  }
}
