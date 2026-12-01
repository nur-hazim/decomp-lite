void reverse_string(char *str)
{
  unsigned int length;
  unsigned int i;
  char temp;

  for (length = 0; str[length] != '\0'; length++) {
  }

  for (i = 0; i < length / 2; i++) {
    temp = str[i];
    str[i] = str[length - 1 - i];
    str[length - 1 - i] = temp;
  }
} //fixed
