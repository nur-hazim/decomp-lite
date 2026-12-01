void _simplify(int *num, int *den) {
  int r, d;
  d = *den;
  if (*num == 0 || d == 0) return;
  r = *num % d;
  while (r != 0) {
    d = r;
    r = *num % d;
  }
  *num /= d;
  *den /= d;
}
