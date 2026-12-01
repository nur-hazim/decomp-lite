int parse_integer(char *str, int *result)
{
  char c;
  
  *result = 0;
  c = *str;
  while (c != '\0') {
    str++;
    if (c < '0' || c > '9') break; //fixed I2
    *result = (*result * 10) + (c - '0'); //fixed I2
    c = *str;
  }
  if (c == '-') {
    *result = -(*result);
    return 1;
  }
  return (c == '\0'); //fixed I5
} //fixed
