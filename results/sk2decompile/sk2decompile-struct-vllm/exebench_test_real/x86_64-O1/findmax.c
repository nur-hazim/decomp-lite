void _find_max(int *arr, int *max) {
  int max_val = arr[0];
  int i;
  for (i = 1; i < 4; i++) {
    if (arr[i] > max_val) {
      max[0] = 0;
      max[1] = 0;
      max[2] = 0;
      max[3] = 0;
      max[i] = 1;
      max_val = arr[i];
    } else if (arr[i] == max_val) {
      max[i] = 1;
    }
  }
}
