void to_uppercase(char *str, int length)
{
  int i;
  
  for (i = 0; i < length; i++) {
    if (str[i] > '`') {
      str[i] = str[i] - 0x20;
    }
  }
} //fixed
