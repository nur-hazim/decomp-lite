int parse_integer(char *str, int *value)
{
  char c;
  int result;
  
  result = 0;
  while (true) {
    *value = result;
    c = *str;
    if (c == '\0') {
      return 1;
    }
    str++;
    if (c < '0' || c > '9') break; //fixed
    result = result * 10 + (c - '0'); //fixed
  }
  if (c == '-') {
    *value = -result;
    return 1;
  }
  return 0;
} //fixed
