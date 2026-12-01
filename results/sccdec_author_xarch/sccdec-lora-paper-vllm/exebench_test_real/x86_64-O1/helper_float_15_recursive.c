 void sub_10f9(float *matrix, int mode) {
  int i, j, k;
  float *m;
  float sum1, sum2;

  if (mode == 13) {
    sub_10f9(matrix, 13);
    sub_10f9(matrix + 2048, 13);
    sub_10f9(matrix + 4096, 13);
    sub_10f9(matrix + 6144, 13);
    for (i = 0; i < 2048; i += 32) {
      for (j = 0; j < 2048; j += 32) {
        for (k = 0; k < 13; k += 2) {
          m = matrix + i + j * 2048;
          sum1 = m[0] + m[2048];
          sum2 = m[0] - m[2048];
          m[0] = sum1 + m[1];
          m[1] = sum2 - m[1];
          m += 2048;
          sum1 = m[0] + m[2048];
          sum2 = m[0] - m[2048];
          m[0] = sum1 + m[1];
          m[1] = sum2 - m[1];
          m += 2048;
          sum1 = m[0] + m[2048];
          sum2 = m[0] - m[2048];
          m[0] = sum1 + m[1];
          m[1] = sum2 - m[1];
          m += 2048;
          sum1 = m[0] + m[2048];
          sum2 = m[0] - m[2048];
          m[0] = sum1 + m[1];
          m[1] = sum2 - m[1];
        }
      }
    }
    for (i = 0; i < 2048; i += 2) {
      m = matrix + i;
      sum1 = m[0] + m[2048];
      sum2 = m[0] - m[2048];
      m[0] = sum1;
      m[1] = sum2;
      m += 2048;
      sum1 = m[0] + m[2048];
      sum2 = m[0] - m[2048];
      m[0] = sum1;
      m[1] = sum2;
    }
  } else if (mode == 15) {
    for (i = 0; i < 2048; i += 32) {
      for (j = 0; j < 2048; j += 32) {
        for (k = 0; k < 15; k += 2) {
          m = matrix + i + j * 2048;
          sum1 = m[0] + m[2048];
          sum2 = m[0] - m[2048];
          m[0] = sum1 + m[1];
          m[1] = sum2 - m[1];
          m += 2048;
          sum1 = m[0] + m[2048];
          sum2 = m[0] - m[2048];
          m[0] = sum1 + m[1];
          m[1] = sum2 - m[1];
          m += 2048;
          sum1 = m[0] + m[2048];
          sum2 = m[0] - m[2048];
          m[0] = sum1 + m[1];
          m[1] = sum2 - m[1];
          m += 2048;
          sum1 = m[0] + m[2048];
          sum2 = m[0] - m[2048];
          m[0] = sum1 + m[1];
          m[1] = sum2 - m[1];
        }
      }
    }
  }
}
