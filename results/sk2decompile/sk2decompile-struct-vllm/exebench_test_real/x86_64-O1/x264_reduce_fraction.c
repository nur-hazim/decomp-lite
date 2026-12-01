void _simplify_fraction(int *num, int *den) {
  int a, b;
  if (*num == 0 || *den == 0) return;
  a = *num;
  b = *den;
  while (b != 0) {
    int r = a % b;
    a = b;
    b = r;
  }
  *num /= a;
  *den /= a;
}
