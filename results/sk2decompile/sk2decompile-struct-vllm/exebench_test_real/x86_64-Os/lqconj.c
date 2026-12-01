unsigned *_mm_aesimc_si128(unsigned *in, unsigned *out) {
  unsigned low = _mm_aeskeygen_si128_xor;
  unsigned high = _mm_aeskeygen_si128_xor >> 32;
  out[0] = in[0];
  out[1] = in[1] ^ low;
  out[1] |= in[1] >> 32 ^ high;
  out[2] = in[2] ^ low;
  out[2] |= in[2] >> 32 ^ high;
  out[3] = in[3] ^ low;
  out[3] |= in[3] >> 32 ^ high;
  return out;
}
