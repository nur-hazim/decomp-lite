void reverse_string(char *str)
{
  int length;
  int i;
  char temp;

  for (length = 0; str[length] != '\0'; length++) {
  }

  for (i = 0; i < length / 2; i++) {
    temp = str[i];
    str[i] = str[length - i - 1];
    str[length - i - 1] = temp;
  }
} //fixed
