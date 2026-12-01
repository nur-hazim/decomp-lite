void
__attribute__((no))
sse2_storeu_si128 (int n, __m128i *s,
     __m128i *a, __m128i *b, __m128i *c, __m128i *d,
     __m128i *e, __m128i *f, __m128i *g, __m128i *h)
{
  int i;
  for (i = 0; i < n; i++)
    {
      s[i] = a[i];
      s[i] = b[i];
      s[i] = c[i];
      s[i] = d[i];
      s[i] = e[i];
      s[i] = f[i];
      s[i] = g[i];
      s[i] = h[i];
    }
}
