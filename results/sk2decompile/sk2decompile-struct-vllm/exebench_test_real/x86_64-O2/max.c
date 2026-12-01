int _get_max_min_int(int min, int max, int val, int *pval) {
  if (max < min) {
    val = 0;
    max = min;
  }
  *pval = val;
  return max;
}
