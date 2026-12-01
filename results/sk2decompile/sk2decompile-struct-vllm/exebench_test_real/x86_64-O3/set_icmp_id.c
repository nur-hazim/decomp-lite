void _set_short(unsigned char *buf, unsigned short val) {
  buf[1] = val >> 8;
  buf[2] = val;
  return;
}
