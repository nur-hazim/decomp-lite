char *strspn_custom(char *str, char c) //fixed
{
  char *start = str;
  
  while (*str != '\0') { //fixed
    if (*str == c) { //fixed
      *str = '\0';
      str++; //fixed
    } else {
      break;
    }
  }
  return start; //fixed
}
