void _fft_normalize(int n, float *x) {
  float scale = 0.70710678118654752440;
  n >>= 1;
  if (n == 2) {
    float a = scale * x[1];
    float b = scale * x[3];
    float c = x[1];
    x[1] = a + b;
    x[3] = c - a;
  }
  x[n] *= scale;
}
