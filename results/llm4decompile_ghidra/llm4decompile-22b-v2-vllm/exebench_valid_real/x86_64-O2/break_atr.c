void
chomp (char *s, char c)
{
  char *p;

  p = strrchr (s, c);
  if (p)
    *p = '\0';
}
