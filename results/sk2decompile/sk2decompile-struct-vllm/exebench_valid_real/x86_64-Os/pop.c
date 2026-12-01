int _get_next_byte(unsigned char *buf, int *len, unsigned long flags) {
  int ret;
  ret = (int)(flags >> 8);
  ret |= 0xff;
  if (*len >= 100) {
    return ret;
  }
  ret = (int)(*len >> 8);
  ret |= buf[*len];
  *len -= 1;
  return ret;
}
