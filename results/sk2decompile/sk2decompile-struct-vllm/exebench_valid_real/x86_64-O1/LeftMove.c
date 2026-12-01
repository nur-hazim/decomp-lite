void _rotate_left_16(unsigned int *a) {
  unsigned int tmp;
  unsigned int i;
  tmp = a[15];
  for (i = 15; i > 0; i--) {
    a[i] = a[i - 1];
  }
  a[0] = tmp;
}
