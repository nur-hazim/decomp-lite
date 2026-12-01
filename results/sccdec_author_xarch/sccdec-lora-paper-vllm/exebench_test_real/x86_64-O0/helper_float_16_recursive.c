 void sub_10f9(float *matrix, int mode) {
  int i, j, k, l;
  if (mode == 13) {
    for (i = 0; i < 8192; i += 64) {
      for (j = 0; j < 8; j += 8) {
        matrix[i + j] += matrix[i + j + 32];
        matrix[i + j + 32] = -matrix[i + j + 32];
        matrix[i + j + 16] += matrix[i + j + 48];
        matrix[i + j + 48] = -matrix[i + j + 48];
        matrix[i + j + 8] += matrix[i + j + 24];
        matrix[i + j + 24] = -matrix[i + j + 24];
        matrix[i + j + 20] += matrix[i + j + 40];
        matrix[i + j + 40] = -matrix[i + j + 40];
      }
    }
    for (i = 0; i < 8192; i += 256) {
      for (j = 0; j < 64; j += 8) {
        matrix[i + j] += matrix[i + j + 64];
        matrix[i + j + 64] = -matrix[i + j + 64];
        matrix[i + j + 32] += matrix[i + j + 96];
        matrix[i + j + 96] = -matrix[i + j + 96];
        matrix[i + j + 16] += matrix[i + j + 48];
        matrix[i + j + 48] = -matrix[i + j + 48];
        matrix[i + j + 24] += matrix[i + j + 80];
        matrix[i + j + 80] = -matrix[i + j + 80];
      }
    }
    for (i = 0; i < 8192; i += 4096) {
      for (j = 0; j < 512; j += 8) {
        matrix[i + j] += matrix[i + j + 128];
        matrix[i + j + 128] = -matrix[i + j + 128];
        matrix[i + j + 64] += matrix[i + j + 192];
        matrix[i + j + 192] = -matrix[i + j + 192];
        matrix[i + j + 32] += matrix[i + j + 96];
        matrix[i + j + 96] = -matrix[i + j + 96];
        matrix[i + j + 48] += matrix[i + j + 144];
        matrix[i + j + 144] = -matrix[i + j + 144];
      }
    }
  }
  if (mode == 16) {
    sub_10f9(matrix, 13);
    sub_10f9(matrix + 2048, 13);
    sub_10f9(matrix + 4096, 13);
    sub_10f9(matrix + 6144, 13);
    sub_10f9(matrix + 8192, 13);
    sub_10f9(matrix + 10240, 13);
    sub_10f9(matrix + 12288, 13);
    for (i = 0; i < 65536; i += 4096) {
      for (j = 0; j < 512; j += 8) {
        matrix[i + j] += matrix[i + j + 128];
        matrix[i + j + 128] = -matrix[i + j + 128];
        matrix[i + j + 64] += matrix[i + j + 192];
        matrix[i + j + 192] = -matrix[i + j + 192];
        matrix[i + j + 32] += matrix[i + j + 96];
        matrix[i + j + 96] = -matrix[i + j + 96];
        matrix[i + j + 48] += matrix[i + j + 144];
        matrix[i + j + 144] = -matrix[i + j + 144];
      }
    }
  }
}
