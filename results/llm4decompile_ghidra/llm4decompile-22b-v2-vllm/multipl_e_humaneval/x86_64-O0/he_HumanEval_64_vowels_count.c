size_t count_vowels(const char *str)
{
  size_t ret = 0;
  size_t i = 0;
  size_t len = 0;

  if (!str)
    return 0;

  len = strlen(str);

  for (i = 0; i < len; i++)
  {
    if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' ||
        str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
        str[i] == 'O' || str[i] == 'U')
      ret++;
    else if ((str[i] == 'y' || str[i] == 'Y') && i == len - 1)
      ret++;
  }

  return ret;
}
