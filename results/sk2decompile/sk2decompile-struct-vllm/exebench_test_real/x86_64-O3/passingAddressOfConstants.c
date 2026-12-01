void _copy_word(unsigned int *src, unsigned int *dest) {
  unsigned int temp;
  temp = *(unsigned int *)src;
  *(unsigned int *)dest = temp;
  return;
}
