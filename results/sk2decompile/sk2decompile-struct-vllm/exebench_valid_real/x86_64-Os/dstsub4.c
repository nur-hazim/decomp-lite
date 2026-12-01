void _fft_normalize(int n, float *x) {
  float a, b;
  if (n >> 1 == 2) {
    a = x[3] * 0.707106781186547524f;
    b = x[1] * 0.707106781186547524f;
    x[3] = a + b;
    x[1] = a - b;
  }
  x[n >> 1] *= 0.707106781186547524f;
}
