char
are_anagrams (char *s, char *t)
{
  char map_s[256];
  char map_t[256];
  int i;

  if (s == NULL || t == NULL)
    return s == t;

  for (i = 0; i < 256; i++)
    {
      map_s[i] = 0;
      map_t[i] = 0;
    }

  while (*s)
    {
      map_s[*s] = 1;
      s++;
    }

  while (*t)
    {
      map_t[*t] = 1;
      t++;
    }

  for (i = 0; i < 256; i++)
    {
      if (map_s[i] != map_t[i])
        return 0;
    }

  return 1;
}
