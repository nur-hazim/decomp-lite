void sub_10f9(float *matrix, int size) {
  int i, j, k;

  if (size == 6) {
    for (i = 0; i < 64; i += 8) {
      for (j = 0; j < 8; j += 8) {
        for (k = 0; k < 8; k += 8) {
          matrix[i + j + k] += matrix[i + j + k + 8];
          matrix[i + j + k + 8] -= matrix[i + j + k];
        }
      }
    }
  } else if (size == 9) {
    sub_10f9(matrix, 6);
    sub_10f9(matrix + 64, 6);
    sub_10f9(matrix + 128, 6);
    sub_10f9(matrix + 192, 6);
    sub_10f9(matrix + 256, 6);
    sub_10f9(matrix + 320, 6);
    sub_10f9(matrix + 384, 6);
    sub_10f9(matrix + 448, 6);

    for (i = 0; i < 512; i += 32) {
      for (j = 0; j < 64; j += 8) {
        for (k = 0; k < 8; k += 8) {
          matrix[i + j + k] += matrix[i + j + k + 32];
          matrix[i + j + k + 32] -= matrix[i + j + k];
        }
      }
    }
  }
}
