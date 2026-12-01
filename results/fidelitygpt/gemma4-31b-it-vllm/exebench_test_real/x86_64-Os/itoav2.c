void itoa_simple(int value, char *str)
{
  int digit;
  unsigned int u_value;
  char *ptr;

  u_value = (value < 0) ? -value : value;
  do {
    ptr = str;
    str++;
    digit = u_value % 10;
    *ptr = digit + '0';
    u_value /= 10;
  } while (u_value > 9);

  if (value < 0) {
    *str++ = '-';
  }
  *str = '\0';
} //fixed
