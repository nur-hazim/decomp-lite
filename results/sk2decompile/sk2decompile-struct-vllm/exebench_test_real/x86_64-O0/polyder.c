void _fft_recursive(float *data) {
  int i;
  for (i = 1; i < 8; i++) {
    data[i - 1] = i * data[i];
  }
  data[8 - 1] = 0.0f;
}
