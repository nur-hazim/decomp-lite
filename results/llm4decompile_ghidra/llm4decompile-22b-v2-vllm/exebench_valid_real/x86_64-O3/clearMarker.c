void remove_char(char *s, char c)
{
  char *p;

  p = strchr(s, c);
  if (p) {
    *p = '\0';
  }
}
