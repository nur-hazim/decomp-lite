void reverse_string(char *str)
{
  char temp;
  uint len;
  uint i;

  if (*str != '\0') {
    len = 0;
    while (str[len] != '\0') {
      len++;
    }
    if (len > 1) {
      for (i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
      }
    }
  }
} //fixed
