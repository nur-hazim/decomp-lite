void _max_min(int n, int *max, int *min) {
  int digit;
  *max = -1;
  *min = 10;
  while (n) {
    digit = n % 10;
    if (digit > *max) *max = digit;
    if (digit < *min) *min = digit;
    n /= 10;
  }
}
