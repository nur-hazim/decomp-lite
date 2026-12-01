void sub_10f9(float *matrix, int size) {
  int i, j, k;

  if (size == 13) {
    sub_10f9(matrix, 13);
    sub_10f9(matrix + 0x800, 13);
    sub_10f9(matrix + 0x1000, 13);
    sub_10f9(matrix + 0x1800, 13);

    for (i = 0; i < 0x1000; i += 0x20) {
      for (j = 0; j < 0x1000; j += 0x20) {
        for (k = 0; k < 13; k++) {
          matrix[i + j + k] += matrix[i + k + 0x1000];
          matrix[i + j + k + 0x1000] -= matrix[i + k + 0x1000];
        }
      }
    }

    for (i = 0; i < 0x1000; i += 0x20) {
      for (j = 0; j < 0x1000; j += 0x20) {
        for (k = 0; k < 13; k++) {
          matrix[i + j + k] += matrix[i + k + 0x1000];
          matrix[i + j + k + 0x1000] -= matrix[i + k + 0x1000];
        }
      }
    }
  } else if (size == 15) {
    sub_10f9(matrix, 15);
    sub_10f9(matrix + 0x800, 15);
    sub_10f9(matrix + 0x1000, 15);
    sub_10f9(matrix + 0x1800, 15);

    for (i = 0; i < 0x1000; i += 0x20) {
      for (j = 0; j < 0x1000; j += 0x20) {
        for (k = 0; k < 15; k++) {
          matrix[i + j + k] += matrix[i + k + 0x1000];
          matrix[i + j + k + 0x1000] -= matrix[i + k + 0x1000];
        }
      }
    }

    for (i = 0; i < 0x1000; i += 0x20) {
      for (j = 0; j < 0x1000; j += 0x20) {
        for (k = 0; k < 15; k++) {
          matrix[i + j + k] += matrix[i + k + 0x1000];
          matrix[i + j + k + 0x1000] -= matrix[i + k + 0x1000];
        }
      }
    }
  }
}
