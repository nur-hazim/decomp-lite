void _max_min_digit(int n, int *max, int *min) {
  int tmp;
  *max = -1;
  *min = 10;
  tmp = n;
  while (tmp != 0) {
    int digit = tmp % 10;
    if (digit > *max) {
      *max = digit;
    }
    if (digit < *min) {
      *min = digit;
    }
    tmp /= 10;
  }
}
