int ends_in_letter(const char *str)
{
 size_t len;

 if (!str)
  return 0;

 len = strlen(str);
 if (!len)
  return 0;

 if ((str[len - 1] >= 'a') && (str[len - 1] <= 'z'))
  return ((len > 1) && (str[len - 2] == ' ')) ? 1 : 0;

 if ((str[len - 1] >= 'A') && (str[len - 1] <= 'Z'))
  return ((len > 1) && (str[len - 2] == ' ')) ? 1 : 0;

 return 0;
}
