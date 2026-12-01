char *
__strrev (register const char *str)
{
  register int i, j, len;
  register char *r, *s;

  if (str == 0)
    return 0;

  len = strlen (str);

  for (i = 0; i < len - 1; i++)
    for (j = len - 1; j > i; j--)
      if (str[i] != str[j])
 break;

  r = (char *) malloc (len + i + 1);
  if (r == 0)
    return 0;

  s = __builtin_memcpy_chk (r, str, len + 1);

  for (j = 0; j < i; j++)
    s[len + j] = s[i - j - 1];

  s[len + i] = '\0';

  return s;
}
