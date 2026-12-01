void
sse2_storeu_si128 (__m128i *a, unsigned char b)
{
  *a = _mm_set1_epi8 (b);
}
