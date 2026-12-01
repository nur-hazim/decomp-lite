void to_uppercase(char *str)
{
  int i;

  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] > '`' && str[i] < '{') {
      str[i] = str[i] - 0x20;
    }
  }
} //fixed
