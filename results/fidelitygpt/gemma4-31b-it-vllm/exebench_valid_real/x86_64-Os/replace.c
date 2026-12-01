void replace_char(char *str, int len, char target, char replacement)
{
  for (int i = 0; i < len; i++) {
    if (str[i] == target) {
      str[i] = replacement;
    }
  }
} //fixed
