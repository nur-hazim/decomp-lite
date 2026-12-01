int _set_size(unsigned char *buf, unsigned int size) {
  unsigned int *p;
  p = (unsigned int *)(buf + 0x34);
  *p = size;
  return 0;
}
