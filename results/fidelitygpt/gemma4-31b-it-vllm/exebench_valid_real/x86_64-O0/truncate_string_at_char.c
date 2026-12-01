char *str_replace_with_null(char *str, char target) //fixed
{
  char *ptr;
  
  for (ptr = str; *ptr != '\0'; ptr++) {
    if (*ptr == target) {
      *ptr = '\0';
    }
  }
  return str;
} //fixed
