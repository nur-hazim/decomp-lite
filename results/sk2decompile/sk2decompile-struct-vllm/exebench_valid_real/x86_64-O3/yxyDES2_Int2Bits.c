void _swap_endian(unsigned int in, unsigned int *out) {
  unsigned int tmp;
  tmp = in & 0xff;
  tmp <<= 8;
  in >>= 1;
  tmp |= in & 0xff;
  tmp <<= 8;
  in >>= 1;
  tmp |= in & 0xff;
  tmp <<= 8;
  in >>= 1;
  tmp |= in & 0xff;
  *out = tmp & 0x7fffff;
}
