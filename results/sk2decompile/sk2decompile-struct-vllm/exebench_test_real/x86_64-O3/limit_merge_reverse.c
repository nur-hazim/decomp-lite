void _merge(int *arr, int *tmp, int left, int mid, int right, int size) {
  int i = mid;
  int j = right;
  int k = size - 1;
  while (i >= left && j > mid && k >= 0) {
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
    if (i < mid) {
      if (j > mid) {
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
      tmp[k] = arr[i];
      i--;
      k--;
    }
  }
}
