void
STRCPY(char *s, const char *t)
{
  int i;

  for (i = 0; t[i]; i++)
    s[i] = t[i];
  s[i] = '\0';
}
