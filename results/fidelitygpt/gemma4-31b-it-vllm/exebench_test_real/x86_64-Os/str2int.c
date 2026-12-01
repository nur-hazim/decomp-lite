int is_numeric_string(char *str, int *value)
{
  int result = 0;
  
  while (*str != '\0') {
    if (*str < '0' || *str > '9') {
      *value = result;
      return 1;
    }
    result = result * 10 + (*str - '0');
    str++;
  }
  *value = result;
  return 0;
} //fixed
