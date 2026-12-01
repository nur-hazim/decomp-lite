bool
anagram (const char *s, const char *t)
{
  if (!s || !t)
    return s == t;

  unsigned char set_s[256];
  unsigned char set_t[256];
  for (int i = 0; i < 256; i++)
    {
      set_s[i] = 0;
      set_t[i] = 0;
    }

  while (*s)
    set_s[(unsigned char)*s++] = 1;
  while (*t)
    set_t[(unsigned char)*t++] = 1;

  for (int i = 0; i < 256; i++)
    if (set_s[i] != set_t[i])
      return false;

  return true;
}
