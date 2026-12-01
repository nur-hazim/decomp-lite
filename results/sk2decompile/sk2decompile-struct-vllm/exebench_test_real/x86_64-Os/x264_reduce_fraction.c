void _reduce(int *num, int *den) {
  int n = *num;
  int d = *den;
  int r;
  if (n == 0 || d == 0) return;
  while ((r = n % d) != 0) {
    n = d;
    d = r;
  }
  *num /= d;
  *den /= d;
}
