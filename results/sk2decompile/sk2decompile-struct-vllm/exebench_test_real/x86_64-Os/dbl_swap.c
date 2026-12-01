void FUN_001010f9(unsigned char **a, unsigned char **b) {
  unsigned char *tmp;
  tmp = *a;
  *a = *b;
  *b = tmp;
}
