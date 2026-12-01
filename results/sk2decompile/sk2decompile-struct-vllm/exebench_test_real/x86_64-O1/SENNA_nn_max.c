void _max_index(float *max, int *index, float *array, int n) {
  float max_val = 1e-10;
  int max_index = -1;
  int max_index_val = -1;
  int i;
  for (i = 0; i < n; i++) {
    if (array[i] > max_val) {
      max_val = array[i];
      max_index_val = i;
    }
  }
  if (max) *max = max_val;
  if (index) *index = max_index_val;
}
