void _find_max(int *arr, int *max_arr) {
  int max = arr[0];
  int i;
  for (i = 1; i < 4; i++) {
    if (arr[i] > max) {
      int j;
      for (j = 0; j < 4; j++) {
        max_arr[j] = 0;
      }
      max_arr[i] = 1;
      max = arr[i];
    } else if (arr[i] == max) {
      max_arr[i] = 1;
    }
  }
}
