void _spx_max_float(float *max, int *max_index, float *data, int n) {
  float max_value = -1e+30F;
  int max_index_value = -1;
  int max_index_value_prev = -1;
  int i;
  for (i = 0; i < n; i++) {
    if (data[i] > max_value) {
      max_value = data[i];
      max_index_value_prev = i;
    }
    max_index_value = max_index_value_prev;
  }
  if (max != NULL) {
    *max = max_value;
  }
  if (max_index != NULL) {
    *max_index = max_index_value;
  }
}
