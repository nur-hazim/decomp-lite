int
append_char (char *str, int c, int size)
{
  int len;

  if (!str)
    return 0;

  for (len = 0; str[len]; len++)
    ;

  if (len < size - 1)
    {
      str[len] = c;
      str[len + 1] = '\0';
      return 1;
    }
  else
    return 0;
}
