char *str_replace_with_null(char *str, char target)
{
  char *start = str;
  for (; *str != '\0'; str++) {
    if (*str == target) {
      *str = '\0';
    }
  }
  return start;
} //fixed
