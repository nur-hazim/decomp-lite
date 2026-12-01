struct _tuple_2_int64_t_int64_t FUN_001010f9(int64_t *arr, int64_t _arr_high) {
  int64_t _retres_high;
  int64_t _retres_low;
  int64_t i;
  int64_t sum;
  int64_t prod;
  _retres_low = 0;
  _retres_high = 1;
  i = 0;
  sum = 0;
  prod = 1;
  while (1) {
    if (i == _arr_high)
      break;
    sum = sum + arr[i];
    prod = prod * arr[i];
    i = i + 1;
  }
  _retres_low = sum;
  _retres_high = prod;
  return _retres_low, _retres_high;
}
