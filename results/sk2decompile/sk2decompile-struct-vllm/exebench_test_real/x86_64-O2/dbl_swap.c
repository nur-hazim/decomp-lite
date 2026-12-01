void _swap_pointers(unsigned char **a, unsigned char **b) {
  unsigned char *tmp;
  tmp = *a;
  *a = *b;
  *b = tmp;
}
