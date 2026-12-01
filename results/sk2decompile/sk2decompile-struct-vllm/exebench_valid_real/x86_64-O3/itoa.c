void _ultoa(unsigned long value, char *string) {
  unsigned long tmp;
  tmp = value;
  do {
    *++string = '\0';
    tmp /= 10;
  } while (tmp);
  do {
    *--string = value % 10 + '0';
    value /= 10;
  } while (value);
}
