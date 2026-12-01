void reverse_string(char *str)
{
  int len;
  int i;
  char temp;

  for (len = 0; str[len] != '\0'; len++) {
  }

  for (i = 0; i < len / 2; i++) {
    temp = str[i];
    str[i] = str[len - 1 - i];
    str[len - 1 - i] = temp;
  }
} //fixed
