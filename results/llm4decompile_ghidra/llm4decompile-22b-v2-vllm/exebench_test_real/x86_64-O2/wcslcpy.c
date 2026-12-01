size_t
__attribute__((noinline))
copy_non_null (int *dst, const int *src, size_t n)
{
  size_t i = 0;
  while (i + 1 < n && src[i])
    {
      dst[i] = src[i];
      ++i;
    }
  dst[i] = 0;
  while (src[i])
    ++i;
  return i;
}
