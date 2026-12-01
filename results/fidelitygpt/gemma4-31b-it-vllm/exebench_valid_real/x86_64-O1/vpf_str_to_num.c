int parse_decimal_string(char *str, int *result)
{
  int value;
  int length;
  int start_ptr = (int)str;

  if (*str == '\0') {
    value = 0;
  }
  else {
    value = 0;
    while (*str >= '0' && *str <= '9') {
      value = value * 10 + (*str - '0');
      str++;
    }
  }
  *result = value;
  length = (int)str - start_ptr;
  return length;
} //fixed
