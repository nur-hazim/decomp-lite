void replace_char(char *str, int len, char old_char, char new_char)
{
  if (len > 0) {
    for (int i = 0; i < len; i++) {
      if (str[i] == old_char) {
        str[i] = new_char;
      }
    }
  }
} //fixed
