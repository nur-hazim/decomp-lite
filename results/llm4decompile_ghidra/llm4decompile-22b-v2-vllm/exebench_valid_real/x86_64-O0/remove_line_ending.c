void
chop(char *s, char delimiter)
{
  char *p;

  p = strrchr(s, delimiter);
  if (p)
    *p = '\0';
}
