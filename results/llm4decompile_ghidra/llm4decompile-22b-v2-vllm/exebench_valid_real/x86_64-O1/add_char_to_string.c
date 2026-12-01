int
append_char (char *str, char c, int size)
{
  int len;

  if (str)
    {
      for (len = 0; str[len]; len++);

      if (len < size - 1)
        {
          str[len++] = c;
          str[len] = '\0';
          return 1;
        }
    }

  return 0;
}
