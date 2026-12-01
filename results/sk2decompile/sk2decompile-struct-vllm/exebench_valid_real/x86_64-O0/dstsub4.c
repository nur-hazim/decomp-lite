void _fft_normalize(int n, float *x) {
  float scale = 0.70710678118654752440;
  n >>= 1;
  if (n == 2) {
    float a = scale * x[3];
    float b = scale * x[1];
    float c = x[3];
    x[3] = a * x[3] - b * x[1];
    x[1] = c * b + a * x[1];
  }
  x[n] *= scale;
}
