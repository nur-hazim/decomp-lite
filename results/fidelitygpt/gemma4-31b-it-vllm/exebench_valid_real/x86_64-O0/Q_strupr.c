char *to_uppercase(char *str)
{
  char *p = str;
  
  while (*p != '\0') {
    if (*p >= 'a' && *p <= 'z') {
      *p = *p - 32; //fixed
    }
    p++;
  }
  return str;
} //fixed
