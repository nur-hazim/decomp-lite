void _swap(int *a, int *b) {
  int tmp;
  if (*b < *a) {
    tmp = *a;
    *a = *b;
    *b = tmp;
  }
}
