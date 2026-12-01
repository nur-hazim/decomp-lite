void _init_zero_64(unsigned char *p) {
  unsigned long zero = 0x00000000;
  p[6] = (unsigned char)zero;
  p[0] = (unsigned char)zero;
  p[1] = (unsigned char)zero;
  p[2] = (unsigned char)zero;
  p[3] = (unsigned char)zero;
  p[4] = (unsigned char)zero;
  p[5] = (unsigned char)zero;
}
