void _decrypt_block(unsigned char *out, unsigned char *in) {
  unsigned long key = 0x00000000;
  key |= 0x00000000;
  out[0] = in[0] ^ key;
  out[1] = in[1] ^ key;
  out[2] = in[2] ^ key;
  out[3] = in[3];
}
