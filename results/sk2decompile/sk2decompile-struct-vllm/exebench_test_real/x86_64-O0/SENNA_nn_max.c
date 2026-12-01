void _spmax(float *max, int *max_index, float *x, int n) {
  float eps = 1e-10;
  int max_i = -1;
  int i;
  float max_val;
  max_val = eps;
  max_i = -1;
  for (i = 0; i < n; i++) {
    if (x[i] > max_val) {
      max_val = x[i];
      max_i = i;
    }
  }
  if (max != NULL) {
    *max = max_val;
  }
  if (max_index != NULL) {
    *max_index = max_i;
  }
}
