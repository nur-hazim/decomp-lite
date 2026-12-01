char *to_uppercase(char *str)
{
  char *ptr;
  
  for (ptr = str; *ptr != '\0'; ptr++) {
    if (*ptr >= 'a' && *ptr <= 'z') {
      *ptr = *ptr - 32; //fixed
    }
  }
  return str;
} //fixed
