void _unpack_key(unsigned char *in, unsigned char *out) {
  unsigned long *in_long = (unsigned long *)in;
  unsigned long *out_long = (unsigned long *)out;
  out_long[0] = in_long[1] ^ 0x12345678;
  out_long[1] = in_long[0];
}
