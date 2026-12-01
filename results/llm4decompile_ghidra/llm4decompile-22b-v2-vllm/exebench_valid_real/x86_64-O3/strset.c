char *
set_string (char *s, char c)
{
  char *ptr = s;

  while (*ptr)
    {
      *ptr = c;
      ptr++;
    }

  return s;
}
