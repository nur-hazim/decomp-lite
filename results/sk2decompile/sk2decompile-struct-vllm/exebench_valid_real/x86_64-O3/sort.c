void _insertion_sort(int *arr, int start) {
  int i, j, key;
  for (i = start + 1; i < 9; i++) {
    key = arr[i];
    j = i;
    while (j > start && arr[j - 1] > key) {
      arr[j] = arr[j - 1];
      j--;
    }
    arr[j] = key;
  }
}
