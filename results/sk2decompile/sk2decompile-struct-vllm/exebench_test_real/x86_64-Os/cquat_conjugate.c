void _mm_clmulepi64_si128(unsigned int *dst, const unsigned int *src) {
  unsigned int low = _mm_cvtsi128_si64;
  unsigned int high = _mm_cvtsi128_si64 >> 32;
  dst[0] = src[0] ^ low;
  dst[0] |= src[0] >> 32 ^ high;
  dst[1] = src[1] ^ low;
  dst[1] |= src[1] >> 32 ^ high;
  dst[2] = src[2] ^ low;
  dst[2] |= src[2] >> 32 ^ high;
  dst[3] = src[3];
}
