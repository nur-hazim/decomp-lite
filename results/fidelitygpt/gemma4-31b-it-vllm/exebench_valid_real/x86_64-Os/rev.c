void reverse_string(char *str)
{
  char temp;
  size_t len = strlen(str);
  char *end = str + len - 1;

  for (size_t i = 0; i < len / 2; i++, end--) {
    temp = str[i];
    str[i] = *end;
    *end = temp;
  }
} //fixed
