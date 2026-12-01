int FUN_001010f9(int *a, int *b) {
  int c;
  c = *a;
  *a = *b;
  *b = c;
  return *a + *b;
}
