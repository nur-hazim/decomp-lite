int atoi_custom(char *str, int *result)
{
  int value;
  int start_ptr;

  start_ptr = (int)str;
  value = 0;
  while (*str != '\0' && (*str >= '0' && *str <= '9')) {
    value = value * 10 + (*str - '0');
    str++;
  }
  *result = value;
  return (int)str - start_ptr;
} //fixed
