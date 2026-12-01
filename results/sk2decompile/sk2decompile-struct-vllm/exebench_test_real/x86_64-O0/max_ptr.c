void FUN_001010f9(int *a, int *b) {
  int c;
  if (*b < *a) {
    c = *a;
    *a = *b;
    *b = c;
  }
}
