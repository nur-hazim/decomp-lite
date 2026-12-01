void replace_char(char *str, int len, char target, char replacement)
{
  int i;
  
  for (i = 0; i < len; i++) {
    if (str[i] == target) {
      str[i] = replacement;
    }
  }
} //fixed
