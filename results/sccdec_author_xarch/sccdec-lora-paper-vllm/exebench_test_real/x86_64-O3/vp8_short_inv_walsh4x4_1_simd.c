
void
sse2_yuv420_to_yuv420p16le_8x8(const short *src, unsigned short *dst) {
  __m128i *dst16 = (__m128i *)dst;
  __m128i src8 = _mm_set1_epi16(src[0]);
  src8 = _mm_adds_epi16(src8, _mm_set1_epi16(3));
  src8 = _mm_srli_epi16(src8, 3);
  _mm_storeu_si128(dst16, src8);
  _mm_storeu_si128(dst16+1, src8);
  _mm_storeu_si128(dst16+2, src8);
  _mm_storeu_si128(dst16+3, src8);
  _mm_storeu_si128(dst16+4, src8);
  _mm_storeu_si128(dst16+5, src8);
  _mm_storeu_si128(dst16+6, src8);
  _mm_storeu_si128(dst16+7, src8);
  _mm_storeu_si128(dst16+8, src8);
  _mm_storeu_si128(dst16+9, src8);
  _mm_storeu_si128(dst16+10, src8);
  _mm_storeu_si128(dst16+11, src8);
  _mm_storeu_si128(dst16+12, src8);
  _mm_storeu_si128(dst16+13, src8);
  _mm_storeu_si128(dst16+14, src8);
  _mm_storeu_si128(dst16+15, src8);
}
