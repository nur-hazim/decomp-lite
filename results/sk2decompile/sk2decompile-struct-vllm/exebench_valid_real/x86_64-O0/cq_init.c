void _swap_pointers(unsigned char **a, unsigned char **b) {
  *a = *b;
  *b = *a;
  return;
}
