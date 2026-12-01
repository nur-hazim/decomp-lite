void _merge(int *arr, int *tmp, int left, int mid, int right, int size) {
  int i = size;
  int l = mid;
  int r = right;
  while (l >= left && r < right && i >= 1) {
    if (arr[l] >= arr[r]) {
      tmp[i - 1] = arr[l];
      l--;
    } else {
      tmp[i - 1] = arr[r];
      r--;
    }
    i--;
  }
  if (i == 0) {
    return;
  }
  if (l < mid) {
    while (r >= mid) {
      tmp[i - 1] = arr[r];
      r--;
      i--;
      if (i == 0) {
        return;
      }
    }
  } else {
    while (l >= left) {
      tmp[i - 1] = arr[l];
      l--;
      i--;
      if (i == 0) {
        return;
      }
    }
  }
}
