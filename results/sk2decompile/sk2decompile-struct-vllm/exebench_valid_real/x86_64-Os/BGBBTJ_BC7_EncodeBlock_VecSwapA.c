void _swap_pointers(unsigned char *p1, unsigned char *p2) {
  unsigned int tmp;
  tmp = *((unsigned int *)(p1 + 12));
  *((unsigned int *)(p1 + 12)) = *((unsigned int *)(p2 + 12));
  *((unsigned int *)(p2 + 12)) = tmp;
}
