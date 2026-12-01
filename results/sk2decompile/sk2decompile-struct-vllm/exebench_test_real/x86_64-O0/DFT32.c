void _fft_1024(float *x, float *w) {
  int i, j, k;
  float a, b, c, d;
  for (i = 0; i < 32; i += 4) {
    a = x[i] + x[i + 1];
    b = x[i] - x[i + 1];
    c = x[i + 2] + x[i + 3];
    d = x[i + 2] - x[i + 3];
    x[i] = a + c;
    x[i + 2] = a - c;
    x[i + 1] = b + d;
    x[i + 3] = b - d;
  }
  for (i = 0; i < 32; i += 8) {
    a = x[i];
    b = x[i + 4];
    x[i] = a + b;
    x[i + 4] = a - b;
    a = x[i + 2];
    x[i + 2] = a + x[i + 6];
    x[i + 6] = a - x[i + 6];
    a = x[i + 1];
    b = w[2] * (x[i + 5] + x[i + 7]);
    c = w[2] * (x[i + 5] - x[i + 7]);
    x[i + 1] = a + b;
    x[i + 5] = a - b;
    a = x[i + 3];
    x[i + 3] = a + c;
    x[i + 7] = a - c;
  }
  for (i = 0; i < 32; i += 16) {
    k = 2;
    a = x[i];
    b = x[i + 8];
    x[i] = a + b;
    x[i + 8] = a - b;
    a = x[i + 4];
    x[i + 4] = a + x[i + 12];
    x[i + 12] = a - x[i + 12];
    for (j = 1; j < 4; j++) {
      a = w[k];
      b = w[k + 8];
      c = x[i + j];
      d = x[i - j + 8];
      b = a * c - b * d;
      c = a * d + b * c;
      k += 2;
      x[i + j] = c + b;
      x[i + j + 8] = c - b;
      x[i - j + 8] = d + a;
      x[i - j + 16] = d - a;
    }
  }
  k = 1;
  a = x[0];
  x[0] = a + x[16];
  x[16] = a - x[16];
  a = x[8];
  x[8] = a + x[24];
  x[24] = a - x[24];
  for (j = 1; j < 8; j++) {
    a = w[k];
    b = w[k + 8];
    c = x[j];
    d = x[-j + 16];
    b = a * c - b * d;
    c = a * d + b * c;
    k++;
    x[j] = c + b;
    x[j + 16] = c - b;
    x[-j + 16] = d + a;
    x[-j + 32] = d - a;
  }
}
