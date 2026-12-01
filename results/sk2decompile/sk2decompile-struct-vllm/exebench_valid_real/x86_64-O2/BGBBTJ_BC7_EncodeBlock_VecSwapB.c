void _swap_u32(unsigned int *a, unsigned int *b) {
  unsigned int tmp;
  tmp = a[2];
  a[2] = b[2];
  b[2] = tmp;
}
