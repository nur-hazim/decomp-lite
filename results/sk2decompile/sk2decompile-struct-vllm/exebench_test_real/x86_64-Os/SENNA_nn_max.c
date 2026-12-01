void _max_index(float *max, int *index, float *x, int n) {
  int i, imax = -1;
  float maxval = 1e-10;
  for (i = 0; i < n; i++) {
    if (x[i] > maxval) {
      imax = i;
      maxval = x[i];
    }
  }
  if (max) *max = maxval;
  if (index) *index = imax;
}
