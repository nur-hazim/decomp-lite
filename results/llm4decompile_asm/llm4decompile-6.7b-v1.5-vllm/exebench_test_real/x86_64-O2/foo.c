void
__attribute__((no))
sse2_add_short_to_int(int *p, short *q)
{
    __m128i xmm0, xmm1;

    xmm0 = _mm_loadu_si128((__m128i *)q);
    xmm1 = _mm_load_si128((__m128i *)p);
    xmm0 = _mm_add_epi16(xmm0, xmm1);
    _mm_storeu_si128((__m128i *)p, xmm0);
    p[0] += q[4];
    p[1] += q[5];
    p[2] += q[6];
    p[3] += q[7];
}
