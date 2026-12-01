int _f_get_uint(unsigned int *p, unsigned int *buf, int *index) {
  unsigned int tmp;
  tmp = *p;
  buf[*index] = tmp;
  return 0;
}
