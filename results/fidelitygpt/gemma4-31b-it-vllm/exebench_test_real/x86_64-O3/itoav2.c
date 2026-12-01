void itoa_simple(int num, char *str)
{
  unsigned int value;
  char *ptr;
  
  value = (num < 0) ? -num : num;
  
  do {
    ptr = str;
    *ptr = (value % 10) + '0';
    str++;
    value /= 10;
  } while (value > 9); //fixed

  if (num < 0) {
    *str++ = '-'; //fixed
  }
  *str = '\0'; //fixed
} //fixed
