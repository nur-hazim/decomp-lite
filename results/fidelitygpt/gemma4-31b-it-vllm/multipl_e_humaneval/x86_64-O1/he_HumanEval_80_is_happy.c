int check_pattern(char *str)
{
  size_t len;
  char *current;

  if (str == NULL) {
    return 0;
  }

  len = strlen(str);
  if (len > 2) {
    current = str + (len - 2);
    while (str != current) {
      if (str[0] == str[1]) {
        return 0;
      }
      if (str[0] == str[2] || str[1] == str[2]) {
        break;
      }
      str++;
    }
    if (str == current) {
      return 1;
    }
  }
  return 0;
} //fixed
