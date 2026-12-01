void reverse_string(char *str)
{
  char temp;
  int length;
  int i;
  char *end;

  if (*str != '\0') {
    length = 0;
    while (str[length] != '\0') {
      length++;
    }
    if (length > 1) {
      end = str + length - 1;
      i = 0;
      while (i < length / 2) {
        temp = str[i];
        str[i] = *end;
        *end = temp;
        i++;
        end--;
      }
    }
  }
} //fixed
