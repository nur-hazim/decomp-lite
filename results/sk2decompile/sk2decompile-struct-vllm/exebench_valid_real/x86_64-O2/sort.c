void _insert_sort(int *a, int start) {
  int i, j, key;
  int tmp;
  for (i = start; i < 9; i++) {
    key = a[i];
    j = i;
    while (j > start && a[j - 1] > key) {
      a[j] = a[j - 1];
      j--;
    }
    a[j] = key;
  }
}
