void reverse_string(char *str)
{
  char temp;
  int len;
  int i;
  
  if (*str != '\0') {
    len = 0;
    while (str[len] != '\0') {
      len++;
    }
    len--; 
    if (0 < len) {
      i = 0;
      while (i < len) {
        temp = str[i];
        str[i] = str[len];
        str[len] = temp;
        i++;
        len--;
      }
    }
  }
} //fixed
