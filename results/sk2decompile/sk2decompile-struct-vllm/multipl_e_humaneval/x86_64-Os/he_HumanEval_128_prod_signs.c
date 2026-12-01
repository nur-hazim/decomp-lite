int *_fft_get_scale(int *scale, long *data, unsigned long length) {
  long sum = 0;
  int sign = 1;
  int scale_sign = 1;
  unsigned long i;
  for (i = 0; i < length; i++) {
    sum += abs(data[i]);
    if (data[i] > 0) {
      sign *= 1;
    } else if (data[i] < 0) {
      sign *= -1;
    } else {
      sign = 0;
    }
  }
  scale[0] = 2;
  scale[1] = sign * sum;
  return scale;
}
