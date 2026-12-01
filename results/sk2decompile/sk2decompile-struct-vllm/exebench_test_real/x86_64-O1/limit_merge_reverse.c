void _merge(int *arr, int *tmp, int l, int m, int r, int size) {
  int i = m;
  int j = r;
  int k = size - 1;
  while (i >= l && j > m && k >= 0) {
    if (arr[i] >= arr[j]) {
      tmp[k] = arr[i];
      i--;
    } else {
      tmp[k] = arr[j];
      j--;
    }
    k--;
  }
  if (k >= 0) {
    if (i < m) {
      if (j > m) {
        tmp[k] = arr[j];
        j--;
        k--;
      }
    } else {
      tmp[k] = arr[i];
      i--;
      k--;
    }
    while (k >= 0) {
      if (i >= l) {
        tmp[k] = arr[i];
        i--;
        k--;
      } else {
        break;
      }
    }
  }
}
