 void sub_10f9(float *matrix, int size) {
  int i, j, k, l;
  if (size == 13) {
    for (i = 0; i < 8192; i += 64) {
      for (j = 0; j < 64; j += 8) {
        for (k = 0; k < 8; k += 2) {
          for (l = 0; l < 2; l++) {
            matrix[i + j + k + l] += matrix[i + j + k + l + 32];
            matrix[i + j + k + l + 32] = matrix[i + j + k + l] - matrix[i + j + k + l + 32];
            matrix[i + j + k + l] -= matrix[i + j + k + l + 32];
          }
        }
      }
    }
  }
  if (size == 16) {
    for (i = 0; i < 8192; i += 1024) {
      for (j = 0; j < 1024; j += 8) {
        for (k = 0; k < 8; k += 2) {
          for (l = 0; l < 2; l++) {
            matrix[i + j + k + l] += matrix[i + j + k + l + 64];
            matrix[i + j + k + l + 64] = matrix[i + j + k + l] - matrix[i + j + k + l + 64];
            matrix[i + j + k + l] -= matrix[i + j + k + l + 64];
          }
        }
      }
    }
  }
  if (size == 19) {
    for (i = 0; i < 8192; i += 2048) {
      for (j = 0; j < 2048; j += 8) {
        for (k = 0; k < 8; k += 2) {
          for (l = 0; l < 2; l++) {
            matrix[i + j + k + l] += matrix[i + j + k + l + 128];
            matrix[i + j + k + l + 128] = matrix[i + j + k + l] - matrix[i + j + k + l + 128];
            matrix[i + j + k + l] -= matrix[i + j + k + l + 128];
          }
        }
      }
    }
  }
  if (size == 21) {
    for (i = 0; i < 8192; i += 4096) {
      for (j = 0; j < 4096; j += 8) {
        for (k = 0; k < 8; k += 2) {
          for (l = 0; l < 2; l++) {
            matrix[i + j + k + l] += matrix[i + j + k + l + 256];
            matrix[i + j + k + l + 256] = matrix[i + j + k + l] - matrix[i + j + k + l + 256];
            matrix[i + j + k + l] -= matrix[i + j + k + l + 256];
          }
        }
      }
    }
  }
}
