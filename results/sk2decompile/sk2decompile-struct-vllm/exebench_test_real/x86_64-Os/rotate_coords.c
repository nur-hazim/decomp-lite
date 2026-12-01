void _swap(int *a, int *b, int n) {
  int t;
  t = *a;
  *a = n - 1 - *b;
  *b = t;
}
