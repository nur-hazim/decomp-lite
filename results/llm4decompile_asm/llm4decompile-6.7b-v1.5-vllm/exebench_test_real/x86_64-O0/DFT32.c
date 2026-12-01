void sub_10f9(float *x, float *w)
{
  int i, j, k;
  float a, b, c, d, e, f, g, h;

  for (i = 0; i < 32; i += 4) {
    a = x[i];
    b = x[i + 1];
    c = x[i + 2];
    d = x[i + 3];
    e = a + b;
    f = a - b;
    g = c + d;
    h = c - d;
    x[i] = e + g;
    x[i + 2] = e - g;
    x[i + 1] = f + h;
    x[i + 3] = f - h;
  }

  for (i = 0; i < 32; i += 8) {
    j = 2;
    a = x[i];
    b = x[i + 8];
    x[i] = a + b;
    x[i + 8] = a - b;
    a = x[i + 4];
    b = x[i + 12];
    x[i + 4] = a + b;
    x[i + 12] = a - b;
    for (k = 1; k < 4; k++) {
      h = w[j];
      g = w[j + 8];
      a = x[i + k];
      b = x[i - k + 8];
      c = x[i + k + 8] * g + a * h;
      d = a * h - x[i - k + 8] * g;
      j += 2;
      x[i + k] = a + c;
      x[i + k + 8] = a - c;
      x[i - k + 8] = b + d;
      x[i - k + 16] = b - d;
    }
  }

  j = 1;
  a = x[0];
  b = x[16];
  x[0] = a + b;
  x[16] = a - b;
  a = x[8];
  b = x[24];
  x[8] = a + b;
  x[24] = a - b;
  for (k = 1; k < 8; k++) {
    h = w[j];
    g = w[j + 8];
    a = x[k];
    b = x[-k + 16];
    c = x[k + 16] * g + a * h;
    d = a * h - x[-k + 16] * g;
    j++;
    x[k] = a + c;
    x[k + 16] = a - c;
    x[-k + 16] = b + d;
    x[-k + 32] = b - d;
  }
}
