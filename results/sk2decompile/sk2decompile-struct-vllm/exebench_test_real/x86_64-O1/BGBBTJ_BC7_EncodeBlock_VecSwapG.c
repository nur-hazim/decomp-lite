void _swap_u32(unsigned int *a, unsigned int *b) {
  unsigned int tmp;
  tmp = a[1];
  a[1] = b[1];
  b[1] = tmp;
}
