void reverse_string(char *str)
{
  int len;
  int i;
  char temp;
  char *end;

  if (*str != '\0') {
    len = strlen(str);
    end = str + len - 1;
    for (i = 0; i < len / 2; i++) {
      temp = str[i];
      str[i] = end[-i];
      end[-i] = temp;
    }
  }
} //fixed
