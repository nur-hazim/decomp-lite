char *
cmpstr (char *s1, char *s2)
{
  char *p;
  size_t i, len1, len2;

  if (!s1 || !s2)
    return NULL;

  len1 = strlen (s1);
  len2 = strlen (s2);

  p = malloc ((len1 < len2) ? len1 + 1 : len2 + 1);
  if (!p)
    return NULL;

  for (i = 0; i < len1 && i < len2; i++)
    p[i] = (s1[i] == s2[i]) ? '0' : '1';

  p[i] = '\0';

  return p;
}
