long reverse_string(char *str)
{
  int len;
  int i;
  char temp;

  for (len = 0; str[len] != '\0'; len++) { //fixed
  }

  for (i = 0; i < len / 2; i++) {
    temp = str[i]; //fixed
    str[i] = str[len - i - 1]; //fixed
    str[len - i - 1] = temp; //fixed
  }

  return (long)str;
} //fixed
