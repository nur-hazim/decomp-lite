long my_atoi(char *str, int *result)
{
  int value;
  char *ptr;
  
  value = 0;
  ptr = str;
  while (*ptr >= '0' && *ptr <= '9') {
    value = value * 10 + (*ptr - '0');
    ptr++;
  }
  *result = value;
  return (long)ptr - (long)str;
} //fixed
