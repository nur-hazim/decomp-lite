int sub_10f9(int32 *arr, int32 len) {
  int32 i;
  int32 min;
  int32 max;
  int32 val;

  if (len == 0) {
    return 0;
  }

  min = arr[0];
  max = arr[0];

  for (i = 1; i < len; i++) {
    val = arr[i];

    if (max > 0) {
      max = val;
    } else {
      max += val;
    }

    if (max < min) {
      min = max;
    }
  }

  return min;
}
