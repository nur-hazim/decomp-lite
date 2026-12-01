void _ulong_to_string(unsigned long value, char *string) {
  unsigned long tmp;
  char *p;
  tmp = value;
  p = string;
  do {
    p++;
    tmp /= 10;
  } while (tmp);
  *p = '\0';
  tmp = value;
  do {
    p--;
    *p = (char)(tmp % 10) + '0';
    tmp /= 10;
  } while (tmp);
}
