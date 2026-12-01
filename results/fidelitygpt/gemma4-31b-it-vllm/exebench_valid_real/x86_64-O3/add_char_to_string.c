bool append_char_if_short(char *str, char c, int max_len)
{
  int len;
  char *end;

  if (str != (char *)0x0) {
    if (*str == '\0') {
      len = 0;
      end = str;
    }
    else {
      len = 0;
      while (str[len] != '\0') {
        len++;
      }
      end = &str[len];
    }
    if (len < max_len - 1) {
      *end = c;
      *(end + 1) = '\0';
    }
    return len < max_len - 1;
  }
  return false;
} //fixed
