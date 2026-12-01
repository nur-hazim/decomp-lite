unsigned long find_triple_char(char *str)
{
  size_t len;
  unsigned long i;

  if (str == NULL) {
    return 0;
  }

  len = strlen(str);
  i = 0;

  if (len > 2) {
    for (i = 0; i <= len - 3; i++) {
      if (str[i] == str[i + 1] && str[i + 1] == str[i + 2]) {
        break;
      }
    }
  }

  return i & 0xffffffff;
} //fixed
