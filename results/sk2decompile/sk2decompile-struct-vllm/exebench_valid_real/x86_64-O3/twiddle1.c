void f(int *a, int *b) {
  int c;
  c = *a;
  *a = c + *b;
  c = *a;
  *a = c + *b;
}
