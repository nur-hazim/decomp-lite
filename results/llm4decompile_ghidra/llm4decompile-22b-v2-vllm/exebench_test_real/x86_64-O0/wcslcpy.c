size_t
__attribute__((__noinline__, __used__, regparm(3), stdcall))
copy_non_null_bytes (char *dst, const char *src, size_t size)
{
  size_t i = 0;
  while (i + 1 < size && src[i])
    {
      dst[i] = src[i];
      i++;
    }
  dst[i] = 0;
  while (src[i])
    i++;
  return i;
}
