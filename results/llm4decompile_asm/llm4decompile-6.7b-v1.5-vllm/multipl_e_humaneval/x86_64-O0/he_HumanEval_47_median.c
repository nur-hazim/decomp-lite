double sub_1159(int64 *arr) {
  int64 i, j, n;
  int64 *arr2;
  double ret;

  n = arr[0];
  if (n == 0) {
    return 0.0;
  }
  arr2 = (int64 *)malloc(n * sizeof(int64));
  if (arr2 == NULL) {
    return 0.0;
  }
  memcpy(arr2, arr, n * sizeof(int64));
  for (i = 1; i < n; i++) {
    int64 tmp = arr2[i];
    for (j = i - 1; j >= 0 && arr2[j] > tmp; j--) {
      arr2[j + 1] = arr2[j];
    }
    arr2[j + 1] = tmp;
  }
  if (n % 2) {
    ret = (double)arr2[n / 2];
  } else {
    ret = (double)(arr2[n / 2 - 1] + arr2[n / 2]) / 2.0;
  }
  free(arr2);
  return ret;
}
