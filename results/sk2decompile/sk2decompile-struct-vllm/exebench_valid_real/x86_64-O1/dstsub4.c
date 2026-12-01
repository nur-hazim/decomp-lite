void _fft_normalize(int n, float *x) {
  float c1 = 0.70710678118654752440;
  float c2 = 0.70710678118654752440;
  float tmp;
  if (n >> 1 == 2) {
    tmp = x[3];
    x[3] = c1 * x[1] + c2 * tmp;
    x[1] = c2 * x[1] - c1 * tmp;
  }
  x[n >> 1] *= 0.5;
}
