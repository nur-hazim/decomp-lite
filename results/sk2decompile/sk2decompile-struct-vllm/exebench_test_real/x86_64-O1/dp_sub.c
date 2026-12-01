void _lis(int *arr, int *lis, int n) {
  int i, j;
  for (i = 1; i < n; i++) {
    for (j = i - 1; j >= 0; j--) {
      if (arr[j] < arr[i] && lis[j] >= lis[i]) {
        lis[i] = lis[j] + 1;
      }
    }
  }
}
