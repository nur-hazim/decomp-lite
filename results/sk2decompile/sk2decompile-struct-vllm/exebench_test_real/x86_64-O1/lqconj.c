unsigned char *_xor_1(unsigned char *in, unsigned char *out) {
  out[0] = in[0];
  out[1] = in[1] ^ 0x01;
  out[2] = in[2] ^ 0x01;
  out[3] = in[3] ^ 0x01;
  return out;
}
