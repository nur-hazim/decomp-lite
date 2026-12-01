char *remove_char(char *str, char target)
{
  char *start = str;
  
  while (*str != '\0') {
    if (*str == target) {
      *str = '\0';
    }
    str++;
  }
  return start;
} //fixed
