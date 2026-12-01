void _swap(int *a, int *b, int n) {
  int t;
  t = *a;
  *a = n - *b;
  *b = n - t;
}
