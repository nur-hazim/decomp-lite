void _itoa(int value, char *str) {
  int digit;
  char *ptr;
  unsigned int uvalue;
  uvalue = (unsigned int)-value;
  if (value < 0) uvalue = -value;
  ptr = str;
  do {
    digit = uvalue % 10;
    uvalue /= 10;
    *ptr++ = digit + '0';
  } while (uvalue > 0);
  if (value < 0) *ptr++ = '-';
  *ptr-- = '\0';
  {
    char tmp;
    char *start = str;
    while (ptr > start) {
      tmp = *start;
      *start = *ptr;
      *ptr = tmp;
      start++;
      ptr--;
    }
  }
}
