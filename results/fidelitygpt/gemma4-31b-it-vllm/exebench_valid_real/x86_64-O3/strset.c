char * replace_chars(char *str, char replacement)
{
  while (*str != '\0') {
    *str = replacement;
    str++;
  }
  return str;
} //fixed
