void to_uppercase(char *str, int len)
{
  char *end;
  
  if (len > 0) {
    end = str + len;
    while (str != end) {
      if (*str > '`') {
        *str = *str - 32;
      }
      str++;
    }
  }
} //fixed
