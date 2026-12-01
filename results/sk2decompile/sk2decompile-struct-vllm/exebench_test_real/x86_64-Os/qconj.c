unsigned *_aes_encrypt_block(unsigned *in, unsigned *out) {
  unsigned rcon = 0x04040404;
  out[0] = in[0];
  out[1] = in[1] ^ rcon;
  out[2] = in[2] ^ rcon;
  out[3] = in[3] ^ rcon;
  return out;
}
