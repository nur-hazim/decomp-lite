void _swap_bytes(unsigned char *in, unsigned char *out) {
  out[0] = in[1] ^ 0x04;
  out[1] = in[0];
  return;
}
