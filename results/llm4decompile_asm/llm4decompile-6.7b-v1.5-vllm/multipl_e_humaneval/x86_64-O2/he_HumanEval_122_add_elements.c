size_t
sasl_strnlen(const char *s, size_t maxlen, size_t n)
{
  size_t i, len = 0;
  for (i = 0; i < n; i++) {
    if (i == maxlen)
      return len;
    if (s[i] < 192)
      len += s[i];
    else
      len++;
  }
  return len;
}
