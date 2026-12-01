char *replace_chars(char *str, char replacement)
{
  char *start = str;
  for (; *str != '\0'; str++) {
    *str = replacement;
  }
  return start;
} //fixed
