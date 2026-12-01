void remove_char(char *str, char target) //fixed
{
  char *src = str;
  char *dst = str;

  while (*src != '\0') {
    if (*src != target) {
      *dst = *src;
      dst++;
    }
    src++;
  }
  *dst = '\0';
} //fixed
