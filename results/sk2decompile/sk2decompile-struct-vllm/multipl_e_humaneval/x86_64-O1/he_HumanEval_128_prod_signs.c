dsp_t *_dsp_init_dwt(dsp_t *dsp, const int *h, unsigned long h_len) {
  int h_sum = 0;
  int h_sign = 1;
  int h_abs_sum = 0;
  unsigned long i;
  for (i = 0; i < h_len; i++) {
    h_sum += abs(h[i]);
    if (h[i] < 1 && h[i] > -1) {
      h_sign = 0;
    }
  }
  h_abs_sum = h_sum * h_sign;
  dsp->type = 2;
  dsp->h_abs_sum = h_abs_sum;
  dsp->h_len = 0;
  dsp->h_ptr = 0;
  dsp->d_len = 0;
  dsp->d_ptr = 0;
  dsp->d_sum = 0;
  return dsp;
}
