void _fft_permute(float *data) {
  float a = data[0];
  float b = data[1];
  float c = data[2];
  float d = data[3];
  data[0] = a + b + c + d;
  data[2] = a - b + c - d;
  data[1] = a - b + d - c;
  data[3] = a - b - d + c;
}
