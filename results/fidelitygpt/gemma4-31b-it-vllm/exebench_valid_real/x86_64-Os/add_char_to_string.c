bool append_char(char *str, char c, int max_len)
{
  int len;

  if (str == NULL) {
    return false;
  }

  len = 0;
  while (str[len] != '\0') {
    len++;
  }

  if (len < max_len - 1) {
    str[len] = c;
    str[len + 1] = '\0';
    return true;
  }

  return false;
} //fixed
