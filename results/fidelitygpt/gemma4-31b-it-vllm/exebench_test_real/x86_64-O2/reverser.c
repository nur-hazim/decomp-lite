void reverse_string(char *str) //fixed
{
  int length;
  int i;
  char temp;

  if (*str != '\0') {
    length = 0;
    while (str[length] != '\0') {
      length++;
    } //fixed

    for (i = 0; i < length / 2; i++) {
      temp = str[i];
      str[i] = str[length - 1 - i]; //fixed
      str[length - 1 - i] = temp; //fixed
    } //fixed
  }
} //fixed
