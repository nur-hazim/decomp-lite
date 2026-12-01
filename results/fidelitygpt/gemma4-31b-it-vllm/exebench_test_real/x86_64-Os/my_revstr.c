char *reverse_string(char *str)
{
  size_t len = strlen(str);
  char *end = str + len;
  for (size_t i = 0; i < len / 2; i++) {
    char temp = str[i];
    str[i] = *(end - 1 - i);
    *(end - 1 - i) = temp;
  }
  return str;
} //fixed
