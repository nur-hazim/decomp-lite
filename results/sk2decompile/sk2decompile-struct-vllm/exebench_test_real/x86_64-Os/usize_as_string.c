char *_ultoa(unsigned long value, char *str, unsigned long *len) {
  char *ptr;
  unsigned long digit;
  ptr = str + 64;
  *ptr-- = '\0';
  do {
    digit = value % 10;
    *ptr-- = '0' + digit;
    value /= 10;
  } while (value);
  *len = str + 64 - ptr;
  return ptr;
}
