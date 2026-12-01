int32
max_int32(int32 *a, size_t n)
{
  int32 m;
  int32 *p;

  if (n == 0) return 0;
  m = *a;
  for (p = a + 1; n > 1; n -= 2, p += 2) {
    if (m < *p) m = *p;
    if (m < p[1]) m = p[1];
  }
  if (n) if (m < *p) m = *p;
  return m;
}
