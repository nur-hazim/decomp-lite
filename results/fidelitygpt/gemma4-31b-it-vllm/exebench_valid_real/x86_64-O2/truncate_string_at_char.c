char *str_replace_with_null(char *str, char target) //fixed
{
  char *start = str; //fixed
  
  while (*str != '\0') { //fixed
    if (*str == target) {
      *str = '\0';
    }
    str++; //fixed
  }
  return start; //fixed
}
