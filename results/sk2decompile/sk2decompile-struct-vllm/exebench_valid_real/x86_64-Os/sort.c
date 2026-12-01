void _insert_sort(int *arr, int start) {
  int i, j, key, tmp;
  for (i = start; i < 9; i++) {
    key = arr[i + 1];
    j = i;
    while (j > start && key > arr[j]) {
      tmp = arr[j];
      arr[j + 1] = tmp;
      arr[j] = key;
      j--;
    }
    arr[j + 1] = key;
  }
}
