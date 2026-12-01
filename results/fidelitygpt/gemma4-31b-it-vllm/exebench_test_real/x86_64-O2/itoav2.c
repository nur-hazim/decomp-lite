void itoa_simple(int value, char *str)
{
  unsigned int u_value;
  char *ptr;
  
  u_value = (value < 0) ? -value : value;
  
  do {
    ptr = str;
    *str = (u_value % 10) + '0';
    str++;
    u_value /= 10;
  } while (u_value >= 10);

  if (value < 0) {
    *str++ = '-';
  }
  *str = '\0';
} //fixed
