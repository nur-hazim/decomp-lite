void _insertion_sort(int *arr, int start) {
  int i, j, k;
  int key;
  for (i = start; i < 9; i++) {
    key = arr[i];
    j = i;
    while (j > start && arr[j - 1] > key) {
      arr[j] = arr[j - 1];
      arr[j - 1] = key;
      j--;
    }
    arr[j + 1] = key;
  }
}
