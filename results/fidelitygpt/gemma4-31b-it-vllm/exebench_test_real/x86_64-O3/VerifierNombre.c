int atoi_custom(char *str, int *result)
{
  char c;
  int value;
  
  *result = 0;
  value = 0;
  c = *str;
  while (c != '\0') {
    str++;
    if (c < '0' || c > '9') break; //fixed I2
    value = (c - '0') + value * 10; //fixed I2
    c = *str;
  }
  if (c == '-') {
    *result = -value;
    return 1;
  }
  *result = value;
  return (c == '\0');
} //fixed
