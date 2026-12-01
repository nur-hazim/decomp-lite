void _fft_4pt_dit_unpack(float *x) {
  float x0 = x[0];
  float x1 = x[1];
  float x2 = x[2];
  float x3 = x[3];
  x[0] = x0 + x1 + x2 + x3;
  x[1] = x0 - x1 + x2 - x3;
  x[2] = x0 + x1 - x2 - x3;
  x[3] = x0 - x1 - x2 + x3;
}
